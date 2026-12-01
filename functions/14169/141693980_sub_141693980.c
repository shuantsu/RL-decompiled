/* sub_141693980 @ 0x141693980
 * 29 bytes, 1 blocks, 6 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141693980(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141693980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[256];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[216];
    uint64_t f0x258_64; /* struct s_141693980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693980_0) == 608, "");

struct s_141693980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693980_32) == 192, "");

// 0x141693980 sub_141693980 (29 bytes)
// likely: that there is no result (heuristic)
void sub_141693980(struct s_141693980_0 *a1)
{
    struct s_141693980_32 *v1;

    v1 = (struct s_141693980_32 *)a1->f0x258_64;
    v1->f0xb8_32 = a1->f0x17c_32;
    v1->f0xbc_32 = a1->f0x78_32;
    return;
}
