/* sub_1409a2cf0 @ 0x1409a2cf0
 * 1061 bytes, 39 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a2d4d (indirect)
 *   0x1409a2d85 (indirect)
 *   0x1409a2dae (indirect)
 *   0x1409a2dd7 (indirect)
 *   0x1409a2dec (indirect)
 *   0x1409a2e05 (indirect)
 *   0x1409a2e20 (indirect)
 *   0x1409a2e38 (indirect)
 *   0x1409a2e57 (indirect)
 *   0x1409a2e73 (indirect)
 *   0x1409a2e92 (indirect)
 *   0x1409a2ec5 (indirect)
 *   0x1409a2ecd (indirect)
 *   0x1409a2f0f (indirect)
 *   0x1409a2fab (indirect)
 *   0x1409a2fd9 (indirect)
 *   0x1409a2ff8 sub_1402d7bd0
 *   0x1409a3012 sub_140324c10
 *   0x1409a302b memset (import)
 *   0x1409a30db (indirect)
 *   0x1409a30ea sub_140324820
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409a2cf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1409a2cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1409a2cf0_32 * */
    uint8_t _pad_0x288[628];
    uint8_t f0x4fc_8;
    uint8_t _pad_0x4fd[163];
    uint64_t f0x5a0_64; /* pointer */
    uint8_t _pad_0x5a8[156];
    union { uint32_t f0x644_32; float f0x644_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2cf0_0) == 1608, "");

struct s_1409a2cf0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[648];
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[4];
            uint64_t f0x290_64; /* pointer */
            uint32_t f0x298_32;
            uint8_t _pad_0x29c[8];
            union { uint32_t f0x2a4_32; float f0x2a4_f32; };
            uint8_t f0x2a8_8;
            uint8_t _pad_0x2a9[7];
            uint64_t f0x2b0_64; /* pointer */
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[32];
            uint32_t f0x2dc_32;
            uint8_t _pad_0x2e0[36];
            uint8_t f0x304_8;
            uint8_t _pad_0x305[3];
            union { uint32_t f0x308_32; float f0x308_f32; };
            union { uint32_t f0x30c_32; float f0x30c_f32; };
            uint8_t _pad_0x310[4];
            union { uint32_t f0x314_32; float f0x314_f32; };
            union { uint32_t f0x318_32; float f0x318_f32; };
            uint32_t f0x31c_32;
            uint32_t f0x320_32;
            uint32_t f0x324_32;
            uint8_t _pad_0x328[4];
            union { uint32_t f0x32c_32; float f0x32c_f32; };
            union { uint32_t f0x330_32; float f0x330_f32; };
            union { uint32_t f0x334_32; float f0x334_f32; };
            uint32_t f0x338_32;
            uint32_t f0x33c_32;
            uint8_t _pad_0x340[4];
            uint8_t f0x344_8;
            uint8_t _pad_0x345[35];
            uint8_t f0x368_8;
            uint8_t _pad_0x369[3];
            uint32_t f0x36c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[772];
            uint32_t f0x304_32;
            uint8_t _pad1_0x308[60];
            uint32_t f0x344_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2cf0_32) == 880, "");

// 0x1409a2cf0 sub_1409a2cf0 (1061 bytes)
// likely: that there is no result (heuristic)
void sub_1409a2cf0(struct s_1409a2cf0_0 *a1)
{
    void *v1, *v20, *v21, *v30;
    struct s_1409a2cf0_32 *v2, *v8, *v10, *v23, *v31;
    uint64_t v3, v4, v5, v6, v7, v19, v26;
    uint32_t v9, v11, v13, v14, v15, v17, v18;
    uint8_t v12, v16;
    int32_t v22, v25, v27, v28, v32;
    float v24, v29;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (void *)a1->f0x5a0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1409a2cf0_32 *)a1->f0x280_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v1, 19)(v1, v2->f0x314_f32 * 0.02f) /* likely */;
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 24);
    ((fn_t)v3)(v1, v3) /* likely */;
    v4 = *(uint64_u *)(*(uint64_u *)v1 + 40);
    ((fn_t)v4)(v1, v4) /* likely */;
    v5 = *(uint64_u *)(*(uint64_u *)v1 + 72);
    ((fn_t)v5)(v1, v5) /* likely */;
    VCALL(v1, 27)(v1, *(uint32_u *)(a1->f0x280_64 + 796)) /* likely */;
    VCALL(v1, 28)(v1, *(uint32_u *)(a1->f0x280_64 + 800)) /* likely */;
    VCALL(v1, 11)(v1, *(uint32_u *)(a1->f0x280_64 + 804)) /* likely */;
    VCALL(v1, 91)(v1, *(uint32_u *)(a1->f0x280_64 + 828)) /* likely */;
    VCALL(v1, 13)(v1, f32_max_x86(*(float_u *)(a1->f0x280_64 + 812), 0.0f)) /* likely */;
    VCALL(v1, 71)(v1, f32_max_x86(*(float_u *)(a1->f0x280_64 + 816), 0.0f)) /* likely */;
    VCALL(v1, 73)(v1, f32_max_x86(*(float_u *)(a1->f0x280_64 + 820), 0.0f)) /* likely */;
    v6 = *(uint64_u *)(*(uint64_u *)v1 + 136);
    ((fn_t)v6)(v1, v6) /* likely */;
    VCALL(v1, 95)(v1, /*out rax*/ &v7) /* likely */;
    v8 = (struct s_1409a2cf0_32 *)a1->f0x280_64;
    if ((v8->f0x344_8 & 2) == 0) {
        if ((v8->f0x304_8 & 1) == 0) {
            v9 = (uint32_t)v7 & 0xffffff3f;
        } else {
            v9 = (uint32_t)v7 | 0x40;
        }
    } else {
        v9 = (uint32_t)v7 | 0xc0;
    }
    VCALL(v1, 15)(v1, v8->f0x36c_32) /* likely */;
    v10 = (struct s_1409a2cf0_32 *)a1->f0x280_64;
    if ((v10->f0x368_8 & 1) == 0 || v10->f0x2b8_32 != 0) {
        v11 = v9 & 0xffffefff;
    } else {
        v11 = v9 | 0x1000;
    }
    v12 = v10->f0x304_32;
    v13 = (v12 & 2) == 0 ? v11 & 0xfffffeff : v11 | 0x100;
    v14 = (a1->f0x4fc_8 & 2) == 0 ? v13 & 0xfffffffb : v13 | 4;
    v15 = (v12 & 4) == 0 ? v14 & 0xffffbfff : v14 | 0x4000;
    v16 = v10->f0x344_32;
    v17 = (v16 & 8) == 0 ? v15 & 0xfffffffe : v15 | 1;
    v18 = (v16 & 4) == 0 ? v17 & 0xfffffff7 : v17 | 8;
    VCALL(v1, 94)(v1, (v16 & 0x10) == 0 ? v18 & 0xfffffdff : v18 | 0x200, v10) /* likely */;
    if ((*(uint8_t *)(a1->f0x280_64 + 680) & 1) == 0) {
        return;
    }
    v19 = VCALL(v1, 64)(v1, __noarg, __noarg, __noarg, 0, 0) /* likely */;
    local_30 = v19;
    if ((int32_t)v19 < 1) {
        v20 = NULL;
        v21 = NULL;
    } else {
        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v19, 0, 16);
        local_2c = v22;
        if (v22 < 1) {
            v20 = NULL;
            v21 = NULL;
        } else {
            v20 = (void *)sub_140324c10(0, (uint32_t)(v22 << 4), 8) /* likely */;
            local_38 = (uint64_t)v20;
            v21 = v20;
        }
    }
    memset(v20, 0, (int64_t)(int32_t)v19 << 4) /* likely */;
    v23 = (struct s_1409a2cf0_32 *)a1->f0x280_64;
    v24 = v23->f0x2a4_f32 * 0.02f;
    if ((int32_t)v23->f0x288_32 >= 1) {
        v25 = 0;
        v26 = 0;
        do {
            v27 = v23->f0x2dc_32;
            if ((int32_t)v23->f0x2b8_32 < 1) {
                v28 = v25;
            } else {
                v28 = *(uint32_u *)(v26 + v23->f0x2b0_64);
            }
            if (v25 >= v27) {
                v29 = 0.0f;
            } else {
                v29 = v24;
            }
            v30 = v21 + ((int64_t)v28 << 4);
            *(float_u *)v30 = v29;
            v31 = (struct s_1409a2cf0_32 *)a1->f0x280_64;
            if ((int32_t)v31->f0x298_32 >= 1) {
                *(float_u *)v30 = v29 * *(float_u *)(v31->f0x290_64 + v26);
            }
            v32 = v25 + 1;
            v23 = (struct s_1409a2cf0_32 *)a1->f0x280_64;
            v25 = v32;
            v26 = v26 + 4;
        } while (v25 < (int32_t)v23->f0x288_32);
    }
    VCALL(v1, 63)(v1, v21, 16) /* likely */;
    if (v21 != NULL) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
