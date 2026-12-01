/* class_142029520::vf24 @ 0x14157cab0
 * name: class_142029520::vf24 (vtable); C name class_142029520__vf24
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141374e20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142029520 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x142029520 vtable_142029520 [code]
 * interface:
 *   signature: void class_142029520__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374e20_0; /* likely: accessed elsewhere (types.h) */

struct class_142029520; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_14157cab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157cab0_32) == 36, "");

// 0x14157cab0 class_142029520__vf24 (22 bytes)
// likely: that there is no result (heuristic)
void class_142029520__vf24(struct class_142029520 *this, struct s_141374e20_0 *a2)
{
    struct s_14157cab0_32 *v1;

    v1 = (struct s_14157cab0_32 *)this->f0x58_64;
    sub_141374e20(a2, v1->f0x0_64, v1->f0x20_32); return;
}
