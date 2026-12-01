/* sub_14094b9f0 @ 0x14094b9f0
 * 23 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14094b9f0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094b9f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094b9f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b9f0_0) == 144, "");

struct s_14094b9f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b9f0_32) == 104, "");

struct s_14094b9f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b9f0_33) == 1376, "");

// 0x14094b9f0 sub_14094b9f0 (23 bytes)
// likely: that there is no result (heuristic)
void sub_14094b9f0(struct s_14094b9f0_0 *a1)
{
    return;
}
