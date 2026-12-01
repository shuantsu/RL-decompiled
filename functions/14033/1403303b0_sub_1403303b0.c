/* sub_1403303b0 @ 0x1403303b0
 * 191 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403303e1 sub_1402d7bd0
 *   0x140330402 sub_140324c10
 *   0x140330432 sub_14030ad50
 *   0x14033043e sub_140303d60
 *   0x140330457 sub_14030ad50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b3a80 g_1422b3a80 read|write 4
 * interface:
 *   signature: i32@rax sub_1403303b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_1403303b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403303b0_0) == 112, "");

// 0x1403303b0 sub_1403303b0 (191 bytes)
// likely: the result (heuristic)
int32_t sub_1403303b0(struct s_1403303b0_0 *a1, struct s_140303d60_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8;
    void *v9;
    uint32_t v10;

    v1 = a1->f0x68_32;
    v2 = v1 + 1;
    a1->f0x68_32 = v2;
    v3 = a1->f0x6c_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 40);
        a1->f0x6c_32 = v4;
        v5 = a1->f0x60_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x60_64 = sub_140324c10(v5, (uint32_t)(v4 * 5) << 3, 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 * 40;
    v7 = a1->f0x60_64 + v6;
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(v7 + 16) = 0;
    *(uint64_u *)(v7 + 32) = 0;
    v8 = a1->f0x60_64 + v6;
    v9 = (void *)(v8 + 8);
    sub_14030ad50(v9);
    sub_140303d60(v9, a2);
    v10 = *(uint32_u *)&g_1422b3a80;
    *(uint32_u *)v8 = v10;
    *(uint32_u *)&g_1422b3a80 = v10 + 1;
    sub_14030ad50(a2);
    return v10;
}
