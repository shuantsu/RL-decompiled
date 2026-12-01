/* sub_141150260 @ 0x141150260
 * 1434 bytes, 73 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141150381 memmove (import)
 *   0x1411503f5 sub_1411207a0
 *   0x141150450 sub_1411514a0
 *   0x1411504a0 sub_141151ba0
 *   0x141150535 memcpy (import)
 *   0x141150558 memcpy (import)
 *   0x1411505ae memcpy (import)
 *   0x1411505cd memcpy (import)
 *   0x1411505f5 memcpy (import)
 *   0x141150626 sub_14116d560
 *   0x141150645 memcpy (import)
 *   0x141150725 sub_14116d560
 *   0x14115074b sub_14116d780
 *   0x141150790 sub_141123460
 *   0x1411507a0 sub_141123260
 *   0x1411507c2 sub_141123260
 *   0x1411507e9 (indirect)
 *   0x1411507eb sub_141123240
 * structure: 35 ifs, 0 switches, 1 loops, 10 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47c08 "OODLE ERROR : corruption : chunk_len >= 128\n"
 *   0x141f47c38 "OODLE ERROR : decoder scratch too small\n"
 *   0x141f488b8 "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i32@rax sub_141150260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141154a00_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141150260_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150260_2) == 4, "");

struct s_141154a00_0; /* likely: accessed elsewhere (types.h) */

// 0x141150260 sub_141150260 (1434 bytes)
// likely: the result (heuristic)
int32_t sub_141150260(struct s_141154a00_0 *a1, uint64_t a2, struct s_141150260_2 *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    void *v1, *v3, *v14, *v23, *v28, *v33;
    uint64_t v2, v9, v10, v11, v17, v22, v29, v30, v31, v34;
    uint32_t v4, v6, v13, v15, v18, v21, v24, v26, v27, v35;
    struct s_141154a00_0 *v5;
    int64_t v7, v8, v16, v19, v25, v32;
    uint8_t v12, v20;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a7;
    v2 = a4 + (uint64_t)a3;
    v3 = v1 + a8;
    local_68 = (uint64_t)v1;
    local_48 = (uint64_t)v3;
    local_50 = v2;
    if ((uint64_t)a1 >= a2) {
        v4 = (uint32_t)(uint64_t)a3;
        return (uint32_t)(uint64_t)a3 - v4;
    }
    v5 = a1;
    v6 = a9;
    for (;;) {
        v7 = a2 - (uint64_t)a1;
        v8 = v7 > 131072 ? 131072 : v7;
        v9 = (uint64_t)a1 - (uint64_t)v5 + a6;
        if ((int64_t)(v2 - (uint64_t)a3) < 4) break;
        v10 = bswap32(a3->f0x0_32);
        if (v10 >> 8 < 0x800000) {
            if (((uint8_t)v6 & 1) == 0) {
                v11 = sub_14116d780(a3, v2, &a8, v8);
            } else if ((uint64_t)a3 > v8 + (uint64_t)a1 || (uint64_t)a1 > v2) {
                local_58 = (uint64_t)a1;
                v12 = a3->f0x0_8;
                v13 = (uint32_t)v12 >> 4;
                if (v12 < 128) {
                    if (v13 == 0) {
                        v14 = (void *)a3 + 3;
                        v15 = bswap32(a3->f0x0_32) >> 8;
                        v16 = v15 & 0x3ffff;
                        if (v15 > 0x3ffff || v16 > v8 || v16 > (int64_t)(v2 - (uint64_t)v14)) break;
                        a8 = v16;
                        local_58 = (uint64_t)v14;
                        v11 = v16 - (uint64_t)a3 + (uint64_t)v14;
                        goto L_b57;
                    }
                    v17 = v13;
                } else {
                    v18 = v13 & 7;
                    if (v18 == 0) {
                        v14 = (void *)a3 + 2;
                        v19 = (uint32_t)bswap16(a3->f0x0_16) & 0xfff;
                        if (v19 > v8 || v19 + (uint64_t)v14 > v2) break;
                        a8 = v19;
                        local_58 = (uint64_t)v14;
                        v11 = v19 - (uint64_t)a3 + (uint64_t)v14;
                        goto L_b57;
                    }
                    v17 = v18;
                }
                v11 = sub_14116d560(v17, &local_58, a3, v2, &a8, v8, v1, v3);
                v14 = (void *)local_58;
            L_b57:
                if (v14 != a1) break;
            } else {
                local_60 = (uint64_t)v1;
                v20 = a3->f0x0_8;
                v21 = (uint32_t)v20 >> 4;
                if (v20 < 128) {
                    if (v21 != 0) {
                        v22 = v21;
                        goto L_b43;
                    }
                    v23 = (void *)a3 + 3;
                    v24 = bswap32(a3->f0x0_32) >> 8;
                    v25 = v24 & 0x3ffff;
                    if (v24 >= 0x40000) {
                        memcpy(a1, v1, v8) /* likely */;
                        v11 = 0xffffffffffffffff;
                        goto L_b60;
                    }
                    if (v25 > v8) {
                        memcpy(a1, v1, v8) /* likely */;
                        v11 = 0xffffffffffffffff;
                        goto L_b60;
                    }
                    if (v25 > (int64_t)(v2 - (uint64_t)v23)) {
                        memcpy(a1, v1, v8) /* likely */;
                        v11 = 0xffffffffffffffff;
                        goto L_b60;
                    }
                } else {
                    v26 = v21 & 7;
                    if (v26 != 0) {
                        v22 = v26;
                        goto L_b43;
                    }
                    v23 = (void *)a3 + 2;
                    v25 = (uint32_t)bswap16(a3->f0x0_16) & 0xfff;
                    if (v25 > v8) {
                        memcpy(a1, v1, v8) /* likely */;
                        v11 = 0xffffffffffffffff;
                        goto L_b60;
                    }
                    if (v25 + (uint64_t)v23 > v2) {
                        memcpy(a1, v1, v8) /* likely */;
                        v11 = 0xffffffffffffffff;
                        goto L_b60;
                    }
                }
                a8 = v25;
                local_60 = (uint64_t)v23;
                v11 = v25 - (uint64_t)a3 + (uint64_t)v23;
                goto L_b44;
            L_b43:
                v11 = sub_14116d560(v22, &local_60, a3, v2, &a8, v8, v1, v3);
                v23 = (void *)local_60;
            L_b44:
                if (v23 != v1) break;
                memcpy(a1, v1, v8) /* likely */;
            }
        L_b60:
            if ((int64_t)v11 < 0 || (int64_t)v11 >= v8 || a8 != (uint64_t)v8) break;
            v6 = a9;
        } else {
            a3 = (void *)a3 + 3;
            v27 = (uint32_t)(v10 >> 27) & 0xf;
            v11 = (uint32_t)(v10 >> 8) & 0x7ffff;
            if ((int64_t)v11 > (int64_t)(v2 - (uint64_t)a3)) break;
            v28 = (void *)a3 + v11;
            if ((int64_t)v11 < v8) {
                if (v8 < 128) {
                    sub_141123260();
                    v29 = *(uint64_u *)&g_142398538;
                    if (v29 == 0) {
                        sub_141123240();
                        return 0xffffffff;
                    }
                    v30 = 4245;
                    v31 = (uint64_t)"OODLE ERROR : corruption : chunk_len >= 128\n";
                } else {
                    v32 = sub_1411207a0(9, v8);
                    v33 = (void *)local_68;
                    if ((int64_t)((uint64_t)v3 - (uint64_t)v33) >= v32) {
                        v34 = v32 + (uint64_t)v33;
                        v35 = a9;
                        if (((uint8_t)v35 & 1) == 0) {
                            v6 = v35;
                        } else {
                            if ((int64_t)sub_1411514a0(v27, a3, v28, a1, v8, v9, v33 + 144, v34, v33) < 0) {
                                sub_141123460(local_68, 144) /* likely */;
                                return 0xffffffff;
                            }
                            v6 = a9;
                            v33 = (void *)local_68;
                        }
                        if (((uint8_t)v6 & 2) != 0) {
                            if (*(uint64_u *)v33 != (uint64_t)a1) break;
                            if ((int64_t)sub_141151ba0(v27, a3, v28, a1, v8, v9, shadow_1, v33) < 0) break;
                            v6 = a9;
                        }
                        v1 = (void *)(v6 != 3 ? v34 : a7);
                        v3 = (void *)local_48;
                        local_68 = (uint64_t)v1;
                        v5 = (struct s_141154a00_0 *)shadow_0;
                        v2 = local_50;
                        goto continue_b12;
                    }
                    sub_141123260();
                    v29 = *(uint64_u *)&g_142398538;
                    if (v29 == 0) {
                        sub_141123240();
                        return 0xffffffff;
                    }
                    v30 = 4253;
                    v31 = (uint64_t)"OODLE ERROR : decoder scratch too small\n";
                }
                ((fn_t)v29)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", v30, v31) /* likely */;
                sub_141123240();
                return 0xffffffff;
            }
            if ((int64_t)v11 > v8 || v27 != 0) break;
            if (((uint8_t)v6 & 1) == 0) {
                v1 = (void *)local_68;
                goto continue_b12;
            }
            memmove(a1, a3, v8) /* likely */;
            v1 = (void *)local_68;
            v6 = a9;
        }
        v5 = (struct s_141154a00_0 *)shadow_0;
        v2 = local_50;
    continue_b12:
        a3 = (void *)a3 + v11;
        a1 = (void *)a1 + v8;
        a2 = shadow_1;
        if ((uint64_t)a1 >= a2) {
            v4 = shadow_2;
            return (uint32_t)(uint64_t)a3 - v4;
        }
    }
    return 0xffffffff;
}
