/* class_141b7eaa0::vf79 @ 0x1405b0000
 * name: class_141b7eaa0::vf79 (vtable); C name class_141b7eaa0__vf79
 * 520 bytes, 20 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b0080 sub_14053af80
 *   0x1405b008c sub_14053e2c0
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * class: class_141b7eaa0 (slot 79, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 79 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 79 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 79 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 79 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 79 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 79 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 79 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 79 of 0x141b99500 vtable_141b99500 [code]
 *   slot 79 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 79 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 79 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 79 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 79 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 79 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 79 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 79 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf80 at 0x1405aff2b, through class_141b7eaa0::vf79
 */
struct s_1405b0000_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0000_1) == 28, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_1405b0000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405b0000_33 * */
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[11];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[212];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0000_32) == 401, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405b0000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405b0000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0000_33) == 136, "");

// 0x1405b0000 class_141b7eaa0__vf79 (520 bytes)
// likely: the result (heuristic)
struct s_1405b0000_1 *class_141b7eaa0__vf79(struct class_141b7eaa0 *this, struct s_1405b0000_1 *a2, uint32_t a3)
{
    uint32_t v1, v18, v24;
    void *v2;
    struct s_1405b0000_32 *v3;
    struct s_1405b0000_33 *v4;
    uint8_t v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23;
    uint8_t local_58[16];
    uint8_t local_40[4];

    a2->f0xc_64 = 0;
    a2->f0x14_32 = 0;
    a2->f0x0_64 = a2->f0xc_64;
    a2->f0x8_32 = 0;
    a2->f0x18_8 = 0;
    if (this->f0x78_32 == 0) {
        return a2;
    }
    v1 = 0;
    v2 = *(ptr_u *)&g_1424f66d0;
    do {
        v3 = *(ptr_u *)(this->f0x70_64 + ((int64_t)(int32_t)v1 << 3));
        if (v3 == NULL) goto continue_b16;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
            v2 = *(ptr_u *)&g_1424f66d0;
            if (v2 == NULL) goto L_b10;
        }
        v4 = (struct s_1405b0000_33 *)v3->f0x50_64;
        if (v4 == NULL) goto continue_b16;
        while (v4 != v2) {
            v4 = (struct s_1405b0000_33 *)v4->f0x80_64;
            if (v4 == NULL) goto continue_b16;
        }
    L_b10:
        if ((v3->f0x98_8 & 1) == 0 || (a3 == 0 && (v3->f0x190_8 & 4) == 0)) goto continue_b16;
        v5 = a2->f0x18_8;
        v6 = v3->f0xa4_f32;
        v7 = v3->f0xa8_f32;
        v8 = v3->f0xac_f32;
        v9 = v3->f0xb0_f32;
        v10 = v3->f0xb4_f32;
        v11 = v6 + v9;
        v12 = v3->f0xb8_f32;
        v13 = v6 - v9;
        v14 = v7 - v10;
        *(uint8_t *)local_40 = 1;
        v15 = v8 - v12;
        v16 = v7 + v10;
        *(float_u *)&local_58[12] = v11;
        v17 = v8 + v12;
        *(float_u *)local_58 = v13;
        *(float_u *)&local_58[4] = v14;
        *(float_u *)&local_58[8] = v15;
        if (v5 == 0) {
            v18 = *(uint32_u *)local_40;
            *(uint128_u *)a2 = *(uint128_u *)local_58;
            a2->f0x10_64 = ((uint64_t)as_u32(v17) << 32) | as_u32(v16);
            a2->f0x18_32 = v18;
        } else {
            v19 = f32_min_x86(a2->f0x4_f32, v14);
            a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v13);
            v20 = a2->f0x8_f32;
            a2->f0x4_f32 = v19;
            v21 = f32_max_x86(a2->f0xc_f32, v11);
            a2->f0x8_f32 = f32_min_x86(v20, v15);
            v22 = a2->f0x10_f32;
            a2->f0xc_f32 = v21;
            v23 = f32_max_x86(a2->f0x14_f32, v17);
            a2->f0x10_f32 = f32_max_x86(v22, v16);
            a2->f0x14_f32 = v23;
        }
    continue_b16:
        v24 = v1 + 1;
        v1 = v24;
    } while (v1 < this->f0x78_32);
    return a2;
}
