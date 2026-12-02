namespace CS270 {
template <typename T>
BinarySearchTree<T>::BinarySearchTree(): root(NULL){}

template <typename T>
BinarySearchTree<T>::~BinarySearchTree(){
    deleteTree();
}

template <typename T>
typename BinarySearchTree<T>::BinaryNode* BinarySearchTree<T>::getRoot(){
    return root;
}

template <typename T>
bool BinarySearchTree<T>::isEmpty(){
    return root == NULL;
}

template <typename T>
void BinarySearchTree<T>::insert(const T& value){
     root = insertRecursive(root, value);
}

// TO DO 
template <typename T>
typename BinarySearchTree<T>::BinaryNode* BinarySearchTree<T>::insertRecursive(BinaryNode* node, const T& value){
    return NULL;
}

template <typename T>
void BinarySearchTree<T>::deleteTree() {
    deleteTreeRecursive(root);
    root = NULL;
}

template <typename T>
void BinarySearchTree<T>::deleteTreeRecursive(BinaryNode* node) {
    if (node != NULL) {
        deleteTreeRecursive(node->left);
        deleteTreeRecursive(node->right);
        delete node;
    }
}

template <typename T>
std::vector<T> BinarySearchTree<T>::preOrderTraversal() const {
    std::vector<T> nodes;
    preOrderTraversal(root, nodes);
    return nodes;
}

// TO DO
template <typename T>
void BinarySearchTree<T>::preOrderTraversal(BinaryNode* node, std::vector<T>& nodes) const {
    
}

template <typename T>
std::vector<T> BinarySearchTree<T>::inOrderTraversal() const {
    std::vector<T> nodes;
    inOrderTraversal(root, nodes);
    return nodes;
}

// TO DO
template <typename T>
void BinarySearchTree<T>::inOrderTraversal(BinaryNode* node, std::vector<T>& nodes) const{
   
}

template <typename T>
std::vector<T> BinarySearchTree<T>::postOrderTraversal() const {
    std::vector<T> nodes;
    postOrderTraversal(root, nodes);
    return nodes;
}

// TO DO
template <typename T>
void BinarySearchTree<T>::postOrderTraversal(BinaryNode* node, std::vector<T>& nodes) const {
   
}
}




