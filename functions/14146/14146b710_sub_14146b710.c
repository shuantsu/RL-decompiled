/* sub_14146b710 @ 0x14146b710
 * 49 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14146b710(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146b710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14146b710_32 * */
    uint64_t f0xe0_64; /* struct class_3962 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b710_0) == 232, "");

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct class_142016660; /* likely: a class, its layout is in types.h */

struct s_14146b710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b710_32) == 129, "");

// 0x14146b710 sub_14146b710 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_14146b710(struct s_14146b710_0 *a1)
{
    struct class_142016660 *v1;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 == NULL) {
        return (*(uint8_t *)(a1->f0xd8_64 + 128) >> 3) & 1;
    }
    return v1->vt->vf2(v1, a1) /* likely */;
}
