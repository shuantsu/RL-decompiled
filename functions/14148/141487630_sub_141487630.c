/* sub_141487630 @ 0x141487630
 * 54 bytes, 1 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141487630(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141487630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141487630_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487630_1) == 16, "");

struct s_141487630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_141487630_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487630_0) == 312, "");

struct s_141487630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487630_32) == 16, "");

// 0x141487630 sub_141487630 (54 bytes)
// likely: that there is no result (heuristic)
void sub_141487630(struct s_141487630_0 *a1, struct s_141487630_1 *a2)
{
    *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
    *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
    a2->f0x0_64 = 0xffffffffffffffff;
    a2->f0x8_64 = 0xffffffffffffffff;
    a2->f0x0_64 = a1->f0x130_64;
    a1->f0x130_64 = (uint64_t)a2;
    return;
}
