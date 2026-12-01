/* class_141dfd8a0::class_141dfd8a0 (7) @ 0x141414cf0
 * name: class_141dfd8a0::class_141dfd8a0 (7) (vtable); C name class_141dfd8a0__ctor_7
 * 160 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141414d1d (indirect)
 *   0x141414d2d (indirect)
 *   0x141414d4d sub_14135f700
 *   0x141414d6a (indirect)
 *   0x141414d71 sub_141414c80
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 addr|stored
 *   0x142014410 g_142014410 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_141dfd8a0 [likely: installs]
 * interface:
 *   signature: void class_141dfd8a0__ctor_7(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd8a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x40_64, f0x48_64, f0x58_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141414cf0 class_141dfd8a0__ctor_7 (160 bytes)
// likely: that there is no result (heuristic)
void class_141dfd8a0__ctor_7(struct class_141dfd8a0 *this)
{
    void *v1, *v2, *v4, *v6;
    uint64_t v3;
    struct s_14135f700_0 *v5;

    this->vt = (void *)&g_142014410;
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, this->f0x58_64) /* likely */;
    v3 = this->f0x48_64;
    v4 = (void *)(this->f0x40_64 + ((v3 - 1) << 3));
    while (v3 != 0) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_14135f700(v5);
        }
        v4 = v4 - 8;
        v3 = v3 - 1;
    }
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, this->f0x40_64) /* likely */;
    sub_141414c80((void *)this + 40);
    this->vt = (void *)&g_141dfd8a0;
    return;
}
