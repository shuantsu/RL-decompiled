/* sub_141684360 @ 0x141684360
 * 269 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168437f sub_14160dfd0
 *   0x141684396 sub_141651510
 *   0x1416843b0 sub_1405a7a60
 *   0x1416843b8 sub_14160dfd0
 *   0x1416843c4 sub_14160dfd0
 *   0x1416843d0 sub_14160dfd0
 *   0x1416843dc sub_14160dfd0
 *   0x1416843e8 sub_14160dfd0
 *   0x141684425 sub_141651510
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141684360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141684360_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684360_1) == 24, "");

// 0x141684360 sub_141684360 (269 bytes)
// likely: the result (heuristic)
int8_t sub_141684360(void *a1, struct s_141684360_1 *a2)
{
    void *v1, *v7, *v9;
    int32_t v2, v3;
    uint64_t v4, v5, v6;
    uint128_t v8;
    uint8_t local_28[16];
    uint32_t local_18;

    v1 = a1 + 8;
    v2 = (uint32_t)sub_14160dfd0(v1);
    if ((uint64_t)v2 > a2->f0x10_64) {
        sub_141651510(a2, a2, (int64_t)v2);
    }
    v3 = 0;
    for (;;) {
        if (v3 >= v2) break;
        sub_1405a7a60(local_28);
        *(uint32_u *)local_28 = (uint32_t)sub_14160dfd0(v1);
        *(uint32_u *)&local_28[4] = (uint32_t)sub_14160dfd0(v1);
        *(uint32_u *)&local_28[8] = (uint32_t)sub_14160dfd0(v1);
        *(uint32_u *)&local_28[12] = (uint32_t)sub_14160dfd0(v1);
        local_18 = (uint32_t)sub_14160dfd0(v1);
        v4 = a2->f0x8_64;
        v5 = v4 + 1;
        if (v5 >= v4) {
            if (v5 <= a2->f0x10_64) goto continue_b10;
            v6 = (v5 >> 2) + v5;
        } else {
            if (v5 >= a2->f0x10_64 >> 1) goto continue_b10;
            v6 = v5;
        }
        sub_141651510(a2, a2, v6);
    continue_b10:
        v7 = (void *)a2->f0x0_64;
        v8 = *(uint128_u *)local_28;
        a2->f0x8_64 = v5;
        v9 = v7 + v5 * 20;
        *(uint128_u *)(v9 - 20) = v8;
        *(uint32_u *)(v9 - 4) = local_18;
        v3 = v3 + 1;
    }
    return 1;
}
