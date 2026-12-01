/* sub_14163fcd0 @ 0x14163fcd0
 * 199 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163fd46 sub_141622970
 *   0x14163fd7e sub_14163fda0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163fcd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161aa30_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14163fcd0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163fcd0_3) == 4, "");

struct s_14163fda0_2; /* likely: accessed elsewhere (types.h) */

// 0x14163fcd0 sub_14163fcd0 (199 bytes)
// likely: the result (heuristic)
void *sub_14163fcd0(void *a1, void *a2, struct s_14163fda0_2 *a3, struct s_14163fcd0_3 *a4, uint32_t a5)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3, v6;
    void *v5;
    uint8_t local_18[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = 1;
    v2 = *(uint64_u *)a1;
    v3 = (uint32_t)v2 & 3;
    if (v3 == 0) {
        v1 = *(uint8_t *)sub_14163fda0(v2, shadow_0, a3, a4, a1 + 16, 0, a5);
    } else {
        if (v3 == 1) {
            sub_141622970(a4, v2 & 0xfffffffffffffffe);
            *(uint8_t *)a2 = 1;
            return a2;
        }
        if (v3 == 2) {
            a4->f0x0_32 = a4->f0x0_32 & 0xffffffec;
            v4 = v2 & 0xfffffffffffffffd;
            a4->f0x0_32 = a4->f0x0_32 | 0xc;
            *(uint64_u *)local_18 = v4;
            *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_18;
            if (v4 != 0) {
                v5 = (void *)(v4 + 32);
                v6 = *(uint32_u *)v5 + 1;
                *(uint8_t *)a2 = 1;
                *(uint32_u *)v5 = v6 & 0x8fbfffff;
                return a2;
            }
        }
    }
    *(uint8_t *)a2 = v1;
    return a2;
}
