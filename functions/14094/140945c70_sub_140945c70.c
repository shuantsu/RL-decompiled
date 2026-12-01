/* sub_140945c70 @ 0x140945c70
 * 54 bytes, 3 blocks, 13 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140945c70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140945c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140945c70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945c70_0) == 144, "");

struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x298_64 */

struct s_140945c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945c70_32) == 104, "");

struct s_140945c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct class_967 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945c70_33) == 1608, "");

// 0x140945c70 sub_140945c70 (54 bytes)
// likely: that there is no result (heuristic)
void sub_140945c70(struct s_140945c70_0 *a1, struct class_141c1f360 *a2)
{
    if (a2 != NULL) {
        a2->f0x298_64 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1600);
    }
    *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1600) = a2;
    return;
}
