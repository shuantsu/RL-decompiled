/* sub_141408710 @ 0x141408710
 * 651 bytes, 47 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414087bc sub_141374a60
 *   0x1414087ec sub_141479760
 *   0x141408856 sub_14147a220
 *   0x14140889b (indirect)
 *   0x1414088af sub_141374a60
 *   0x1414088b9 sub_141478300
 *   0x1414088de sub_14135f720
 *   0x1414088ec sub_14135f700
 *   0x141408924 sub_14140a470
 *   0x14140898c sub_14135f720
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141408710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141408710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[188];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408710_1) == 208, "");

struct s_141408710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408710_0) == 16, "");

struct s_141408710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408710_32) == 16, "");

struct s_141408710_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408710_33) == 29, "");

struct s_141408710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408710_34) == 56, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141408710 sub_141408710 (651 bytes)
// likely: that there is no result (heuristic)
void sub_141408710(struct s_141408710_0 *a1, struct s_141408710_1 *a2)
{
    uint32_t v1, v11;
    struct s_141408710_32 *v2;
    uint8_t v3, v6, v10;
    float v4;
    uint64_t v5, v7, v12, v13, v16, v18, v19;
    struct s_141408710_33 *v8;
    uint128_t v9;
    struct s_141408710_34 *v14;
    void *v15;
    uint16_t v17;
    struct s_14135f720_0 *v20, *v21;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v1 = 0;
    v2 = (void *)a2 + 192;
    v3 = 1;
    v4 = 0.0f;
    v5 = 0;
    for (;;) {
        shadow_0 = v1;
        do {
            if (v2 == NULL) {
                v6 = 1;
            } else if (v1 >= v2->f0x8_64) {
                v6 = 1;
            } else if ((int32_t)v1 < 0) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            if (v6 != 0) {
                sub_14140a470(a1, a1, a1->f0x8_64 + 1);
                v7 = a1->f0x0_64 - 16 + (a1->f0x8_64 << 4);
                if (v7 != 0) {
                    if (a2 != NULL) {
                        a2->f0x8_32 = a2->f0x8_32 + 1;
                    }
                    *(ptr_u *)v7 = a2;
                    *(uint64_u *)(v7 + 8) = v5;
                }
                if (a2 != NULL) {
                    sub_14135f720(a2);
                }
                return;
            }
            v8 = *(ptr_u *)(v2->f0x0_64 + ((uint64_t)v1 << 3));
            v9 = v_sitof32x4((uint128_t)v8->f0xc_32);
            if (v3 != 0) {
                v4 = as_f32((uint32_t)v9);
            } else if (!f32_unordered(as_f32((uint32_t)v9), v4) && !f32_lessgreater(as_f32((uint32_t)v9), v4)) {
                sub_141374a60((void *)a1 + 24, 10);
            }
            v10 = v8->f0x0_32 >> 31;
            if (v10 == 0) {
                v11 = v8->f0x4_32;
            } else {
                v11 = v8->f0x1c_8;
            }
            v12 = sub_141479760(v8);
            local_b8 = 0xffffffffffffffff;
            local_a8 = 0xffffffffffffffff;
            local_b0 = 0;
            v13 = (v10 != 0 ? (uint64_t)30 : 42) + (uint64_t)v8;
            local_e8 = v13;
            local_a0 = 0;
            local_98 = 0;
            local_90 = 0;
            local_88 = 0;
            local_80 = 0;
            local_c0 = 0;
            local_c8 = 0;
            local_78 = 0;
            local_70 = 0;
            local_58 = 0;
            *(uint128_u *)local_68 = 0;
            local_d8 = v12;
            local_e0 = v13 + ((uint64_t)v11 << 3);
            sub_14147a220(&local_e8);
            v14 = *(ptr_u *)local_68;
            if (v14 != NULL) {
                v15 = (void *)v14->f0x30_64;
                if (v15 != NULL) {
                    for (;;) {
                        v16 = local_e8;
                        if (v16 == 0 || v16 >= local_e0) break;
                        v17 = *(uint16_u *)v16;
                        if (v17 > 0xfffe) {
                            v18 = 0xffffffff;
                        } else {
                            v18 = v17;
                        }
                        v19 = VCALL(v15, 17)(v15, v18) /* likely */;
                        if ((uint32_t)v19 != -1) {
                            sub_141374a60((void *)a1 + 24, (uint32_t)v19);
                            v5 = v5 + 1;
                        }
                        sub_141478300(&local_e8);
                    }
                    v20 = *(ptr_u *)&local_68[8];
                    v3 = 0;
                    v1 = shadow_0;
                    if (v20 == NULL) {
                        v14 = *(ptr_u *)local_68;
                        goto L_b35;
                    }
                    sub_14135f720(v20);
                    v14 = *(ptr_u *)local_68;
                    goto L_b35;
                }
            }
            v21 = *(ptr_u *)&local_68[8];
            if (v21 != NULL) {
                sub_14135f720(v21);
                v14 = *(ptr_u *)local_68;
            }
        L_b35:
            if (v14 != NULL) {
                sub_14135f700(v14);
            }
            a2 = (struct s_141408710_1 *)shadow_1;
            v2 = (void *)a2 + 192;
        } while (v1 >= a2->f0xc8_64);
        v1 = v1 + 1;
    }
}
