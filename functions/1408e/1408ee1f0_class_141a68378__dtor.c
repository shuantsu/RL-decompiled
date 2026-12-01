/* class_141a68378::~class_141a68378 @ 0x1408ee1f0
 * name: class_141a68378::~class_141a68378 (vtable); C name class_141a68378__dtor
 * 257 bytes, 17 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ee212 sub_140324820
 *   0x1408ee231 sub_140324820
 *   0x1408ee250 sub_140324820
 *   0x1408ee26f sub_140324820
 *   0x1408ee28e sub_140324820
 *   0x1408ee2a7 sub_140324820
 *   0x1408ee2bd sub_140324820
 *   0x1408ee2d3 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 addr|stored
 * destructor of class_141a68378 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141a68378__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a68378; /* likely: a class, its layout is in types.h */

// 0x1408ee1f0 class_141a68378__dtor (257 bytes)
// likely: that there is no result (heuristic)
void class_141a68378__dtor(struct class_141a68378 *this)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v15;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16;

    *(uint64_u *)((void *)this + 224) = 0;
    v1 = (void *)this + 216;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    *(uint64_u *)((void *)this + 200) = 0;
    v3 = (void *)this + 192;
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        *(uint64_u *)v3 = 0;
    }
    *(uint64_u *)((void *)this + 176) = 0;
    v5 = (void *)this + 168;
    v6 = *(uint64_u *)v5;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        *(uint64_u *)v5 = 0;
    }
    *(uint64_u *)((void *)this + 152) = 0;
    v7 = (void *)this + 144;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        *(uint64_u *)v7 = 0;
    }
    *(uint64_u *)((void *)this + 136) = 0;
    v9 = (void *)this + 128;
    v10 = *(uint64_u *)v9;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        *(uint64_u *)v9 = 0;
    }
    *(uint64_u *)((void *)this + 56) = 0;
    v11 = (void *)this + 48;
    v12 = *(uint64_u *)v11;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        *(uint64_u *)v11 = 0;
    }
    *(uint64_u *)((void *)this + 32) = 0;
    v13 = (void *)this + 24;
    v14 = *(uint64_u *)v13;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        *(uint64_u *)v13 = 0;
    }
    *(uint64_u *)((void *)this + 16) = 0;
    v15 = (void *)this + 8;
    v16 = *(uint64_u *)v15;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        *(uint64_u *)v15 = 0;
    }
    this->vt = (void *)&g_141a68378;
    return;
}
