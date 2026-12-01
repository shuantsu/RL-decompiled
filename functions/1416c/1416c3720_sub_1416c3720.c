/* sub_1416c3720 @ 0x1416c3720
 * 187 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c375f sub_1416c39a0
 * tail calls:
 *   sub_1416c66a0
 *   sub_1416c37e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c3720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c3720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1416c39a0_1 * */
    uint8_t _pad_0x128[240];
    uint64_t f0x218_64; /* pointer */
    uint8_t _pad_0x220[344];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[4];
    uint8_t f0x384_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c3720_0) == 901, "");

struct s_1416c39a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1416c3720 sub_1416c3720 (187 bytes)
// likely: the result (heuristic)
int32_t sub_1416c3720(struct s_1416c3720_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = sub_1416c39a0(a1, a1->f0x120_64, &shadow_1, a3, a4, a1->f0x384_8 == 0);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = shadow_1;
    if (v2 != 0) {
        if (a1->f0x378_64 == 0) {
            a1->f0x218_64 = (uint64_t)sub_1416c37e0;
            return sub_1416c37e0(a1, v2, a3, a4);
        }
        a1->f0x218_64 = (uint64_t)sub_1416c66a0;
        return sub_1416c66a0(a1, v2, a3, a4);
    }
    return 0;
}
