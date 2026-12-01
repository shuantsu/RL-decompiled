/* sub_14104ae60 @ 0x14104ae60
 * 892 bytes, 49 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104af8e sub_140fabf00
 *   0x14104b078 sub_14100c6e0
 *   0x14104b09b sub_14104a890
 *   0x14104b0a2 sub_14104a3b0
 *   0x14104b0b4 sub_14100c6e0
 *   0x14104b0cc sub_14104a180
 *   0x14104b0d6 sub_141049d70
 *   0x14104b150 memcpy (import)
 * structure: 28 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14104ae60(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r10, r11, r13, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104ae60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64; /* struct s_14104ae60_32 * */
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ae60_0) == 97, "");

struct s_14104ae60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[320];
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            union { uint32_t f0x148_32; float f0x148_f32; };
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            uint8_t f0x150_8;
            uint8_t _pad_0x151[3];
            union { uint32_t f0x154_32; float f0x154_f32; };
            union { uint32_t f0x158_32; float f0x158_f32; };
            union { uint32_t f0x15c_32; float f0x15c_f32; };
            union { uint32_t f0x160_32; float f0x160_f32; };
            uint8_t f0x164_8;
            uint8_t _pad_0x165[3];
            union { uint32_t f0x168_32; float f0x168_f32; };
            uint8_t _pad_0x16c[16];
            uint8_t f0x17c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint32_t f0x150_32;
            uint8_t _pad1_0x154[16];
            uint32_t f0x164_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ae60_1) == 381, "");

struct s_14104ae60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* struct s_14104ae60_32 * */
            uint8_t _pad_0x20[264];
            uint64_t f0x128_64; /* pointer */
            uint32_t f0x130_32;
            uint8_t _pad_0x134[100];
            union { uint32_t f0x198_32; float f0x198_f32; };
            uint8_t _pad_0x19c[8];
            uint32_t f0x1a4_32;
            uint8_t f0x1a8_8;
            uint8_t _pad_0x1a9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint32_t f0x1a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ae60_32) == 428, "");

struct s_14104ae60_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[39];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ae60_33) == 72, "");

// 0x14104ae60 sub_14104ae60 (892 bytes)
// likely: that there is no result (heuristic)
void sub_14104ae60(struct s_14104ae60_0 *a1, struct s_14104ae60_1 *a2, float a3, uint8_t a4, uint64_t a5)
{
    float v1, v2, v6, v7, v8, v9;
    uint8_t v3, v4, v5, v10, v12, v14, v23;
    uint64_t v11, v20;
    void *v13, *v15, *v16, *v18;
    struct s_14104ae60_32 *v17;
    uint16_t v19;
    struct s_14104ae60_33 *v21;
    uint32_t v22, v24, v25;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40;
    uint8_t local_3f;
    uint8_t local_3e;
    uint8_t local_3c;
    uint8_t local_38[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a2->f0x140_f32;
    v2 = a2->f0x154_f32;
    local_58 = as_u32(a3 * a1->f0x10_f32);
    *(uint128_u *)local_38 = 0;
    if (f32_lessgreater(v1, v2)) {
        v3 = 1;
    } else if (f32_lessgreater(a2->f0x144_f32, a2->f0x158_f32)) {
        v3 = 1;
    } else if (f32_lessgreater(a2->f0x148_f32, a2->f0x15c_f32)) {
        v3 = 1;
    } else if (f32_lessgreater(a2->f0x14c_f32, a2->f0x160_f32)) {
        v3 = 1;
    } else {
        v4 = a2->f0x164_8 ^ a2->f0x150_8;
        if ((v4 & 7) != 0) {
            v3 = 1;
        } else if ((v4 & 8) != 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    v5 = a2->f0x150_8;
    v6 = a2->f0x14c_f32 * 0.01f;
    local_3c = v3;
    local_40 = 0;
    local_54 = as_u32(v6);
    v7 = a2->f0x144_f32 * 0.01f;
    local_3f = v5 & 7;
    local_50 = as_u32(v1 * 0.01f);
    v8 = a2->f0x148_f32;
    local_4c = as_u32(v7);
    v9 = a2->f0x168_f32 * 0.01f;
    local_3e = 1;
    local_44 = as_u32(v9);
    local_48 = as_u32(v8 * 0.01f);
    if ((v5 & 8) != 0) {
        v10 = a2->f0x17c_8;
        local_40 = (v10 >> 3) & 7;
        if ((v10 & 0x40) != 0) {
            v11 = sub_140fabf00((void *)a2 + 360);
            if (v11 != 0) {
                v12 = *(uint8_t *)(v11 + 509);
                local_3e = (*(uint8_t *)(v11 + 523) >> 1) & 1;
                if (v12 == 255) {
                    v13 = NULL;
                } else {
                    v13 = (void *)(v11 + ((uint64_t)v12 + 2) * 24);
                    if (*(uint64_u *)v13 == 0) {
                        v13 = NULL;
                    }
                }
                v14 = *(uint8_t *)(v11 + 510);
                *(ptr_u *)local_38 = v13;
                if (v14 == 255) {
                    v15 = NULL;
                    *(ptr_u *)&local_38[8] = v15;
                } else {
                    v16 = (void *)(v11 + ((uint64_t)v14 + 2) * 24);
                    if (*(uint64_u *)v16 == 0) {
                        v16 = NULL;
                    }
                    *(ptr_u *)&local_38[8] = v16;
                }
            }
        }
    }
    v17 = (struct s_14104ae60_32 *)a1->f0x38_64;
    v18 = (void *)a5;
    while (v17 != NULL) {
        if ((v17->f0x1a8_8 & 1) == 0) {
            v17->f0x4_f32 = as_f32(local_58) * v17->f0x198_f32;
        } else {
            v19 = v17->f0x1a8_32;
            v17->f0x4_32 = 0;
            if (((uint8_t)(v19 >> 1) & 1) != 0) goto continue_b46;
        }
        if ((a2->f0x150_8 & 8) == 0 || v17->f0x1a4_32 == 3 || (a2->f0x17c_8 & 0x38) == 0) {
            if ((*(uint32_u *)sub_14100c6e0(v17, shadow_0) & 0xf00) == 0) {
                sub_141049d70(v17, v18);
            } else {
                sub_14104a180(v17, &local_58, v18);
            }
        } else if ((*(uint32_u *)sub_14100c6e0(v17, shadow_2) & 0xf00) == 768) {
            sub_14104a3b0(v17, &local_58, a2, v18);
        } else {
            sub_14104a890(v17, &local_58, a2, v18);
        }
        if (((uint8_t)(v17->f0x1a8_32 >> 1) & 1) == 0) {
            if ((a1->f0x60_8 & 2) != 0) goto continue_b46;
            v17->f0x0_32 = v17->f0x4_32;
            v17->f0x8_32 = v17->f0xc_32;
            if (a4 != 0) {
                v17->f0x0_32 = 0;
            }
        } else {
            v17->f0x0_32 = 0;
            v20 = v17->f0x128_64;
            if (v20 == (uint64_t)v17->f0x130_32 * 264 + v20) goto continue_b46;
            v21 = (struct s_14104ae60_33 *)(v20 + 184);
            for (;;) {
                if (v21->f0x28_64 == 0) goto continue_b41;
                v22 = *(uint32_u *)((void *)v21 - 8);
                if ((v22 & 0xf00) != 768) {
                    v23 = v22;
                } else {
                    v23 = v21->f0x0_32;
                }
                v24 = (((uint32_t)v23 + 7) & 0xfffffff8) * v21->f0x0_8;
                if (v24 != 0) {
                    memcpy(v21->f0x40_64, v21->f0x38_64, (uint64_t)v24 << 2) /* likely */;
                }
            continue_b41:
                if ((uint64_t)v21 + 80 != (uint64_t)v17->f0x130_32 * 264 + v17->f0x128_64) {
                    v21 = (void *)v21 + 264;
                } else {
                    break;
                }
            }
        }
    continue_b46:
        v17 = (struct s_14104ae60_32 *)v17->f0x18_64;
    }
    v25 = a2->f0x150_32;
    *(uint128_u *)&a2->f0x154_32 = *(uint128_u *)&a2->f0x140_32;
    a2->f0x164_32 = v25;
    return;
}
