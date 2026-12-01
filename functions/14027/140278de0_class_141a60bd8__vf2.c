/* class_141a60bd8::vf2 @ 0x140278de0
 * name: class_141a60bd8::vf2 (vtable); C name class_141a60bd8__vf2
 * 648 bytes, 39 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6220
 * calls:
 *   0x140278e2d (indirect)
 *   0x140278e45 (indirect)
 *   0x140278ea8 sub_1402c4250
 *   0x140278f80 sub_1402c4250
 *   0x140278fd1 memcpy (import)
 *   0x140279015 sub_1402c4290
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422ac008 g_1422ac008 read 4
 *   0x1423afe18 g_1423afe18 read|write 4
 * class: class_141a60bd8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141a60bd8 vtable_141a60bd8 [code]
 * interface:
 *   signature: i64@rax class_141a60bd8__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140278de0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278de0_2) == 216, "");

struct s_140278de0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278de0_1) == 216, "");

struct class_141a60bd8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x14_32, f0x18_32, f0x20_64, f0x28_8, f0x70_64 */

struct s_140278de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140278de0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278de0_32) == 24, "");

struct s_140278de0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[1100];
            uint64_t f0x450_64; /* struct s_140278de0_1 * */
            uint64_t f0x458_64; /* struct s_140278de0_2 * */
            uint32_t f0x460_32;
            union { uint32_t f0x464_32; float f0x464_f32; };
            union { uint32_t f0x468_32; float f0x468_f32; };
            uint8_t _pad_0x46c[8];
            uint32_t f0x474_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278de0_33) == 1144, "");

struct s_140278de0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
    uint8_t _pad_0x64[80];
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278de0_34) == 181, "");

// 0x140278de0 class_141a60bd8__vf2 (648 bytes)
// likely: the result (heuristic)
uint64_t class_141a60bd8__vf2(struct class_141a60bd8 *this, struct s_140278de0_1 *a2, struct s_140278de0_2 *a3)
{
    float v1, v5;
    void *v2, *v4, *v14, *v19;
    uint128_t v3;
    struct s_140278de0_32 *v6;
    uint32_t v7, v12, v15;
    struct s_140278de0_33 *v8;
    struct s_140278de0_34 *v9;
    uint64_t v10, v17, v18, v23, v24;
    int32_t v11, v13, v16, v20, v21;
    int64_t v22;

    *(uint32_u *)&g_1423afe18 = *(uint32_u *)&g_1423afe18 + 1;
    if ((this->f0x8_8 & 2) == 0) {
        v1 = *(float_u *)&g_1422ac008;
    } else {
        v2 = (void *)a3->f0xd0_64;
        v3 = VCALL(v2, 5)(v2, *(uint32_u *)&g_1422ac008) /* likely */;
        v4 = (void *)a2->f0xd0_64;
        v1 = f32_min_x86(as_f32((uint32_t)VCALL(v4, 5)(v4, *(uint32_u *)&g_1422ac008) /* likely */), as_f32((uint32_t)v3));
    }
    v5 = f32_min_x86(a2->f0xc4_f32, a3->f0xc4_f32);
    v6 = (struct s_140278de0_32 *)this->f0x70_64;
    v7 = v6->f0x8_32;
    if (v7 == 0) {
        if ((this->f0x8_8 & 4) != 0) {
            return 0;
        }
        v8 = (struct s_140278de0_33 *)sub_1402c4250(1152, 16) /* likely */;
    } else {
        v8 = (struct s_140278de0_33 *)v6->f0x10_64;
        v6->f0x10_64 = v8->f0x0_64;
        v6->f0x8_32 = v7 - 1;
    }
    if (v8 != NULL) {
        v8->f0x0_32 = 1025;
        v9 = (void *)v8 + 104;
        v10 = 4;
        do {
            *(uint64_u *)((void *)v9 - 8) = 0;
            v9->f0x0_64 = 0;
            v9->f0x8_64 = 0;
            v9->f0x10_64 = 0;
            v9->f0x38_64 = 0;
            v9->f0x40_8 = 0;
            v9->f0x44_64 = 0;
            v9->f0x4c_64 = 0;
            v9->f0x54_64 = 0;
            v9->f0x5c_64 = 0;
            v9->f0xb4_8 = 0;
            v9 = (void *)v9 + 272;
            v10 = v10 - 1;
        } while (v10 != 0);
        v8->f0x450_64 = (uint64_t)a2;
        v8->f0x458_64 = (uint64_t)a3;
        v8->f0x460_32 = 0;
        v8->f0x464_f32 = v1;
        v8->f0x468_f32 = v5;
    }
    v8->f0x474_32 = this->f0x14_32;
    v11 = this->f0x18_32;
    v12 = this->f0x14_32;
    if (v12 == (uint32_t)v11) {
        if (v12 == 0) {
            v13 = 1;
        } else {
            v13 = v12 << 1;
        }
        if (v11 < v13) {
            if (v13 == 0) {
                v14 = NULL;
            } else {
                v14 = (void *)sub_1402c4250((int64_t)v13 << 3, 16) /* likely */;
            }
            v15 = this->f0x14_32;
            if ((int32_t)v15 < 1 || v15 < 2) {
                v16 = 0;
            } else {
                v17 = this->f0x20_64;
                v18 = (int64_t)(int32_t)(v15 - 1) << 3;
                v19 = v14 + v18;
                if (((uint64_t)v14 > v17 + v18 || (uint64_t)v19 < v17) && ((uint64_t)v14 > (uint64_t)&this->f0x20_64 || (uint64_t)v19 < (uint64_t)&this->f0x20_64)) {
                    memcpy(v14, v17, (int64_t)(int32_t)v15 << 3, v19) /* likely */;
                    v20 = 0;
                    do {
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v20 < (int32_t)v15);
                    v16 = v21;
                } else {
                    v16 = 0;
                }
            }
            if (v16 < (int32_t)v15) {
                v22 = v16;
                do {
                    v23 = v22 << 3;
                    *(uint64_u *)(v14 + v23) = *(uint64_u *)(this->f0x20_64 + v23);
                    v22 = v22 + 1;
                } while (v22 < (int32_t)v15);
            }
            v24 = this->f0x20_64;
            if (v24 != 0) {
                if (this->f0x28_8 != 0) {
                    sub_1402c4290(v24);
                }
                this->f0x20_64 = 0;
            }
            this->f0x28_8 = 1;
            this->f0x20_64 = (uint64_t)v14;
            this->f0x18_32 = v13;
        }
    }
    *(ptr_u *)(this->f0x20_64 + ((int64_t)(int32_t)this->f0x14_32 << 3)) = v8;
    this->f0x14_32 = this->f0x14_32 + 1;
    return (uint64_t)v8;
}
