/* sub_140af3ff0 @ 0x140af3ff0
 * 815 bytes, 52 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af406b sub_140b05bb0
 *   0x140af40ad sub_140af8b10
 *   0x140af40bf sub_140b05bb0
 *   0x140af4105 sub_1405d5570
 *   0x140af4153 (indirect)
 *   0x140af4166 (indirect)
 *   0x140af417f sub_140afe370
 *   0x140af41f0 sub_140af8b10
 *   0x140af4215 sub_140b05bb0
 *   0x140af424b sub_140b02e90
 *   0x140af4299 (indirect)
 *   0x140af42fb sub_140aa30d0
 *   0x140af4307 sub_14094ce20
 * structure: 25 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1422c3e78 g_1422c3e78 read 4
 *   0x1422fc0a0 g_1422fc0a0 read 4
 *   0x1422fc0a4 g_1422fc0a4 read 4
 *   0x1422fc140 g_1422fc140 arg
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140af3ff0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af3ff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140af3ff0_0 * */
    uint8_t _pad_0x48[120];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[56];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[122];
    uint8_t f0x186_8;
    uint8_t _pad_0x187[201];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[12];
    uint64_t f0x260_64; /* struct s_140af3ff0_32 * */
    uint8_t _pad_0x268[24];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[68];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[1];
    uint8_t f0x2d5_8;
    uint8_t _pad_0x2d6[42];
    union { uint32_t f0x300_32; float f0x300_f32; };
    union { uint32_t f0x304_32; float f0x304_f32; };
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[20];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af3ff0_0) == 804, "");

struct s_140af3ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af3ff0_32) == 98, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140af3ff0 sub_140af3ff0 (815 bytes)
// likely: the result (heuristic)
uint64_t sub_140af3ff0(struct s_140af3ff0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7, v9, v11, v17, v20, v23, v28;
    struct s_140af3ff0_0 *v2;
    uint64_t v3, v6, v8, v12, v21;
    uint8_t v4;
    int32_t v10, v13, v16;
    void *v14, *v15;
    bool v18;
    struct s_140af3ff0_32 *v19;
    float v22, v24, v26, v27;
    uint128_t v25, v29;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = a1->f0x10_32;
    if ((v1 >> 25) & 1) {
        return v1;
    }
    v2 = a1;
    do {
        v3 = v2->f0x10_32;
        if ((v3 & 0x600) != 0) {
            return v3;
        }
        v2 = (struct s_140af3ff0_0 *)v2->f0x40_64;
    } while (v2 != NULL);
    v4 = a1->f0x186_8;
    if (*(uint32_u *)&g_1422fc0a0 != (uint32_t)(uint64_t)v2 && v4 <= *(int32_u *)&g_1422c3e08) {
        if (*(uint32_u *)&g_1423c1728 != 1) {
            a1->f0x2d0_32 = a1->f0x2d0_32 | 0x200000;
        } else if (a1->f0x2d5_8 != 1) {
            if (*(uint32_u *)&g_1422fc0a4 != 1) {
                a1->f0x2d0_32 = a1->f0x2d0_32 | 0x200000;
            } else {
                v5 = a1->f0x104_32;
                local_38 = a1->f0x100_32;
                local_30 = a1->f0x108_32;
                local_34 = v5;
                v6 = sub_140af8b10(a1, &local_38);
                if ((uint32_t)v6 != a1->f0x308_32) {
                    sub_140b05bb0(a1, (uint32_t)v6);
                }
            }
        } else if (*(int32_u *)&g_1422c3e78 > (int32_t)(uint64_t)v2) {
            sub_140b05bb0(a1, 0);
        }
        if (a2 != 0) {
            a1->f0x2d0_32 = a1->f0x2d0_32 | 0x40;
        }
        a1->f0x2d0_32 = a1->f0x2d0_32 & 0xfffffffb;
        v7 = (a1->f0x2d0_32 & 0xfffffff5) | 0x80;
        v8 = a1->f0xc0_64;
        a1->f0x2d0_32 = v7;
        if (v8 != 0) {
            v9 = v7;
        } else {
            sub_1405d5570(a1);
            v9 = a1->f0x2d0_32;
        }
        v10 = a1->f0x288_32;
        if (v10 == 0) {
            sub_140afe370(a1) /* likely */;
        } else {
            v11 = *(uint32_u *)&g_1423c1728;
            if (v11 == 0 || (v9 & 0x101) == 1) {
                if (v10 >= 1 && v11 == 0) {
                    v12 = 0;
                    v13 = 0;
                    do {
                        v14 = *(ptr_u *)(v12 + a1->f0x280_64);
                        if (v14 != NULL) {
                            VCALL(v14, 15)(v14) /* likely */;
                            v15 = *(ptr_u *)(v12 + a1->f0x280_64);
                            VCALL(v15, 37)(v15, 0) /* likely */;
                        }
                        v16 = v13 + 1;
                        v12 = v12 + 8;
                        v13 = v16;
                    } while (v13 < (int32_t)a1->f0x288_32);
                }
            } else {
                sub_140afe370(a1) /* likely */;
            }
        }
        v17 = a1->f0x2d0_32;
        a1->f0x2d0_32 = v17 | 0x100;
        if ((v17 >> 11) & 1) {
            v18 = a1->f0x2d5_8 == 1;
        } else {
            v19 = (struct s_140af3ff0_32 *)a1->f0x260_64;
            if (v19 == NULL) goto L_b38;
            v18 = v19->f0x61_8 == 1;
        }
        if (!v18) {
            v20 = a1->f0x104_32;
            local_38 = a1->f0x100_32;
            local_30 = a1->f0x108_32;
            local_34 = v20;
            v21 = sub_140af8b10(a1, &local_38);
            if (*(uint32_u *)&g_1422fc0a4 == 1) {
                if ((uint32_t)v21 == a1->f0x308_32) {
                    sub_140b05bb0(a1, (uint32_t)v21);
                } else {
                    a1->f0x2d0_32 = a1->f0x2d0_32 | 0x80;
                    sub_140b05bb0(a1, (uint32_t)v21);
                }
            }
        }
    L_b38:
        v22 = a1->f0x300_f32;
        if (f32_unordered(v22, 0.0f) || f32_lessgreater(v22, 0.0f)) {
            v23 = a1->f0x2d0_32;
            a1->f0x2d0_32 = v23 | 0x1200;
            sub_140b02e90(a1);
            v24 = a1->f0x304_f32;
            if (!(v24 > 0.0f)) {
                v25 = 0x3d03126f;
            } else {
                v25 = (uint128_t)as_u32(f32_min_x86(v24, a1->f0x300_f32));
            }
            v26 = 0.0f;
            while (a1->f0x300_f32 > v26) {
                VCALL(a1, 84)(a1, v25) /* likely */;
                v27 = v26 + as_f32((uint32_t)v25);
                v26 = v27;
            }
            v28 = a1->f0x2d0_32 & 0xfffffdff;
            a1->f0x300_32 = 0;
            a1->f0x2d0_32 = ((v28 ^ v23) & 0x1000) ^ v28;
        }
        a1->f0x320_32 = 0;
    }
    sub_140aa30d0(&g_1422fc140, a1);
    v29 = sub_14094ce20(*(uint64_u *)&g_1424ffc98, /*out rax*/ &v3);
    a1->f0x250_32 = v29;
    return v3;
}
