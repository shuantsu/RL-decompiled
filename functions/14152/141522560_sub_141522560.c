/* sub_141522560 @ 0x141522560
 * 221 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141522619 sub_14152c740
 * tail calls:
 *   sub_14152c740
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141522560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14152c740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141522560_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522560_1) == 20, "");

struct s_14152c740_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

// 0x141522560 sub_141522560 (221 bytes)
// likely: that there is no result (heuristic)
void sub_141522560(struct s_14152c740_0 *a1, struct s_141522560_1 *a2, struct s_1414d64f0_1 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7;
    uint8_t v5;
    uint128_t v8;
    uint8_t local_38[16];
    uint32_t local_28;

    v1 = a2->f0x0_32;
    v2 = ((v1 >> 1) & 0x55555555) + (v1 & 0x55555555);
    v3 = ((v2 >> 2) & 0x33333333) + (v2 & 0x33333333);
    v4 = ((v3 >> 4) & 0xf0f0f0f) + (v3 & 0xf0f0f0f);
    v5 = (uint8_t)(v4 / 255) + (uint8_t)v4;
    if (v5 == 1) {
        sub_14152c740(a1, a2, a3); return;
    }
    if (v5 != 0) {
        v6 = 1;
        v7 = 0;
        do {
            if ((a2->f0x0_32 & v6) != 0) {
                v8 = *(uint128_u *)a2;
                local_28 = a2->f0x10_32;
                *(uint128_u *)local_38 = v8;
                *(uint32_u *)local_38 = v6;
                sub_14152c740(a1, local_38, a3);
                v7 = v7 + 1;
            }
            v6 = v6 << 1;
        } while (v7 < v5);
    }
    return;
}
