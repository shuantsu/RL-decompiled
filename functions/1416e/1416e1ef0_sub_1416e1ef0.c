/* sub_1416e1ef0 @ 0x1416e1ef0
 * 153 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1f04 sub_1416d7530
 *   0x1416e1f46 sub_1416ef870
 *   0x1416e1f55 sub_1416e4340
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e1ef0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e1950_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416e1ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1416e1ef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1ef0_0) == 88, "");

struct s_1416e1ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64; /* struct s_1416e1ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1ef0_32) == 4224, "");

// 0x1416e1ef0 sub_1416e1ef0 (153 bytes)
// likely: the result (heuristic)
int32_t sub_1416e1ef0(struct s_1416e1ef0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_1416d7530();
    a1->f0x50_64 = v1;
    if (v1 == 0) {
        return 1;
    }
    v2 = sub_1416ef870(a1, a2, sub_1416efa80, sub_1416efad0, sub_1416e2230);
    if ((uint32_t)v2 == 0) {
        *(ptr_u *)(a1->f0x50_64 + 4216) = a1;
        return v2;
    }
    sub_1416e4340((void *)a1 + 80);
    return v2;
}
