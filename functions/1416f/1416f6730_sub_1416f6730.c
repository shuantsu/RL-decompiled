/* sub_1416f6730 @ 0x1416f6730
 * 209 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f6796 sub_1416ef290
 *   0x1416f67c2 sub_1416e8fe0
 *   0x1416f67f4 sub_1416d9b90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420630a0 "Operation too slow. Less than %ld bytes/sec transferred the ..."
 * interface:
 *   signature: i32@rax sub_1416f6730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416f6730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1968];
    uint32_t f0x7b0_32;
    uint32_t f0x7b4_32;
    uint8_t _pad_0x7b8[1888];
    uint64_t f0xf18_64;
    uint8_t _pad_0xf20[352];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6730_0) == 4232, "");

// 0x1416f6730 sub_1416f6730 (209 bytes)
// likely: the result (heuristic)
int32_t sub_1416f6730(struct s_1416f6730_0 *a1, void *a2)
{
    int64_t v1, v2;
    uint32_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0xf18_64;
    if (v1 >= 0) {
        if (a1->f0x7b4_32 != 0) {
            if (v1 >= (int32_t)a1->f0x7b0_32) {
                a1->f0x1080_64 = 0;
            } else if (a1->f0x1080_64 != 0) {
                local_28 = *(uint128_u *)&a1->f0x1080_64;
                local_18 = *(uint128_u *)a2;
                v2 = sub_1416ef290(&local_18, &local_28);
                v3 = a1->f0x7b4_32;
                if (v2 >= (int32_t)(v3 * 1000)) {
                    sub_1416e8fe0(a1, "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds", a1->f0x7b0_32, v3) /* likely */;
                    return 28;
                }
            } else {
                *(uint128_u *)&a1->f0x1080_64 = *(uint128_u *)a2;
            }
        }
    }
    if (a1->f0x7b0_32 != 0) {
        sub_1416d9b90(a1, 1000, 8);
    }
    return 0;
}
