/* sub_14157ca90 @ 0x14157ca90
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141374e20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142029220 (slot 24, introduced; also inherited by 2 classes)
 * class: class_142029220 (slot 25, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 24 of 0x142029220 vtable_142029220 [code]
 *   slot 25 of 0x142029220 vtable_142029220 [code]
 *   slot 24 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 24 of 0x142029a58 vtable_142029a58 [code]
 * interface:
 *   signature: void sub_14157ca90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374e20_0; /* likely: accessed elsewhere (types.h) */

struct class_142029220; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14157ca90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ca90_32) == 36, "");

// 0x14157ca90 sub_14157ca90 (22 bytes)
// likely: that there is no result (heuristic)
void sub_14157ca90(struct class_142029220 *this, struct s_141374e20_0 *a2)
{
    struct s_14157ca90_32 *v1;

    v1 = (struct s_14157ca90_32 *)this->f0x40_64;
    sub_141374e20(a2, v1->f0x0_64, v1->f0x20_32); return;
}
