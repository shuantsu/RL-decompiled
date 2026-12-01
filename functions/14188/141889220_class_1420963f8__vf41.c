/* class_1420963f8::vf41 @ 0x141889220
 * name: class_1420963f8::vf41 (vtable); C name class_1420963f8__vf41
 * 400 bytes, 4 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffe28
 * calls:
 *   0x14188928b sub_1417bd820
 *   0x14188932c sub_141798400
 *   0x14188934c sub_1418049f0
 *   0x141889363 sub_1417bd820
 *   0x141889375 sub_1418bc6e0
 *   0x141889387 sub_141804ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420963f8 (slot 41, overrides _purecall) [likely]
 * vtable slots:
 *   slot 41 of 0x1420963f8 vtable_1420963f8 [code]
 * interface:
 *   signature: i8@rax class_1420963f8__vf41(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141889220_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889220_1) == 24, "");

struct class_1420963f8; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x1d8_64 */

struct s_141889220_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889220_32) == 48, "");

struct s_141889220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889220_33) == 648, "");

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_1418bc6e0_2; /* likely: accessed elsewhere (types.h) */

// 0x141889220 class_1420963f8__vf41 (400 bytes)
// likely: the result (heuristic)
int8_t class_1420963f8__vf41(struct class_1420963f8 *this, struct s_141889220_1 *a2)
{
    float v1, v2, v4, v5, v6, v7, v8;
    struct s_141889220_32 *v3;
    uint64_t v9, v13;
    struct s_141889220_33 *v10;
    struct s_1418049f0_16 *v11;
    void *v12;
    uint8_t v14;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_48 = 0xfffffffffffffffe;
    v1 = (a2->f0x14_f32 + a2->f0x8_f32) * 0.5f;
    v2 = (a2->f0x10_f32 + a2->f0x4_f32) * 0.5f;
    local_40 = as_u32((a2->f0x0_f32 + a2->f0xc_f32) * 0.5f);
    local_3c = as_u32(v2);
    local_38 = as_u32(v1);
    v3 = (struct s_141889220_32 *)sub_1417bd820(this);
    v4 = as_f32(local_38) - v3->f0x2c_f32;
    v5 = as_f32(local_3c) - v3->f0x28_f32;
    v6 = as_f32(local_40) - v3->f0x24_f32;
    v7 = v6 * v3->f0x4_f32 + v5 * v3->f0x10_f32 + v4 * v3->f0x1c_f32;
    v8 = v6 * v3->f0x8_f32 + v5 * v3->f0x14_f32 + v4 * v3->f0x20_f32;
    local_40 = as_u32(v5 * v3->f0xc_f32 + v6 * v3->f0x0_f32 + v4 * v3->f0x18_f32);
    local_3c = as_u32(v7);
    local_38 = as_u32(v8);
    v9 = sub_141798400(this->f0x1d8_64 + 232, &local_40);
    if ((uint8_t)v9 == 0) {
        v10 = (struct s_141889220_33 *)this->f0x180_64;
        local_28 = (uint64_t)v10;
        v11 = (struct s_1418049f0_16 *)sub_1418049f0(v10->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
        local_30 = (uint64_t)v11;
        v12 = (void *)this->f0x1d8_64;
        v13 = sub_1418bc6e0(a2, v12 + 16, sub_1417bd820(this), v11);
        sub_141804ad0(v10->f0x280_64, v11);
        v14 = v13;
    } else {
        v14 = 1;
    }
    return v14;
}
