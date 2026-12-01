/* sub_1415125e0 @ 0x1415125e0
 * 20 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415125e8 sub_1413d2660
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201c340 slot 11, class_14201c9c8 slot 11
 * vtable slots:
 *   slot 11 of 0x14201c340 vtable_14201c340 [code]
 *   slot 11 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i8@rax sub_1415125e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415125e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413d2660_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415125e0_0) == 40, "");

struct s_1413d2660_0; /* likely: accessed elsewhere (types.h) */

// 0x1415125e0 sub_1415125e0 (20 bytes)
// likely: the result (heuristic)
int8_t sub_1415125e0(struct s_1415125e0_0 *a1)
{
    sub_1413d2660(a1->f0x20_64);
    return 1;
}
