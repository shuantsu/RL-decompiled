/* class_14201be08::~class_14201be08 @ 0x1417402c0
 * name: class_14201be08::~class_14201be08 (vtable); C name class_14201be08__dtor
 * 83 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417402d3 sub_141740530
 *   0x1417402f7 (indirect)
 *   0x1417402fe sub_141740220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088d8 g_1420088d8 addr|stored
 *   0x14201be08 g_14201be08 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14201be08 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14201be08__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201be08; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1417402c0 class_14201be08__dtor (83 bytes)
// likely: that there is no result (heuristic)
void class_14201be08__dtor(struct class_14201be08 *this)
{
    void *v1, *v2, *v4;
    uint32_t v3;

    this->vt = (void *)&g_14201be08;
    sub_141740530(this);
    v1 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    sub_141740220((void *)this + 8);
    this->vt = (void *)&g_1420088d8;
    return;
}
