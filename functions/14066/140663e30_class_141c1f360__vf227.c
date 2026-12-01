/* class_141c1f360::vf227 @ 0x140663e30
 * name: class_141c1f360::vf227 (vtable); C name class_141c1f360__vf227
 * 542 bytes, 13 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066401c sub_140817770
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c1f360 (slot 227, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 227 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 227 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 227 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 227 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: i32@rax class_141c1f360__vf227(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x280_64, f0x2d0_64, f0x3c0_64, f0x3d0_32, f0x3d4_32, f0x3d8_32 */

struct s_140663e30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[556];
            uint32_t f0x2c8_32;
            uint8_t _pad_0x2cc[372];
            uint64_t f0x440_64; /* struct s_140663e30_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663e30_32) == 1096, "");

struct s_140663e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663e30_33) == 608, "");

struct s_140663e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[45];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663e30_34) == 202, "");

struct s_140663e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663e30_35) == 94, "");

struct s_140663e30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140663e30_37 * */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663e30_36) == 136, "");

struct s_140663e30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663e30_37) == 156, "");

// 0x140663e30 class_141c1f360__vf227 (542 bytes)
// likely: the result (heuristic)
int32_t class_141c1f360__vf227(struct class_141c1f360 *this)
{
    struct s_140663e30_32 *v1;
    struct s_140663e30_33 *v2;
    struct s_140663e30_34 *v3;
    struct s_140663e30_36 *v4;
    struct s_140663e30_37 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v18, v20;
    uint64_t v19, v21;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;

    v1 = (struct s_140663e30_32 *)this->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140663e30_33 *)v1->f0x440_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v1->f0x2c8_32 & 0x400) == 0) {
        return ~(*(uint32_u *)(this->f0x280_64 + 712) >> 12) & 1;
    }
    v3 = (struct s_140663e30_34 *)this->f0x2d0_64;
    if (v3 == NULL || *(uint16_u *)(this->f0x20_64 + 92) != 503) {
        return ~(*(uint32_u *)(this->f0x280_64 + 712) >> 12) & 1;
    }
    v4 = (struct s_140663e30_36 *)this->f0x3c0_64;
    if (v4 != NULL && v4->f0x80_64 == (uint64_t)v3) {
        v5 = (struct s_140663e30_37 *)v4->f0x78_64;
        v6 = this->f0x3d4_f32;
        v7 = this->f0x3d0_f32;
        v8 = v5->f0x90_f32;
        v9 = v5->f0x94_f32;
        v10 = v1->f0x90_f32;
        v11 = v1->f0x98_f32;
        v12 = v1->f0x94_f32;
        v13 = (v12 - v9) * v6 + (v10 - v8) * v7 + (v11 - v5->f0x98_f32) * this->f0x3d8_f32;
        v14 = v11 - (v13 * this->f0x3d8_f32 + v5->f0x98_f32);
        v15 = v10 - (v13 * v7 + v8);
        v16 = v12 - (v13 * v6 + v9);
        v17 = v2->f0x25c_f32;
        if (v17 * 0.5f * v17 > v16 * v16 + v15 * v15 + v14 * v14) {
            return 0;
        }
    }
    if (v3->f0xc9_8 != 2) {
        local_78 = 0;
        local_70 = 0;
        v18 = v1->f0x98_32;
        local_68 = v1->f0x90_64;
        v19 = v3->f0x90_64;
        local_60 = v18;
        v20 = v3->f0x98_32;
        local_58 = v19;
        local_50 = v20;
        sub_140817770(v1, &local_78, &local_58, &local_68, 0, /*out rax*/ &v21);
        if ((uint32_t)v21 != 0) {
            return 0;
        }
    }
    return ~(*(uint32_u *)(this->f0x280_64 + 712) >> 12) & 1;
}
