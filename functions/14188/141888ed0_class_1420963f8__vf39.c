/* class_1420963f8::vf39 @ 0x141888ed0
 * name: class_1420963f8::vf39 (vtable); C name class_1420963f8__vf39
 * 335 bytes, 4 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffe10
 * calls:
 *   0x141888efb sub_1417bd820
 *   0x141888f9b sub_141798400
 *   0x141888fbb sub_1418049f0
 *   0x141888fd2 sub_1417bd820
 *   0x141888fe4 sub_1418baa70
 *   0x141888ff6 sub_141804ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420963f8 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x1420963f8 vtable_1420963f8 [code]
 * interface:
 *   signature: i8@rax class_1420963f8__vf39(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141888ed0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141888ed0_1) == 12, "");

struct class_1420963f8; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x1d8_64 */

struct s_141888ed0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141888ed0_32) == 48, "");

struct s_141888ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141888ed0_33) == 648, "");

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_1418baa70_2; /* likely: accessed elsewhere (types.h) */

// 0x141888ed0 class_1420963f8__vf39 (335 bytes)
// likely: the result (heuristic)
int8_t class_1420963f8__vf39(struct class_1420963f8 *this, struct s_141888ed0_1 *a2)
{
    struct s_141888ed0_32 *v1;
    float v2, v3, v4, v5, v6;
    uint64_t v7, v11;
    struct s_141888ed0_33 *v8;
    struct s_1418049f0_16 *v9;
    void *v10;
    uint8_t v12;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_48 = 0xfffffffffffffffe;
    v1 = (struct s_141888ed0_32 *)sub_1417bd820(this);
    v2 = a2->f0x8_f32 - v1->f0x2c_f32;
    v3 = a2->f0x4_f32 - v1->f0x28_f32;
    v4 = a2->f0x0_f32 - v1->f0x24_f32;
    v5 = v4 * v1->f0x4_f32 + v3 * v1->f0x10_f32 + v2 * v1->f0x1c_f32;
    v6 = v4 * v1->f0x8_f32 + v3 * v1->f0x14_f32 + v2 * v1->f0x20_f32;
    local_40 = as_u32(v3 * v1->f0xc_f32 + v4 * v1->f0x0_f32 + v2 * v1->f0x18_f32);
    local_3c = as_u32(v5);
    local_38 = as_u32(v6);
    v7 = sub_141798400(this->f0x1d8_64 + 232, &local_40);
    if ((uint8_t)v7 == 0) {
        v8 = (struct s_141888ed0_33 *)this->f0x180_64;
        local_28 = (uint64_t)v8;
        v9 = (struct s_1418049f0_16 *)sub_1418049f0(v8->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
        local_30 = (uint64_t)v9;
        v10 = (void *)this->f0x1d8_64;
        v11 = sub_1418baa70(a2, v10 + 16, sub_1417bd820(this), v9);
        sub_141804ad0(v8->f0x280_64, v9);
        v12 = v11;
    } else {
        v12 = 1;
    }
    return v12;
}
