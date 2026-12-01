/* sub_1412546c0 @ 0x1412546c0
 * 65 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412546c5 __chkstk
 *   0x1412546d9 sub_1411ab670
 *   0x1412546e1 sub_14127cca0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412546c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412546c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412546c0_0) == 16, "");

// 0x1412546c0 sub_1412546c0 (65 bytes)
// likely: the result (heuristic)
int32_t sub_1412546c0(struct s_1412546c0_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x8_64 == 0) {
        v1 = sub_1411ab670(a1);
        if (v1 == sub_14127cca0()) {
            return 0;
        }
    }
    return 1;
}
