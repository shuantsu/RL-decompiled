/* sub_1415c0a90 @ 0x1415c0a90
 * 20 bytes, 1 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415c0a90(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c0a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415c0a90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0a90_0) == 72, "");

struct s_1415c0a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0a90_32) == 28, "");

// 0x1415c0a90 sub_1415c0a90 (20 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0a90(struct s_1415c0a90_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a1->f0x40_64 + 24;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xffffffef;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)-(int32_t)(a3 != 0) & 0x10);
    return;
}
