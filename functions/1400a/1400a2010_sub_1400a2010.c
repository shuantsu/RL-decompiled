/* sub_1400a2010 @ 0x1400a2010
 * 88 bytes, 9 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a2021 class_141fff7e0::class_141fff7e0 (2)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400a2010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_32 */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x1400a2010 sub_1400a2010 (88 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400a2010(struct s_14009f190_1 *a1, struct class_141fff7e0 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    class_141fff7e0__ctor_2(a2, a1);
    v1 = a2->f0x28_32;
    if (v1 == 1) {
        a2->f0x28_32 = 1 - v1;
        return a2;
    }
    v2 = (void *)a2->f0x20_64;
    if (*(uint64_u *)v2 != 0) {
        a2->f0x28_32 = 1 - v1;
        return a2;
    }
    v3 = a2->f0x18_64;
    for (;;) {
        if (v3 == 0) {
            return a2;
        }
        v4 = v3 - 1;
        if (*(uint64_u *)(v2 + (v3 << 3) - 8) == 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    if ((uint32_t)v4 == -1) {
        return a2;
    }
    a2->f0x28_32 = 1 - v1;
    return a2;
}
