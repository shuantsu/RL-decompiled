/* sub_1410098f0 @ 0x1410098f0
 * 154 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100995e sub_141009500
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410098f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141009500_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410098f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410098f0_1) == 5, "");

struct s_141009500_0; /* likely: accessed elsewhere (types.h) */

// 0x1410098f0 sub_1410098f0 (154 bytes)
// likely: the result (heuristic)
int32_t sub_1410098f0(struct s_141009500_0 *a1, struct s_1410098f0_1 *a2)
{
    int8_t v1, v4;
    void *v2;
    uint32_t v3, v6, v7;
    uint64_t v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x4_8;
    v2 = (void *)a2 + 5;
    v3 = (uint32_t)(uint8_t)v1 & 0x7f;
    if (v1 <= -1) {
        do {
            v4 = *(uint8_t *)v2;
            v2 = v2 + 1;
            v3 = ((uint32_t)(uint8_t)v4 & 0x7f) | (v3 << 7);
        } while (v4 < 0);
    }
    shadow_1 = 0;
    if (v3 == 0) {
        v5 = 1;
    } else {
        v6 = 0;
        do {
            v5 = sub_141009500(a1, *(uint32_u *)v2, &shadow_1);
            if ((uint32_t)v5 != 1) {
                return v5;
            }
            v7 = v6 + 1;
            v2 = v2 + 4;
            v6 = v7;
        } while (v6 < v3);
    }
    return v5;
}
