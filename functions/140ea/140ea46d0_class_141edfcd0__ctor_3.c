/* class_141edfcd0::class_141edfcd0 (3) @ 0x140ea46d0
 * name: class_141edfcd0::class_141edfcd0 (3) (vtable); C name class_141edfcd0__ctor_3
 * 124 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea46ec sub_140324820
 *   0x140ea4702 sub_140324820
 *   0x140ea4718 sub_140324820
 *   0x140ea4738 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfcd0 g_141edfcd0 addr|stored
 * constructor candidate of class_141edfcd0 [likely: installs]
 * interface:
 *   signature: i64@rax class_141edfcd0__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edfcd0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x140ea46d0 class_141edfcd0__ctor_3 (124 bytes)
// likely: the result (heuristic)
uint64_t class_141edfcd0__ctor_3(struct class_141edfcd0 *this)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6, v7, v8;

    *(uint64_u *)((void *)this + 112) = 0;
    v1 = (void *)this + 104;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    *(uint64_u *)((void *)this + 96) = 0;
    v3 = (void *)this + 88;
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        *(uint64_u *)v3 = 0;
    }
    *(uint64_u *)((void *)this + 72) = 0;
    v5 = (void *)this + 64;
    v6 = *(uint64_u *)v5;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        *(uint64_u *)v5 = 0;
    }
    this->vt = (void *)&g_141edfcd0;
    this->f0x18_64 = 0;
    v7 = this->f0x10_64;
    if (v7 == 0) {
        v8 = (uint64_t)&g_141edfcd0;
    } else {
        v8 = sub_140324820(v7) /* likely */;
        this->f0x10_64 = 0;
    }
    return v8;
}
