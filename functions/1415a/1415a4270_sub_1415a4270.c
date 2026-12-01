/* sub_1415a4270 @ 0x1415a4270
 * 41 bytes, 3 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415a4270(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a4270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a4270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4270_0) == 104, "");

struct s_1415a4270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4270_32) == 188, "");

// 0x1415a4270 sub_1415a4270 (41 bytes)
// likely: that there is no result (heuristic)
void sub_1415a4270(struct s_1415a4270_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1415a4270_32 *v1;

    v1 = (struct s_1415a4270_32 *)a1->f0x60_64;
    if (a3 == 0) {
        v1->f0xb8_32 = v1->f0xb8_32 & 0xfffffdff;
        v1->f0xb8_32 = v1->f0xb8_32 | 0x400;
        return;
    }
    v1->f0xb8_32 = v1->f0xb8_32 | 0x600;
    return;
}
