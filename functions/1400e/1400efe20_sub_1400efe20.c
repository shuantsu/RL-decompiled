/* sub_1400efe20 @ 0x1400efe20
 * 137 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400efec0, unwind sub_1400effa0
 * calls:
 *   0x1400efe87 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400efe98 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400efea7 sub_1400ef850
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400efe20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400ecb40_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400efe20 sub_1400efe20 (137 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400efe20(void *a1, struct class_141fff7e0 *a2, void *a3, struct class_141fff7e0 *a4)
{
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    local_48 = (uint64_t)a4;
    local_40 = (uint64_t)a4;
    local_38 = (uint64_t)a1;
    if (a2 != a3) {
        do {
            class_141fff7e0__ctor_2(a4, a2);
            local_30 = (uint64_t)a4;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a4 + 48), (void *)a2 + 48);
            *(uint128_u *)(local_30 + 96) = *(uint128_u *)((void *)a2 + 96);
            a4 = (struct class_141fff7e0 *)(local_40 + 112);
            local_40 = (uint64_t)a4;
            a2 = (void *)a2 + 112;
        } while (a2 != a3);
    }
    local_48 = (uint64_t)a4;
    sub_1400ef850(&local_48);
    return a4;
}
