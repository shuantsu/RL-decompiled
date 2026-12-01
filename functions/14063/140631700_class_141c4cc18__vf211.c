/* class_141c4cc18::vf211 @ 0x140631700
 * name: class_141c4cc18::vf211 (vtable); C name class_141c4cc18__vf211
 * 1010 bytes, 41 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140631762 (indirect)
 *   0x140631827 sub_1406447b0
 *   0x140631831 sub_1403378d0
 *   0x140631889 sub_14062e1e0
 *   0x1406318b2 sub_140630820
 *   0x1406318df sub_14062e1e0
 *   0x140631916 sub_140630d50
 *   0x1406319b2 memmove (import)
 *   0x140631a00 sub_1402d7bd0
 *   0x140631a28 sub_140324c10
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7920 g_1423e7920 read 8
 *   0x1423e7928 g_1423e7928 read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141c4cc18 (slot 211, introduced)
 * vtable slots:
 *   slot 211 of 0x141c4cc18 vtable_141c4cc18 [code]
 * interface:
 *   signature: void class_141c4cc18__vf211(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read rdx, r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140630d50_3; /* likely: accessed elsewhere (types.h) */

struct class_141c4cc18; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x268_64, f0x500_64, f0x508_32, f0x590_64, f0x598_32, f0x5a0_64, f0x5a8_32, f0x5ac_32, f0x5b0_64 */

struct s_140631700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631700_32) == 97, "");

struct s_140631700_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_140631700_35 * */
            uint8_t _pad_0x68[12];
            uint8_t f0x74_8;
            uint8_t _pad_0x75[27];
            uint32_t f0x90_32;
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint8_t _pad_0x98[464];
            uint32_t f0x268_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631700_33) == 620, "");

struct s_140631700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[436];
    uint32_t f0x26c_32;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631700_34) == 632, "");

struct s_140631700_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631700_35) == 512, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140631700_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[436];
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631700_36) == 624, "");

struct s_140631700_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    union { uint32_t f0x548_32; float f0x548_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631700_37) == 1356, "");

struct s_140631700_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631700_38) == 1172, "");

// 0x140631700 class_141c4cc18__vf211 (1010 bytes)
// likely: that there is no result (heuristic)
void class_141c4cc18__vf211(struct class_141c4cc18 *this, uint128_t a2, struct s_140630d50_3 *a3)
{
    uint64_t v1, v5, v19, v23, v24;
    int32_t v2, v4, v6, v11, v12, v15, v18, v20, v21, v22, v25;
    struct s_140631700_32 *v3;
    struct s_140631700_33 *v7;
    struct s_140631700_34 *v8, *v26, *v27;
    struct s_140631700_35 *v9;
    struct s_140631700_36 *v10;
    int64_t v13;
    uint32_t v14, v16;
    void *v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    if ((int32_t)this->f0x508_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x500_64);
            if (v3 != NULL && (v3->f0x60_8 & 1) == 0) {
                if ((uint32_t)VCALL(v3, 78)(v3, this, a2, a3) /* likely */ != 0) break;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x508_32);
    }
    shadow_0 = 0;
    if ((int32_t)this->f0x598_32 >= 1) {
        shadow_3 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + this->f0x590_64);
            if ((v7->f0x74_8 & 2) == 0) {
                v8 = (struct s_140631700_34 *)this->f0x5b0_64;
                v9 = (struct s_140631700_35 *)v7->f0x60_64;
                if (v8 != NULL) {
                    v8->f0x90_64 = *(uint64_u *)&g_1423e7980;
                    v8->f0x98_32 = *(uint32_u *)&g_1423e7988;
                    v8->f0x9c_64 = *(uint64_u *)&g_1423e7920;
                    v8->f0xa4_32 = *(uint32_u *)&g_1423e7928;
                    if (v9 != NULL) {
                        v10 = (struct s_140631700_36 *)sub_1403378d0(sub_1406447b0(), 0);
                        if (v10 != NULL) {
                            v8->f0x26c_32 = v10->f0x26c_32;
                            v8->f0x270_32 = v9->f0x1fc_32;
                            v8->f0xa8_32 = v10->f0xa8_32;
                            v8->f0xac_64 = v10->f0xac_64;
                            v8->f0xb4_32 = v10->f0xb4_32;
                            sub_14062e1e0((void *)v8 + 632, (void *)v9 + 144);
                            v8->f0x274_32 = v9->f0x1f8_32;
                        }
                    }
                }
                sub_140630820(v7, insert128(a2, as_u32(as_f32((uint32_t)a2) / *(float_u *)(this->f0x130_64 + 1352)), 0, 32), 0);
                if ((*(uint32_u *)(this->f0x268_64 + 1168) & 0x20000000) == 0) {
                    sub_14062e1e0((void *)v7 + 256, this->f0x5b0_64 + 632);
                    v7->f0x268_32 = *(uint32_u *)(this->f0x5b0_64 + 628);
                }
                if (v7->f0x94_f32 > 0.0f) {
                    sub_140630d50(this, this->f0x5b0_64, v7, a3);
                }
            }
            if ((uint8_t)(v7->f0x74_32 & 6) != 6) goto continue_b35;
            v11 = this->f0x598_32;
            if (v11 != 0) {
                v12 = 0;
                v13 = 0;
                v14 = *(uint64_u *)this->f0x590_64 != (uint64_t)v7;
                v15 = 0;
                do {
                    v13 = v13 + 1;
                    v16 = v12 + 1;
                    if (v13 < v11) {
                        v17 = (void *)(this->f0x590_64 + (v13 << 3));
                        while (v14 == (*(uint64_u *)v17 != (uint64_t)v7)) {
                            v16 = v16 + 1;
                            v13 = v13 + 1;
                            if (v13 >= v11) break;
                            v17 = v17 + 8;
                        }
                    }
                    v18 = v16 - v12;
                    if (v14 == 0) goto continue_b28;
                    if (v15 != v12) {
                        v19 = this->f0x590_64;
                        memmove(v19 + ((int64_t)v15 << 3), v19 + ((int64_t)v12 << 3), (int64_t)v18 << 3) /* likely */;
                    }
                    v15 = v15 + v18;
                continue_b28:
                    v12 = v16;
                    v14 = v14 ^ 1;
                } while (v13 < v11);
                v6 = shadow_0;
                v5 = shadow_3;
                a3 = (struct s_140630d50_3 *)shadow_2;
                this->f0x598_32 = v15;
            }
            v20 = this->f0x5a8_32;
            v21 = this->f0x5ac_32;
            v22 = v20 + 1;
            this->f0x5a8_32 = v22;
            if (v22 > v21) {
                v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 8);
                this->f0x5ac_32 = v23;
                v24 = this->f0x5a0_64;
                if (v24 != 0 || (int32_t)v23 >= 1) {
                    this->f0x5a0_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0x5a0_64 + ((int64_t)v20 << 3)) = v7;
            v6 = v6 - 1;
            v5 = v5 - 8;
        continue_b35:
            v25 = v6 + 1;
            v7->f0x90_32 = 0x3f800000;
            v5 = v5 + 8;
            shadow_0 = v25;
            shadow_3 = v5;
            v6 = v25;
        } while (v6 < (int32_t)this->f0x598_32);
    }
    v26 = (struct s_140631700_34 *)this->f0x5b0_64;
    if (v26 != NULL) {
        v26->f0x90_64 = *(uint64_u *)&g_1423e7980;
        v26->f0x98_32 = *(uint32_u *)&g_1423e7988;
        v27 = (struct s_140631700_34 *)this->f0x5b0_64;
        v27->f0x9c_64 = *(uint64_u *)&g_1423e7920;
        v27->f0xa4_32 = *(uint32_u *)&g_1423e7928;
    }
    return;
}
