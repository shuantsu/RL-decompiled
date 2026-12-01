/* class_1420953d8::vf40 @ 0x141881f50
 * name: class_1420953d8::vf40 (vtable); C name class_1420953d8__vf40
 * 259 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141881f60 sub_1417bd820
 *   0x141881fa6 sub_1417bd820
 *   0x141881ff1 sub_1417bd820
 *   0x14188201a sub_1417f20c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420953d8 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: i32@rax class_1420953d8__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141881f50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141881f50_1) == 24, "");

struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x340_32, f0x344_32 */

struct s_141881f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141881f50_32) == 32, "");

struct s_141881f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141881f50_33) == 48, "");

// 0x141881f50 class_1420953d8__vf40 (259 bytes)
// likely: the result (heuristic)
int32_t class_1420953d8__vf40(struct class_1420953d8 *this, struct s_141881f50_1 *a2)
{
    struct s_141881f50_32 *v1;
    uint32_t v2, v3, v4;
    struct s_141881f50_33 *v5;
    float v6, v7, v8;
    uint64_t v9;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_18[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141881f50_32 *)sub_1417bd820(this);
    v2 = v1->f0x4_32;
    local_28 = v2;
    v3 = v1->f0x10_32;
    local_24 = v3;
    v4 = v1->f0x1c_32;
    local_28 = v2 ^ 0x80000000;
    local_20 = v4 ^ 0x80000000;
    local_24 = v3 ^ 0x80000000;
    v5 = (struct s_141881f50_33 *)sub_1417bd820(this);
    v6 = v5->f0x24_f32;
    if (v6 >= a2->f0x0_f32 && !(v6 > a2->f0xc_f32)) {
        v7 = v5->f0x28_f32;
        if (v7 >= a2->f0x4_f32 && !(v7 > a2->f0x10_f32)) {
            v8 = v5->f0x2c_f32;
            if (v8 >= a2->f0x8_f32 && !(v8 > a2->f0x14_f32)) {
                return ((uint64_t)&v5->f0x24_32 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v9 = sub_1417f20c0(a2, (void *)a2 + 12, sub_1417bd820(this) + 36, &local_28, local_18, &shadow_1);
    if ((uint32_t)v9 != 0) {
        return this->f0x344_f32 + this->f0x340_f32 >= as_f32(shadow_1);
    }
    return v9;
}
