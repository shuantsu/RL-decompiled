/* sub_1412adaf0 @ 0x1412adaf0
 * 132 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412adafb __chkstk
 *   0x1412adb12 sub_1412aa7a0
 *   0x1412adb24 sub_1412aaa20
 *   0x1412adb37 sub_1412aaa20
 *   0x1412adb44 sub_1412ac100
 *   0x1412adb53 sub_1412ac100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412adaf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412adaf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412aaa20_1; /* likely: accessed elsewhere (types.h) */

struct s_1412adaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412adaf0_0) == 32, "");

// 0x1412adaf0 sub_1412adaf0 (132 bytes)
// likely: that there is no result (heuristic)
void sub_1412adaf0(struct s_1412adaf0_0 *a1, struct s_1412aaa20_1 *a2)
{
    uint8_t local_88;
    uint8_t local_60[40];
    uint8_t local_38[48];

    __chkstk();
    sub_1412aa7a0(&local_88, (void *)a2 + 80);
    sub_1412aaa20(local_38, a2, &local_88);
    sub_1412aaa20(local_60, (void *)a2 + 40, &local_88);
    sub_1412ac100(a1, local_60);
    sub_1412ac100(&local_88, local_38);
    a1->f0x1f_8 = a1->f0x1f_8 ^ (local_88 << 7);
    return;
}
