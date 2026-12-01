/* sub_140afe370 @ 0x140afe370
 * 551 bytes, 38 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afe3d2 GetOutermost
 *   0x140afe3e0 GetOutermost
 *   0x140afe3e8 sub_1403ada40
 *   0x140afe429 rand (import)
 *   0x140afe539 sub_1405ff2e0
 *   0x140afe544 (indirect)
 *   0x140afe578 sub_140af3ff0
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1422fc0a0 g_1422fc0a0 read 4
 * interface:
 *   signature: i64@rax sub_140afe370(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afe370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140afe370_0 * */
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[52];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[233];
    uint8_t f0x186_8;
    uint8_t _pad_0x187[217];
    uint64_t f0x260_64; /* struct s_140afe370_33 * */
    uint8_t _pad_0x268[104];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[76];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[144];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe370_0) == 952, "");

struct s_140afe370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe370_32) == 300, "");

struct s_140afe370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[32];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[160];
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe370_33) == 336, "");

struct s_140afe370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe370_34) == 132, "");

struct s_140afe370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140afe370_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe370_35) == 136, "");

struct s_140afe370_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afe370_36) == 100, "");

// 0x140afe370 sub_140afe370 (551 bytes)
// likely: the result (heuristic)
uint64_t sub_140afe370(struct s_140afe370_0 *a1)
{
    uint8_t v1, v25;
    uint32_t v2, v5, v18, v21, v24;
    struct s_140afe370_0 *v3, *v19;
    uint64_t v4, v6, v8;
    struct s_140afe370_33 *v7;
    float v9;
    void *v10, *v13, *v17;
    int32_t v11, v14, v20, v22, v23;
    struct s_140afe370_34 *v12;
    struct s_140afe370_35 *v15;
    struct s_140afe370_36 *v16;

    v1 = a1->f0x186_8;
    if (*(uint32_u *)&g_1422fc0a0 == 0 || v1 > *(int32_u *)&g_1422c3e08) {
        return v1;
    }
    v2 = a1->f0x10_32;
    if ((v2 >> 25) & 1) {
        return v2;
    }
    v3 = a1;
    do {
        v4 = v3->f0x10_32;
        if ((v4 & 0x600) != 0) {
            return v4;
        }
        v3 = (struct s_140afe370_0 *)v3->f0x40_64;
    } while (v3 != NULL);
    v5 = *(uint32_u *)(GetOutermost(a1) + 296);
    v6 = GetOutermost(a1);
    v4 = sub_1403ada40();
    if (!((v5 >> 17) & 1) && v6 != v4) {
        return v4;
    }
    v7 = (struct s_140afe370_33 *)a1->f0x260_64;
    if (v7 != NULL) {
        a1->f0x3b4_32 = v7->f0x148_32;
        if ((v7->f0xa4_32 & 0x200) != 0) {
            v8 = rand(__noarg, v3) /* likely */;
            v7 = (struct s_140afe370_33 *)a1->f0x260_64;
            v9 = v7->f0x14c_f32;
            a1->f0x3b4_f32 = (v7->f0x148_f32 - v9) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) / 32767.0f) + v9;
        }
        if ((int32_t)v7->f0x80_32 >= 1) {
            v10 = (void *)v7->f0x78_64;
            v11 = 0;
            do {
                v12 = *(ptr_u *)v10;
                if (v12 == NULL) goto continue_b25;
                if ((int32_t)v12->f0x80_32 < 1) goto continue_b25;
                v13 = (void *)v12->f0x78_64;
                v14 = 0;
                do {
                    v15 = *(ptr_u *)v13;
                    if (v15 == NULL) goto continue_b24;
                    v16 = (struct s_140afe370_36 *)v15->f0x80_64;
                    if (v16 == NULL || (v16->f0x60_32 & 0x800) == 0) {
                        if ((int32_t)v15->f0x78_32 < 1) goto continue_b24;
                        v17 = (void *)v15->f0x70_64;
                        v18 = 0;
                        for (;;) {
                            v19 = *(ptr_u *)v17;
                            if (v19 != NULL && (v19->f0x60_32 & 0x800) != 0) break;
                            v20 = v18 + 1;
                            if (v20 >= (int32_t)v15->f0x78_32) goto continue_b24;
                            v17 = v17 + 8;
                            v18 = v20;
                        }
                    }
                    v21 = 0x100000;
                    goto L_b27;
                continue_b24:
                    v22 = v14 + 1;
                    v13 = v13 + 8;
                    v14 = v22;
                } while (v14 < (int32_t)v12->f0x80_32);
            continue_b25:
                v23 = v11 + 1;
                v10 = v10 + 8;
                v11 = v23;
            } while (v11 < (int32_t)v7->f0x80_32);
        }
        v21 = 0;
    L_b27:
        a1->f0x2d0_32 = a1->f0x2d0_32 & 0xffefffff;
        a1->f0x2d0_32 = a1->f0x2d0_32 | v21;
    }
    if ((a1->f0x2d0_32 & 0x104000) != 0 && a1->f0x9c_8 == 1) {
        sub_1405ff2e0(a1, 2);
    }
    v4 = VCALL(a1, 174)(a1) /* likely */;
    if ((a1->f0x98_8 & 1) != 0) {
        v24 = a1->f0x2d0_32;
        v25 = (uint8_t)v24 & 0x89;
        v4 = ((uint64_t)v24 & 0xffffffffffffff00) | v25;
        a1->f0x320_32 = 0;
        if (v25 == 1 && ((uint8_t)v24 & 0x8a) != 128) {
            v4 = sub_140af3ff0(a1, 0) /* likely */;
        }
    }
    return v4;
}
