/* class_141f17d80::vf40 @ 0x140fbb5f0
 * name: class_141f17d80::vf40 (vtable); C name class_141f17d80__vf40
 * 670 bytes, 35 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbb66f sub_1410049d0
 *   0x140fbb680 sub_141002360
 *   0x140fbb6d6 sub_140fbc4f0
 *   0x140fbb74c sub_140fadaf0
 *   0x140fbb7e0 sub_140fbc430
 *   0x140fbb862 (indirect)
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425183c8 g_1425183c8 read 1
 * class: class_141f17d80 (slot 40, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 40 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 40 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i32@rax class_141f17d80__vf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38 (unused), i64 a7@stack+0x40)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbb5f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbb5f0_34 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb5f0_2) == 16, "");

struct s_140fbb5f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[140];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb5f0_1) == 152, "");

struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x78_64, f0x108_32, f0x138_64, f0x18c_8 */

struct s_140fbb5f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbb5f0_32 * */
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb5f0_32) == 44, "");

struct s_140fbb5f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb5f0_33) == 33, "");

struct s_140fbb5f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb5f0_34) == 9, "");

struct s_140fbb5f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb5f0_35) == 336, "");

// 0x140fbb5f0 class_141f17d80__vf40 (670 bytes)
// likely: the result (heuristic)
int32_t class_141f17d80__vf40(struct class_141f17d80 *this, struct s_140fbb5f0_1 *a2, struct s_140fbb5f0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v17, v20;
    struct s_140fbb5f0_35 *v2;
    void *v3, *v11, *v12, *v16, *v22;
    struct s_140fbb5f0_32 *v4;
    float v5;
    struct s_140fbb5f0_33 *v6;
    uint32_t v7, v8, v9, v10, v13, v14, v18, v19;
    struct s_140fbb5f0_34 *v15;
    uint128_t v21;
    uint8_t local_38[16];

    v1 = a5;
    v2 = (struct s_140fbb5f0_35 *)a6;
    v3 = (void *)a8;
    if (v3 != this) {
        if ((a2->f0x90_8 & 1) != 0) {
            v4 = (struct s_140fbb5f0_32 *)this->f0x138_64;
            v5 = 0.0f;
            while (v4 != NULL) {
                v5 = v5 + v4->f0x28_f32;
                v4 = (struct s_140fbb5f0_32 *)v4->f0x0_64;
            }
            a2->f0x0_f32 = f32_max_x86(this->f0x108_f32, v5) + a2->f0x0_f32;
        }
        sub_1410049d0(this, a2, a4);
        sub_141002360(this, a2, a3, a4);
        if (v2 != NULL) {
            v6 = (struct s_140fbb5f0_33 *)this->f0x50_64;
            if (v6 != NULL) {
                if (v6->f0x20_8 != 0) {
                    v7 = v2->f0x148_32;
                    v8 = v2->f0x14c_32;
                    if (v7 >= v8) {
                        if ((uint8_t)sub_140fbc4f0(v2, v8 == 0 ? 1 : (v8 >> 1) + v8) == 0) {
                            v9 = 52;
                            return v9;
                        }
                    }
                    if (v7 >= v2->f0x14c_32) {
                        v9 = 52;
                        return v9;
                    }
                    v10 = v2->f0x148_32;
                    v11 = (void *)(v2->f0x140_64 + (uint64_t)v10 * 40);
                    v2->f0x148_32 = v10 + 1;
                    if (v11 == NULL) {
                        v9 = 52;
                        return v9;
                    }
                    *(uint64_u *)v11 = 0;
                    v12 = v11 + 8;
                    *(uint64_u *)v12 = 0;
                    *(uint32_u *)(v11 + 16) = 0;
                    *(uint64_u *)(v11 + 24) = 0;
                    *(uint64_u *)(v11 + 32) = 0;
                    *(uint64_u *)v12 = this == NULL ? 0 : (uint64_t)this + 8;
                    *(ptr_u *)v11 = this;
                    sub_140fadaf0((void *)this + 64, v11);
                }
            }
        }
        if (*(uint8_t *)&g_1425183c8 != 0 && (this->f0x18c_8 & 0x40) != 0) {
            v13 = a3->f0x8_32;
            v14 = (*(uint32_u *)&local_38[8] & 0xffffff71) | 0x71;
            *(ptr_u *)local_38 = this;
            *(uint32_u *)&local_38[8] = v14;
            v15 = (struct s_140fbb5f0_34 *)a3->f0x0_64;
            v16 = (void *)v15 + (uint64_t)v13 * 24;
            if (v15 != v16) {
                while (v15->f0x0_64 != (uint64_t)this || (v15->f0x8_8 & 1) == 0) {
                    v15 = (void *)v15 + 24;
                    if (v15 == v16) break;
                }
            }
            v17 = v15 == v16 ? 0 : (uint64_t)v15 + 16;
            if (v17 == 0) {
                v18 = a3->f0xc_32;
                if (v13 >= v18) {
                    if ((uint8_t)sub_140fbc430(a3, v18 == 0 ? 1 : (v18 >> 1) + v18) == 0) goto L_b30;
                }
                if (v13 < a3->f0xc_32) {
                    v19 = a3->f0x8_32;
                    a3->f0x8_32 = v19 + 1;
                    v20 = a3->f0x0_64 + (uint64_t)v19 * 24;
                    if (v20 != 0) {
                        v21 = *(uint128_u *)local_38;
                        *(uint32_u *)(v20 + 16) = 0;
                        *(uint128_u *)v20 = v21;
                    }
                }
            } else {
                *(uint32_u *)v17 = 0;
            }
        }
    L_b30:
        a2->f0x90_64 = a2->f0x90_64 & 0xffffffffffffffef;
        v22 = (void *)this->f0x78_64;
        if (v22 == NULL) {
            v9 = 1;
            return v9;
        }
        VCALL(v22, 40)(v22, a2, a3, a4, v1, v2, 0, v3, this) /* likely */;
        v9 = 1;
        return v9;
    }
    return 1;
}
