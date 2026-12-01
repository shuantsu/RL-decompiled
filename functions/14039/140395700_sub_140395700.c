/* sub_140395700 @ 0x140395700
 * 125 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140395717 sub_14039f4e0
 *   0x14039574a _wcsicmp (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140395700(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140395700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395700_32) == 12, "");

// 0x140395700 sub_140395700 (125 bytes)
// likely: the result; parameter a1 (heuristic)
int32_t sub_140395700(uint64_t a1)
{
    struct s_140395700_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    int32_t v6;

    v1 = (struct s_140395700_32 *)sub_14039f4e0();
    if ((int32_t)v1->f0x8_32 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1->f0x0_64 + v2;
        if (*(uint32_u *)(v4 + 8) == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = *(uint64_u *)v4;
        }
        if ((uint32_t)_wcsicmp(v5, a1) /* likely */ == 0) {
            return v3;
        }
        v6 = v3 + 1;
        v2 = v2 + 16;
        v3 = v6;
    } while ((int32_t)v3 < (int32_t)v1->f0x8_32);
    return 0xffffffff;
}
