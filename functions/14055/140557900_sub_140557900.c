/* sub_140557900 @ 0x140557900
 * 165 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055795c sub_14054b290
 *   0x140557973 sub_140324820
 *   0x14055798c sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140557900(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140557900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140557900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140557900_0) == 161, "");

// 0x140557900 sub_140557900 (165 bytes)
// likely: the result (heuristic)
int32_t sub_140557900(struct s_140557900_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;

    if (a2 < 0 || a2 >= (int32_t)a1->f0x98_32) {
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
    sub_14054b290(a1, 5, local_58) /* likely */;
    *(uint64_u *)&local_28[8] = 0;
    v1 = *(uint64_u *)local_28;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)local_28 = 0;
    }
    *(uint64_u *)&local_38[8] = 0;
    v2 = *(uint64_u *)local_38;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return 1;
}
