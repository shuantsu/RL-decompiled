/* sub_1406b8420 @ 0x1406b8420
 * 18 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c74a18 slot 87, class_141c79d88 slot 87, class_141e151f8 slot 87, class_141e67020 slot 87, class_141ebaac8 slot 87
 * vtable slots:
 *   slot 87 of 0x141c74a18 vtable_141c74a18 [code]
 *   slot 87 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 87 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 87 of 0x141e67020 vtable_141e67020 [code]
 *   slot 87 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: i64@rax sub_1406b8420(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b8420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_1406b8420_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8420_0) == 1912, "");

struct s_1406b8420_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8420_16) == 120, "");

// 0x1406b8420 sub_1406b8420 (18 bytes)
// likely: the result (heuristic)
uint64_t sub_1406b8420(struct s_1406b8420_0 *a1)
{
    struct s_1406b8420_16 *v1;

    v1 = (struct s_1406b8420_16 *)a1->f0x770_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x70_64;
}
