/* class_141b9e720::vf92 @ 0x140472a80
 * name: class_141b9e720::vf92 (vtable); C name class_141b9e720__vf92
 * 256 bytes, 6 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0d10
 * calls:
 *   0x140472ab3 sub_14038f5c0
 *   0x140472ad6 (indirect)
 *   0x140472b61 class_141d26bb0::class_141d26bb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9e720 (slot 92, overrides class_141b9e3c0::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141b9e720 vtable_141b9e720 [code]
 * interface:
 *   signature: i64@rax class_141b9e720__vf92(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140472a80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[156];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140472a80_1) == 188, "");

struct class_141b9e720; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32 */

struct class_141d26bb0; /* likely: a class, its layout is in types.h */

// 0x140472a80 class_141b9e720__vf92 (256 bytes)
// likely: the result (heuristic)
uint64_t class_141b9e720__vf92(struct class_141b9e720 *this, struct s_140472a80_1 *a2)
{
    struct class_141d26bb0 *v1;
    uint8_t v2;
    float v3, v4, v5, v6, v7;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (!(this->f0xf0_f32 > 0.0f)) {
        v1 = NULL;
    } else {
        v1 = (struct class_141d26bb0 *)sub_14038f5c0(128) /* likely */;
        shadow_0 = (uint64_t)v1;
        if (v1 != NULL) {
            v2 = (uint8_t)VCALL(a2, 103)(a2) /* likely */;
            v3 = a2->f0xac_f32;
            v4 = a2->f0xb4_f32;
            v5 = a2->f0xa8_f32;
            v6 = a2->f0xb0_f32;
            v7 = a2->f0xa4_f32;
            local_38 = as_u32(v7 - v6);
            local_34 = as_u32(v5 - v4);
            local_30 = as_u32(v3 - a2->f0xb8_f32);
            local_2c = as_u32(v7 + v6);
            local_28 = as_u32(v5 + v4);
            local_24 = as_u32(v3 + a2->f0xb8_f32);
            local_20 = 1;
            v1 = (struct class_141d26bb0 *)class_141d26bb0__ctor(v1, this, &local_38, v2);
        }
    }
    return (uint64_t)v1;
}
