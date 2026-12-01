/* class_141d85610::vf86 @ 0x140c1c8b0
 * name: class_141d85610::vf86 (vtable); C name class_141d85610__vf86
 * 110 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1c8dc sub_1416d7500
 *   0x140c1c8ec sub_140c1ed30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d85610 (slot 86, overrides class_141c74008::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141d85610 vtable_141d85610 [code]
 * interface:
 *   signature: i64@rax class_141d85610__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85610; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140c1c8b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c8b0_1) == 16, "");

struct s_140c1c8b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8610_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c8b0_32) == 8, "");

struct s_1416e8610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1c8b0 class_141d85610__vf86 (110 bytes)
// likely: the result (heuristic)
struct s_140c1c8b0_1 *class_141d85610__vf86(struct class_141d85610 *this, struct s_140c1c8b0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140c1c8b0_32 *v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140c1c8b0_32 *)this->f0x60_64;
    shadow_0 = 0;
    if ((uint32_t)sub_1416d7500(v1->f0x0_64, 0x200002, &shadow_0, a4) != 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    sub_140c1ed30(this->f0x60_64, a2, __noarg, __noarg);
    return a2;
}
