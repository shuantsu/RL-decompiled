/* class_1420163c0::~class_1420163c0 @ 0x14147f270
 * name: class_1420163c0::~class_1420163c0 (vtable); C name class_1420163c0__dtor
 * 123 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147f283 sub_14147f890
 *   0x14147f29e sub_1413709c0
 *   0x14147f2ab sub_141480790
 *   0x14147f2be (indirect)
 *   0x14147f2c5 sub_14147f200
 *   0x14147f2d8 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420115c0 g_1420115c0 addr|stored
 *   0x1420163c0 g_1420163c0 arg|stored
 *   0x1423a1290 g_1423a1290 addr
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_1420163c0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420163c0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420163c0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x68_64, f0x70_64, f0xe8_64 */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14147f270 class_1420163c0__dtor (123 bytes)
// likely: that there is no result (heuristic)
void class_1420163c0__dtor(struct class_1420163c0 *this)
{
    void *v1, *v2, *v3;

    this->vt = (void *)&g_1420163c0;
    sub_14147f890(this);
    v1 = (void *)this->f0xe8_64;
    if ((void *)v1 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v1);
    }
    sub_141480790(this->f0x68_64, this->f0x70_64);
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, this->f0x68_64) /* likely */;
    sub_14147f200((void *)this + 72);
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, this->f0x28_64) /* likely */;
    this->vt = (void *)&g_1420115c0;
    return;
}
