/* class_141d53cc0::vf105 @ 0x140b50920
 * name: class_141d53cc0::vf105 (vtable); C name class_141d53cc0__vf105
 * 667 bytes, 15 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b50a1a sub_14038bc00
 *   0x140b50b80 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d53cc0 (slot 105, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 105 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: i32@rax class_141d53cc0__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d0_64, f0x258_64, f0x350_64 */

struct s_140b50920_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50920_2) == 12, "");

struct s_140b50920_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint64_t f0x40_64; /* struct class_2214 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50920_1) == 72, "");

struct s_140b50920_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50920_3) == 12, "");

struct s_140b50920_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint8_t _pad_0x90[216];
            union { uint32_t f0x168_32; float f0x168_f32; };
            union { uint32_t f0x16c_32; float f0x16c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50920_32) == 368, "");

struct s_140b50920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50920_33) == 24, "");

struct s_140b50920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50920_34) == 448, "");

// 0x140b50920 class_141d53cc0__vf105 (667 bytes)
// likely: the result (heuristic)
int32_t class_141d53cc0__vf105(struct class_141d53cc0 *this, struct s_140b50920_1 *a2, struct s_140b50920_2 *a3, struct s_140b50920_3 *a4)
{
    struct s_140b50920_32 *v1;
    float v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v15, v16, v17, v18, v19;
    void *v8, *v21;
    struct s_140b50920_33 *v13;
    uint128_t v14;
    uint64_t v20;
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint8_t local_90;
    uint8_t local_88[32];

    v1 = (struct s_140b50920_32 *)this->f0x350_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = a3->f0x4_f32;
    v3 = a3->f0x8_f32;
    v4 = v1->f0x16c_f32;
    v5 = v2 - a4->f0x4_f32;
    v6 = v2 + a4->f0x4_f32;
    v7 = a3->f0x0_f32;
    v8 = (void *)v1 + 64;
    v9 = v7 + a4->f0x0_f32;
    v10 = v1->f0x168_f32;
    *(float_u *)local_a8 = v7 - a4->f0x0_f32;
    *(float_u *)&local_a8[4] = v5;
    v11 = v3 - a4->f0x8_f32;
    v12 = v3 + a4->f0x8_f32;
    *(float_u *)&local_a8[12] = v9;
    *(float_u *)local_98 = v6;
    local_90 = 1;
    *(float_u *)&local_a8[8] = v11;
    *(float_u *)&local_98[4] = v12;
    v13 = (struct s_140b50920_33 *)sub_14038bc00(local_a8, local_88, v8);
    v14 = *(uint128_u *)v13;
    *(uint128_u *)local_a8 = v14;
    *(uint64_u *)local_98 = v13->f0x10_64;
    if (as_f32(as_u32(v10) ^ 0x80000000) * 0.5f > as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7)) || as_f32((uint32_t)v14) > v10 * 0.5f || as_f32(as_u32(v4) ^ 0x80000000) * 0.5f > *(float_u *)local_98) {
        return 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 5, 5)) > v4 * 0.5f) {
        return 1;
    }
    if (-10.0f > *(float_u *)&local_98[4] || as_f32((uint32_t)v_shuffle32x4(v14, v14, 2, 2, 6, 6)) > 10.0f) {
        return 1;
    }
    v15 = v1->f0x84_f32 * a3->f0x4_f32 + a3->f0x0_f32 * v1->f0x80_f32 + v1->f0x88_f32 * a3->f0x8_f32 - v1->f0x8c_f32;
    a2->f0x1c_64 = v1->f0x80_64;
    a2->f0x24_32 = v1->f0x88_32;
    v16 = f32_max_x86(20.0f - v15, 0.0f);
    v17 = v16 * a2->f0x1c_f32 + a3->f0x0_f32;
    v18 = v16 * a2->f0x20_f32 + a3->f0x4_f32;
    v19 = v16 * a2->f0x24_f32 + a3->f0x8_f32;
    a2->f0x10_f32 = v17;
    a2->f0x14_f32 = v18;
    a2->f0x18_f32 = v19;
    a2->f0x8_64 = this->f0x90_64;
    a2->f0x40_64 = (uint64_t)this;
    v20 = this->f0x1d0_64;
    if (v20 == 0) {
        v21 = (void *)this->f0x258_64;
        if (v21 == NULL) {
            v21 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        }
        v20 = VCALL(v21, 98)(v21, local_88, v8, insert128(0x41a00000, as_u32(v17), 0, 32)) /* likely */;
    }
    a2->f0x38_64 = v20;
    return 0;
}
