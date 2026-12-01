/* class_142094140::vf40 @ 0x141879320
 * name: class_142094140::vf40 (vtable); C name class_142094140__vf40
 * 317 bytes, 1 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffc9f
 * calls:
 *   0x1418793f6 sub_1418049f0
 *   0x141879411 sub_1417bd820
 *   0x141879424 sub_1418baa70
 *   0x141879436 sub_141804ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_142094140 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i8@rax class_142094140__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x1d8_64 */

struct s_141879320_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879320_1) == 24, "");

struct s_141879320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879320_32) == 648, "");

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_141879320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418006b0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879320_33) == 88, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418baa70_2; /* likely: accessed elsewhere (types.h) */

// 0x141879320 class_142094140__vf40 (317 bytes)
// likely: the result (heuristic)
int8_t class_142094140__vf40(struct class_142094140 *this, struct s_141879320_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    float v1, v2, v3, v4, v5, v6, v7;
    struct s_141879320_32 *v8;
    struct s_1418049f0_16 *v9;
    struct s_1418006b0_3 *v10;
    uint64_t v11;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t local_28;

    local_78 = 0xfffffffffffffffe;
    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = v2 + a2->f0x10_f32;
    v4 = a2->f0x8_f32;
    v5 = v4 + a2->f0x14_f32;
    local_60 = as_u32((v1 + a2->f0xc_f32) * 0.5f);
    local_5c = as_u32(v3 * 0.5f);
    local_58 = as_u32(v5 * 0.5f);
    v6 = a2->f0x10_f32 - v2;
    v7 = a2->f0x14_f32 - v4;
    local_54 = as_u32((a2->f0xc_f32 - v1) * 0.5f);
    local_50 = as_u32(v6 * 0.5f);
    local_4c = as_u32(v7 * 0.5f);
    local_48 = 0x3f800000;
    local_38 = 0x3f800000;
    local_28 = 0x3f800000;
    v8 = (struct s_141879320_32 *)this->f0x180_64;
    local_68 = (uint64_t)v8;
    v9 = (struct s_1418049f0_16 *)sub_1418049f0(v8->f0x280_64, a2, r8, r9) /* likely */;
    local_70 = (uint64_t)v9;
    v10 = *(ptr_u *)(this->f0x1d8_64 + 80);
    v11 = sub_1418baa70(&local_60, v10, sub_1417bd820(this), v9);
    sub_141804ad0(v8->f0x280_64, v9);
    return v11;
}
