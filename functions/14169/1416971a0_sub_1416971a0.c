/* sub_1416971a0 @ 0x1416971a0
 * 18 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416971a0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416971a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[476];
    uint64_t f0x258_64; /* struct s_1416971a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416971a0_0) == 608, "");

struct s_1416971a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416971a0_32) == 84, "");

// 0x1416971a0 sub_1416971a0 (18 bytes)
// likely: that there is no result (heuristic)
void sub_1416971a0(struct s_1416971a0_0 *a1)
{
    struct s_1416971a0_32 *v1;

    v1 = (struct s_1416971a0_32 *)a1->f0x258_64;
    v1->f0x48_8 = 0;
    v1->f0x50_32 = a1->f0x78_32;
    return;
}
