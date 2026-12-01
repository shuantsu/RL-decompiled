/* class_141ea1b70::vf81 @ 0x140eedc10
 * name: class_141ea1b70::vf81 (vtable); C name class_141ea1b70__vf81
 * 304 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eedc47 sub_140efbad0
 *   0x140eedc55 sub_140f02970
 *   0x140eedcc7 sub_140f02970
 *   0x140eedcf9 sub_140efb9c0
 *   0x140eedd12 sub_140efb8b0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ea1b70 (slot 81, overrides sub_140eedd40) [likely]
 * vtable slots:
 *   slot 81 of 0x141ea1b70 vtable_141ea1b70 [code]
 * interface:
 *   signature: i32@rax class_141ea1b70__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea0bf0::vf79 at 0x140eede27, through class_141ea0bf0::vf81
 */
struct class_141ea1b70; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x90_64 */

struct s_140eedc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140eedc10_33 * */
    uint8_t _pad_0x4b0[72];
    uint64_t f0x4f8_64;
    uint8_t _pad_0x500[32];
    uint64_t f0x520_64;
    uint8_t _pad_0x528[416];
    uint64_t f0x6c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eedc10_32) == 1744, "");

struct s_140efbad0_1; /* likely: accessed elsewhere (types.h) */

struct s_140eedc10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eedc10_33) == 156, "");

struct s_140eedc10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eedc10_34) == 92, "");

struct s_140eedc10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eedc10_35) == 92, "");

// 0x140eedc10 class_141ea1b70__vf81 (304 bytes)
// likely: the result (heuristic)
int32_t class_141ea1b70__vf81(struct class_141ea1b70 *this)
{
    struct s_140eedc10_32 *v1, *v11;
    struct s_140efbad0_1 *v2;
    float v3, v7, v8, v9, v10;
    uint64_t v4, v5, v12;
    struct s_140eedc10_33 *v6;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_30;

    v1 = (struct s_140eedc10_32 *)this->f0x78_64;
    local_88 = (uint64_t)v1;
    v2 = (struct s_140efbad0_1 *)this->f0x90_64;
    local_80 = (uint64_t)v2;
    local_78 = 0;
    local_74 = (uint32_t)sub_140efbad0(v1, v2);
    sub_140f02970(&local_88);
    if (local_70 == 0) {
        return 0;
    }
    v3 = 3.4028235e38f;
    v4 = 0;
    do {
        v5 = local_30;
        if (v5 == 0) goto continue_b4;
        v6 = *(ptr_u *)(this->f0x78_64 + 1192);
        v7 = as_f32(local_64) - v6->f0x94_f32;
        v8 = as_f32(local_68) - v6->f0x90_f32;
        v9 = as_f32(local_60) - v6->f0x98_f32;
        v10 = v7 * v7 + v8 * v8 + v9 * v9;
        if (v3 > v10) {
            v3 = v10;
            v4 = v5;
        }
    continue_b4:
        sub_140f02970(&local_88);
    } while (local_70 != 0);
    if (v4 != 0) {
        v11 = (struct s_140eedc10_32 *)this->f0x78_64;
        if (v4 != v11->f0x6c8_64) {
            v12 = v11->f0x520_64;
            v11->f0x6c8_64 = v4;
            *(uint32_u *)(sub_140efb9c0(v11, v12, 0) + 88) = 0xbf800000;
            *(uint32_u *)(sub_140efb8b0(v11, v11->f0x4f8_64, 0) + 88) = 0xbf800000;
        }
        return 1;
    }
    return 0;
}
