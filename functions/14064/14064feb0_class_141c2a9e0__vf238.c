/* class_141c2a9e0::vf238 @ 0x14064feb0
 * name: class_141c2a9e0::vf238 (vtable); C name class_141c2a9e0__vf238
 * 110 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064fecc sub_1405aa480
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2a9e0 (slot 238, overrides class_141c1f360::vf238; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 238 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 238 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 238 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: i64@rax class_141c2a9e0__vf238(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf234 at 0x14065c409, through class_141c1f360::vf238
 * virtual caller (likely): class_141c1f360::vf234 at 0x14065c5a6, through class_141c1f360::vf238
 */
struct s_14064feb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064feb0_1) == 12, "");

struct class_141c2a9e0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_14064feb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064feb0_32) == 156, "");

// 0x14064feb0 class_141c2a9e0__vf238 (110 bytes)
// likely: the result (heuristic)
struct s_14064feb0_1 *class_141c2a9e0__vf238(struct class_141c2a9e0 *this, struct s_14064feb0_1 *a2)
{
    struct s_14064feb0_32 *v1;
    float v2, v3;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    sub_1405aa480((void *)this + 728, &local_18);
    v1 = (struct s_14064feb0_32 *)this->f0x280_64;
    v2 = as_f32(local_14) - v1->f0x94_f32;
    a2->f0x0_f32 = as_f32(local_18) - v1->f0x90_f32;
    v3 = as_f32(local_10) - v1->f0x98_f32;
    a2->f0x4_f32 = v2;
    a2->f0x8_f32 = v3;
    return a2;
}
