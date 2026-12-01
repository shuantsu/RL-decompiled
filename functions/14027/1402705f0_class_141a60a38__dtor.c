/* class_141a60a38::~class_141a60a38 @ 0x1402705f0
 * name: class_141a60a38::~class_141a60a38 (vtable); C name class_141a60a38__dtor
 * 191 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140270622 (indirect)
 *   0x14027062b sub_1402c4290
 *   0x14027063c (indirect)
 *   0x140270645 sub_1402c4290
 *   0x140270659 sub_1402c4290
 *   0x14027066c sub_1402c4290
 *   0x140270687 (indirect)
 *   0x140270690 sub_1402c4290
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60838 g_141a60838 addr|stored
 *   0x141a60a38 g_141a60a38 stored
 * destructor of class_141a60a38 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141a60a38__dtor(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x88_64, f0x98_8, f0xa0_64, f0xa8_64 */

struct class_141a60940; /* likely: a class, its layout is in types.h */

struct class_141a609d0; /* likely: a class, its layout is in types.h */

// 0x1402705f0 class_141a60a38__dtor (191 bytes)
// likely: that there is no result (heuristic)
void class_141a60a38__dtor(struct class_141a60a38 *this)
{
    struct class_141a60940 *v1;
    struct class_141a609d0 *v2;
    void *v3, *v5;
    int64_t v4;

    this->vt = (void *)&g_141a60a38;
    if (this->f0xa0_64 != 0) {
        v1 = (struct class_141a60940 *)this->f0xa8_64;
        v1->vt->vf0_deleting_dtor(v1, 0) /* likely */;
        sub_1402c4290(this->f0xa8_64);
        v2 = (struct class_141a609d0 *)this->f0xa0_64;
        v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
        sub_1402c4290(this->f0xa0_64);
    }
    v3 = (void *)this + 128;
    v4 = 2;
    do {
        sub_1402c4290(*(uint64_u *)v3);
        v4 = v4 - 1;
        v3 = v3 - 8;
    } while (v4 > -1);
    sub_1402c4290(this->f0x48_64);
    if (this->f0x98_8 != 0) {
        v5 = (void *)this->f0x88_64;
        VCALL(v5, 0)(v5, 0) /* likely */;
        sub_1402c4290(this->f0x88_64);
    }
    this->vt = (void *)&g_141a60838;
    return;
}
