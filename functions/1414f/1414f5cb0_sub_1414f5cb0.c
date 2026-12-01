/* sub_1414f5cb0 @ 0x1414f5cb0
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201abf8 slot 23, class_14201b370 slot 23, class_14201c340 slot 23, class_14201c9c8 slot 23
 * vtable slots:
 *   slot 23 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 23 of 0x14201b370 vtable_14201b370 [code]
 *   slot 23 of 0x14201c340 vtable_14201c340 [code]
 *   slot 23 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i64@rax sub_1414f5cb0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f5cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f5cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5cb0_0) == 40, "");

struct s_1414f5cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f5cb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5cb0_32) == 40, "");

struct s_1414f5cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5cb0_33) == 88, "");

// 0x1414f5cb0 sub_1414f5cb0 (13 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f5cb0(struct s_1414f5cb0_0 *a1)
{
    return *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 32) + 80);
}
