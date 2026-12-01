/* sub_140323d70 @ 0x140323d70
 * 1148 bytes, 54 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140323d9b QueryPerformanceCounter (import)
 *   0x140323e0a sub_140317a20
 *   0x140323e3a sub_14038b630
 *   0x140323e81 QueryPerformanceCounter (import)
 *   0x140323ecb sub_14037ec30
 *   0x140323f29 sub_140317880
 *   0x140323f68 QueryPerformanceCounter (import)
 *   0x140323fce (indirect)
 *   0x140324010 sub_14033cc30
 *   0x140324045 QueryPerformanceCounter (import)
 *   0x1403240a1 (indirect)
 *   0x1403240c1 QueryPerformanceCounter (import)
 *   0x140324104 (indirect)
 *   0x14032411d sub_14058a840
 *   0x14032416b sub_140319560
 *   0x140324183 QueryPerformanceCounter (import)
 * structure: 38 ifs, 0 switches, 5 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b530e8 u"ticking linker"
 *   0x141b53108 u"creating imports for"
 *   0x141b53168 u"preloading"
 *   0x141b53180 u"postloading"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423c1718 g_1423c1718 write 4
 *   0x142471e84 g_142471e84 read|write 4
 *   0x1424f1f40 g_1424f1f40 read 8
 *   0x1424f1f48 g_1424f1f48 read 4,8
 * interface:
 *   signature: i32@rax sub_140323d70(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140317880_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140323d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140323d70_32 * */
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    union { uint64_t f0x68_64; double f0x68_f64; };
    uint64_t f0x70_64; /* struct s_140323d70_33 * */
    uint64_t f0x78_64; /* pointer */
    union { uint64_t f0x80_64; double f0x80_f64; };
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323d70_0) == 144, "");

struct s_140323d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14033cc30_0 * */
    uint8_t _pad_0x68[176];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[60];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[1380];
    uint32_t f0x6c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323d70_32) == 1732, "");

struct s_140323d70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_140323d70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323d70_33) == 48, "");

struct s_140323d70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323d70_34) == 504, "");

struct s_14033cc30_0; /* likely: accessed elsewhere (types.h) */

// 0x140323d70 sub_140323d70 (1148 bytes)
// likely: the result (heuristic)
int32_t sub_140323d70(struct s_140323d70_0 *a1, uint32_t a2, float a3)
{
    double v1, v2;
    uint32_t v3, v4, v9, v12, v13, v14, v16, v17, v22, v23, v29;
    struct s_140323d70_32 *v5, *v11, *v24;
    uint64_t v6, v10;
    uint128_t v7;
    bool v8, v15, v18, v25, v28, v30;
    int32_t v19, v26;
    struct s_140323d70_33 *v20, *v27;
    void *v21;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    a1->f0x58_32 = as_u32(a3);
    a1->f0x5c_32 = a2;
    a1->f0x60_32 = 0;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = a1->f0x80_f64;
    v2 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    a1->f0x68_f64 = v2;
    if (!f64_unordered(v1, 0.0) && !f64_lessgreater(v1, 0.0)) {
        a1->f0x80_f64 = v2;
    }
    do {
        *(uint32_u *)&g_142471e84 = *(uint32_u *)&g_142471e84 + 1;
        *(uint32_u *)&g_1423c1718 = 1;
        v3 = (uint32_t)sub_140317a20(a1);
        if (v3 == 0) {
            v4 = v3;
        } else {
            v5 = (struct s_140323d70_32 *)a1->f0x30_64;
            if (v5->f0x6c0_32 == 0) {
                v6 = a1->f0x5c_32;
                v7 = a1->f0x58_32;
                a1->f0x70_64 = v5->f0x60_64;
                a1->f0x78_64 = (uint64_t)u"ticking linker";
                if ((uint32_t)sub_14038b630(v5, v7, v6) /* likely */ == 0) {
                    a1->f0x60_32 = a1->f0x5c_32;
                    *(uint32_u *)&g_142471e84 = *(uint32_u *)&g_142471e84 - 1;
                    *(uint32_u *)&g_1423c1718 = 0;
                    v4 = 0;
                    goto L_b49;
                }
            }
            if ((int32_t)a1->f0x48_32 < *(int32_u *)(a1->f0x30_64 + 344)) {
                while (a1->f0x60_32 == 0) {
                    if (a1->f0x5c_32 != 0) {
                        QueryPerformanceCounter(&shadow_0) /* likely */;
                        v8 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x68_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x58_32));
                        a1->f0x60_32 = v8;
                        if (v8) break;
                    }
                    v9 = a1->f0x48_32;
                    v10 = a1->f0x30_64;
                    a1->f0x48_32 = v9 + 1;
                    a1->f0x70_64 = sub_14037ec30(v10, v9) /* likely */;
                    a1->f0x78_64 = (uint64_t)u"creating imports for";
                    if ((int32_t)a1->f0x48_32 >= *(int32_u *)(a1->f0x30_64 + 344)) break;
                }
            }
            v11 = (struct s_140323d70_32 *)a1->f0x30_64;
            v12 = a1->f0x48_32;
            v13 = v11->f0x158_32;
            if (v12 != v13) {
                v4 = v12 == v13;
            } else {
                v14 = v11->f0x118_32;
                v15 = v14 == 0;
                if (!v15) {
                    v16 = a1->f0x5c_32;
                    if (v16 == 0) {
                        sub_14058a840(a1->f0x30_64 + 264, 0);
                        goto L_b19;
                    }
                    a1->f0x60_32 = v16;
                }
                if (v14 != 0) {
                    v4 = v15;
                    goto L_b47;
                }
            L_b19:
                v17 = (uint32_t)sub_140317880(a1) /* likely */;
                if (v17 == 0) {
                    v4 = v17;
                } else {
                    if ((int32_t)a1->f0x50_32 < *(int32_u *)&g_1424f1f48) {
                        while (a1->f0x60_32 == 0) {
                            if (a1->f0x5c_32 != 0) {
                                QueryPerformanceCounter(&shadow_3) /* likely */;
                                v18 = (double)(int64_t)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x68_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x58_32));
                                a1->f0x60_32 = v18;
                                if (v18) break;
                            }
                            v19 = a1->f0x50_32;
                            a1->f0x50_32 = v19 + 1;
                            v20 = *(ptr_u *)(*(uint64_u *)&g_1424f1f40 + ((int64_t)v19 << 3));
                            v21 = (void *)(v20->f0x28_64 + 496);
                            VCALL(v21, 5)(v21, v20) /* likely */;
                            a1->f0x70_64 = (uint64_t)v20;
                            a1->f0x78_64 = (uint64_t)u"preloading";
                            if ((int32_t)a1->f0x50_32 >= *(int32_u *)&g_1424f1f48) break;
                        }
                    }
                    v22 = a1->f0x50_32;
                    v23 = *(uint64_u *)&g_1424f1f48;
                    if (v22 != v23) {
                        v4 = v22 == v23;
                    } else {
                        if (a1->f0x8c_32 == 0) {
                            v24 = (struct s_140323d70_32 *)a1->f0x30_64;
                            sub_14033cc30(v24->f0x60_64, v24);
                            a1->f0x8c_32 = 1;
                        }
                        if ((int32_t)a1->f0x54_32 < *(int32_u *)&g_1424f1f48) {
                            while (a1->f0x60_32 == 0) {
                                if (a1->f0x5c_32 != 0) {
                                    QueryPerformanceCounter(&local_48) /* likely */;
                                    v25 = (double)(int64_t)local_48 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x68_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x58_32));
                                    a1->f0x60_32 = v25;
                                    if (v25) break;
                                }
                                v26 = a1->f0x54_32;
                                a1->f0x54_32 = v26 + 1;
                                v27 = *(ptr_u *)(*(uint64_u *)&g_1424f1f40 + ((int64_t)v26 << 3));
                                if ((uint32_t)VCALL(v27, 41)(v27) /* likely */ != 0) goto continue_b43;
                                while (a1->f0x60_32 == 0) {
                                    if (a1->f0x5c_32 != 0) {
                                        QueryPerformanceCounter(&local_40) /* likely */;
                                        v28 = (double)(int64_t)local_40 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x68_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x58_32));
                                        a1->f0x60_32 = v28;
                                        if (v28) break;
                                    }
                                    if ((uint32_t)VCALL(v27, 41)(v27) /* likely */ != 0) goto continue_b43;
                                }
                                a1->f0x54_32 = a1->f0x54_32 - 1;
                            continue_b43:
                                a1->f0x70_64 = (uint64_t)v27;
                                a1->f0x78_64 = (uint64_t)u"postloading";
                                if ((int32_t)a1->f0x54_32 >= *(int32_u *)&g_1424f1f48) break;
                            }
                        }
                        v29 = *(uint32_u *)&g_1424f1f48;
                        if (a1->f0x50_32 == v29) {
                            if (a1->f0x54_32 == v29) {
                                v4 = 1;
                                goto L_b47;
                            }
                        }
                        v4 = 0;
                    }
                }
            }
        }
    L_b47:
        *(uint32_u *)&g_142471e84 = *(uint32_u *)&g_142471e84 - 1;
        *(uint32_u *)&g_1423c1718 = 0;
        if (v4 != 0) {
            v4 = (uint32_t)sub_140319560(a1);
        }
    L_b49:
        if (a1->f0x60_32 != 0) break;
        if (a1->f0x5c_32 != 0) {
            QueryPerformanceCounter(&local_38) /* likely */;
            v30 = (double)(int64_t)local_38 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x68_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x58_32));
            a1->f0x60_32 = v30;
            if (v30) break;
        }
    } while (v4 == 0);
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    return v4;
}
