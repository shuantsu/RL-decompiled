/* sub_140b7b510 @ 0x140b7b510
 * 35 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140b7b320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d5f388 slot 15, class_141d5f440 slot 15
 * vtable slots:
 *   slot 15 of 0x141d5f388 vtable_141d5f388 [code]
 *   slot 15 of 0x141d5f488 vtable_141d5f488 [code]
 * interface:
 *   signature: void sub_140b7b510(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b7b510_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b510_2) == 200, "");

struct s_140b7b320_1; /* likely: accessed elsewhere (types.h) */

struct s_140b7b320_3; /* likely: accessed elsewhere (types.h) */

struct s_140b7b510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b7b320_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b510_32) == 16, "");

struct s_140b7b320_0; /* likely: accessed elsewhere (types.h) */

// 0x140b7b510 sub_140b7b510 (35 bytes)
// likely: that there is no result (heuristic)
void sub_140b7b510(uint64_t a1, struct s_140b7b320_1 *a2, struct s_140b7b510_2 *a3, struct s_140b7b320_3 *a4)
{
    uint64_t v1;

    v1 = a3->f0xc0_64;
    sub_140b7b320(*(uint64_u *)(*(uint64_u *)(((v1 == 0 ? (uint64_t)a3 : 0) | v1) + 160) + 8), a2, a3, a4); return;
}
