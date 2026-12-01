/* sub_141229150 @ 0x141229150
 * 65 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122915b __chkstk
 *   0x14122916c sub_1411f3a70
 *   0x141229177 sub_1411f3a70
 * tail calls:
 *   sub_1411f3a70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_141229150(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228f20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141229150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f3a70_0 * */
    uint64_t f0x10_64; /* struct s_1411f3a70_0 * */
    uint64_t f0x18_64; /* struct s_1411f3a70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141229150_0) == 32, "");

struct s_1411f3a70_0; /* likely: accessed elsewhere (types.h) */

// 0x141229150 sub_141229150 (65 bytes)
uint64_t sub_141229150(struct s_141229150_0 *a1, uint32_t a2)
{
    __chkstk();
    sub_1411f3a70(a1->f0x10_64, a2);
    sub_1411f3a70(a1->f0x18_64, a2);
    return sub_1411f3a70(a1->f0x8_64, a2);
}
