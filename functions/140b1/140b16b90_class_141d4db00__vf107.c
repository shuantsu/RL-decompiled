/* class_141d4db00::vf107 @ 0x140b16b90
 * name: class_141d4db00::vf107 (vtable); C name class_141d4db00__vf107
 * 396 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b16bc8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b16bfa sub_1402f0540
 *   0x140b16c2c sub_14094d1d0
 *   0x140b16c3f sub_14094d1d0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d4db00 (slot 107, overrides class_141d4d7a0::vf107) [likely]
 * vtable slots:
 *   slot 107 of 0x141d4db00 vtable_141d4db00 [code]
 * interface:
 *   signature: i32@rax class_141d4db00__vf107(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d4d7a0::vf78 at 0x140b3a133, through class_141d4d7a0::vf107
 */
struct s_140b16b90_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16b90_3) == 16, "");

struct s_140b16b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b16b90_32 * */
    uint8_t _pad_0x28[268];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16b90_1) == 312, "");

struct class_141d4db00; /* likely: a class, its layout is in types.h; fields used here: f0x98_8, f0xa0_8 */

struct s_140b16b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b16b90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16b90_32) == 112, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b16b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    union { uint32_t f0x548_32; float f0x548_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16b90_33) == 1356, "");

struct s_140b16b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16b90_34) == 232, "");

struct s_140b16b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16b90_35) == 12, "");

// 0x140b16b90 class_141d4db00__vf107 (396 bytes)
// likely: the result (heuristic)
int32_t class_141d4db00__vf107(struct class_141d4db00 *this, struct s_140b16b90_1 *a2, int32_t a3, struct s_140b16b90_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    void *v1, *v3, *v16;
    uint32_t v2, v13, v14;
    struct s_140b16b90_35 *v4;
    float v5, v12, v15, v17, v18;
    struct s_140b16b90_32 *v6;
    uint64_t v7;
    uint128_t v8, v9;
    struct s_14094d1d0_0 *v10;
    struct s_140b16b90_34 *v11;

    v1 = (void *)a8;
    v2 = a5;
    v3 = (void *)a7;
    v4 = (struct s_140b16b90_35 *)a6;
    v5 = as_f32(a9);
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v6 = (struct s_140b16b90_32 *)a2->f0x20_64;
    v7 = a3 + (uint64_t)a4;
    if ((this->f0xa0_8 & 1) == 0) {
        v8 = a4->f0xc_32;
    } else {
        v8 = a2->f0x134_32;
    }
    v9 = sub_1402f0540((void *)this + 168, v8, a2->f0x10_64, 0);
    if ((this->f0x98_8 & 1) != 0) {
        v10 = *(ptr_u *)&g_1424ffc98;
        if (v10 == NULL) {
            *(float_u *)v7 = v5 + *(float_u *)v7;
        } else {
            if (sub_14094d1d0(v10, 0) != 0) {
                v5 = v5 / *(float_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1352);
            }
            *(float_u *)v7 = v5 + *(float_u *)v7;
        }
    } else {
        *(float_u *)v7 = v5 + *(float_u *)v7;
    }
    v11 = (struct s_140b16b90_34 *)v6->f0x68_64;
    v12 = 1.0f / as_f32((uint32_t)v9);
    v13 = v11->f0xe0_32;
    v14 = v13 * v11->f0xe4_32;
    *(uint32_u *)v3 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v13)) * v4->f0x8_f32 + v4->f0x4_f32);
    v15 = *(float_u *)v7;
    if (v15 > v12) {
        v16 = (void *)(v7 + 4);
        *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
        if (*(uint32_u *)v16 == v14) {
            *(uint32_u *)v16 = 0;
        }
        *(float_u *)v7 = v15 - v12;
    }
    *(uint32_u *)v3 = *(uint32_u *)(v7 + 4);
    if (v2 != 2) {
        v17 = 0.0f;
    } else {
        v18 = *(float_u *)v7 / v12;
        if (0.0f > v18) {
            v17 = 0.0f;
        } else {
            v17 = f32_min_x86(v18, 1.0f);
        }
    }
    *(float_u *)v1 = v17;
    return 1;
}
