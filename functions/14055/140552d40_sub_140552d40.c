/* sub_140552d40 @ 0x140552d40
 * 266 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140552d9f (indirect)
 *   0x140552df1 sub_14054b290
 *   0x140552e08 sub_140324820
 *   0x140552e21 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140552d40(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140552d40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140552d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552d40_0) == 161, "");

// 0x140552d40 sub_140552d40 (266 bytes)
// likely: the result (heuristic)
int32_t sub_140552d40(struct s_140552d40_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;

    if (a3 != 0 || a2 < 0 || a2 >= (int32_t)a1->f0x98_32) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1423b8e88;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 192);
    v3 = a1->f0x90_64 + ((int64_t)a2 << 4);
    if (*(uint32_u *)(v3 + 8) == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = *(uint64_u *)v3;
    }
    if (((fn_t)v2)(v1, v4) /* likely */ == -1) {
        return 0;
    }
    if ((a1->f0xa0_8 & 1) != 0) {
        return 1;
    }
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    *(uint128_u *)local_28 = 0;
    local_18 = 0;
    *(uint32_u *)local_58 = 1;
    *(uint8_t *)local_48 = 1;
    *(uint32_u *)&local_48[4] = a2;
    sub_14054b290(a1, 4, local_58) /* likely */;
    *(uint64_u *)&local_28[8] = 0;
    v5 = *(uint64_u *)local_28;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        *(uint64_u *)local_28 = 0;
    }
    *(uint64_u *)&local_38[8] = 0;
    v6 = *(uint64_u *)local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return 1;
}
