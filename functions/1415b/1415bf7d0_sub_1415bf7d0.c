/* sub_1415bf7d0 @ 0x1415bf7d0
 * 29 bytes, 1 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415bf7d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415bf7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415bf7d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bf7d0_0) == 72, "");

struct s_1415bf7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bf7d0_32) == 56, "");

// 0x1415bf7d0 sub_1415bf7d0 (29 bytes)
// likely: that there is no result (heuristic)
void sub_1415bf7d0(struct s_1415bf7d0_0 *a1, void *a2)
{
    *(double_u *)a2 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint8_t *)(a1->f0x40_64 + 55))) / 255.0;
    return;
}
