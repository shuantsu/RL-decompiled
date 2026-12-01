/* class_141c7f898::vf93 @ 0x14070b850
 * name: class_141c7f898::vf93 (vtable); C name class_141c7f898__vf93
 * 54 bytes, 5 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141b7eaa0::vf93
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c7f898 (slot 93, overrides class_141b7eaa0::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c7f898 vtable_141c7f898 [code]
 * interface:
 *   signature: f32@xmm0 class_141c7f898__vf93(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14070b850_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64; /* struct s_14070b850_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b850_3) == 1208, "");

struct class_141c7f898; /* likely: a class, its layout is in types.h; fields used here: f0x118_32 */

struct s_1405b05d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1405b05d0_2; /* likely: accessed elsewhere (types.h) */

struct s_14070b850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b850_32) == 232, "");

// 0x14070b850 class_141c7f898__vf93 (54 bytes)
// likely: the result (heuristic)
float class_141c7f898__vf93(struct class_141c7f898 *this, struct s_1405b05d0_1 *a2, struct s_1405b05d0_2 *a3, struct s_14070b850_3 *a4, uint64_t a5, uint32_t a6)
{
    float v1;
    struct s_14070b850_32 *v2;

    v1 = as_f32(a6);
    if (a4 != NULL) {
        v2 = (struct s_14070b850_32 *)a4->f0x4b0_64;
        if (v2 != NULL && v2->f0xe0_64 == (uint64_t)this) {
            return v1 * 4.0f * this->f0x118_f32;
        }
    }
    return class_141b7eaa0__vf93((struct class_141b7eaa0 *)this, a2, a3, a4, __noarg, a6);
}
