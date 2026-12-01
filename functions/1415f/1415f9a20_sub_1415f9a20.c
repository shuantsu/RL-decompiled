/* sub_1415f9a20 @ 0x1415f9a20
 * 140 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f9a5a sub_1416202b0
 *   0x1415f9a61 sub_141620270
 *   0x1415f9a6e sub_141658e80
 *   0x1415f9a90 sub_141650600
 *   0x1415f9a9e sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1415f9a20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141658e80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415f9a20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f9a20_1) == 16, "");

struct s_141658e80_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f9a20 sub_1415f9a20 (140 bytes)
// likely: the result (heuristic)
int8_t sub_1415f9a20(struct s_141658e80_0 *a1, struct s_1415f9a20_1 *a2)
{
    uint32_t v1, v4;
    uint128_t v2;
    uint64_t v3;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a2->f0x0_32;
    v2 = *(uint128_u *)((void *)a2 + 16);
    local_20 = a2->f0x8_64;
    local_28 = v1;
    local_18 = v2;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141620270(a2);
        } else {
            sub_1416202b0(a2);
        }
    }
    v3 = sub_141658e80(a1, &local_28);
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return v3;
        }
        sub_141650390(&local_28);
    }
    return v3;
}
