/* sub_141255460 @ 0x141255460
 * 65 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141255465 __chkstk
 *   0x141255479 sub_1402790a0
 *   0x141255481 sub_14126e420
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141255460(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141255460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141255460_0) == 40, "");

// 0x141255460 sub_141255460 (65 bytes)
// likely: the result (heuristic)
int32_t sub_141255460(struct s_141255460_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x20_64 == 0) {
        v1 = sub_1402790a0(a1);
        if (v1 == sub_14126e420()) {
            return 0;
        }
    }
    return 1;
}
