/* ossl_sm2_compute_z_digest @ 0x1413480d0
 * name: ossl_sm2_compute_z_digest (string, likely)
 * source (likely, from 7 reporter calls): crypto\sm2\sm2_sign.c:75-135
 * name from strings (likely, unique): "ossl_sm2_compute_z_digest" in crypto\sm2\sm2_sign.c:75-128
 * 1122 bytes, 41 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413480ef __chkstk
 *   0x141348105 sub_1402790a0
 *   0x141348113 sub_1411f8690
 *   0x141348123 sub_14105bd40
 *   0x14134812b sub_14126f2d0
 *   0x141348148 sub_14126f0e0
 *   0x141348153 sub_14126f0e0
 *   0x14134815e sub_14126f0e0
 *   0x14134816b sub_14126f0e0
 *   0x141348178 sub_14126f0e0
 *   0x141348185 sub_14126f0e0
 *   0x141348192 sub_14126f0e0
 *   0x1413481a1 sub_1411f1920
 *   0x1413481b4 sub_1411f7d50
 *   0x1413481bd sub_1411f1920
 *   0x1413481d5 sub_1411f1a40
 *   0x1413481ed sub_1411f1920
 *   0x141348205 sub_1411f1a40
 *   0x141348234 sub_1411f7dd0
 *   0x14134823d sub_1411f1920
 *   0x14134825f sub_1411f7dd0
 *   0x141348268 sub_1411f1920
 *   0x14134828a sub_1411f7dd0
 *   0x141348293 sub_1411f1920
 *   0x1413482b5 sub_141224b30
 *   0x1413482be sub_1411f1920
 *   0x1413482d6 sub_1411f1a40
 *   0x1413482e8 sub_141214820
 *   0x14134830c sub_1411e1a00
 *   0x141348319 sub_1411f1920
 *   0x14134832f sub_141213e10
 *   0x141348345 sub_1411f7dd0
 *   0x14134835d sub_141213e10
 *   0x141348373 sub_1411f7dd0
 *   0x141348383 sub_14028ee20
 *   0x1413483a3 EC_POINT_get_affine_coordinates
 *   0x1413483b9 sub_141213e10
 *   0x1413483cf sub_1411f7dd0
 *   0x1413483e5 sub_141213e10
 *   0x1413483fb sub_1411f7dd0
 *   0x141348410 sub_1403cd130
 *   0x141348430 EC_POINT_get_affine_coordinates
 *   0x141348442 sub_141213e10
 *   0x141348454 sub_1411f7dd0
 *   0x141348466 sub_141213e10
 *   0x141348478 sub_1411f7dd0
 *   0x14134848f sub_1411f7980
 *   0x14134849f sub_1411f1920
 *   0x1413484b7 sub_1411f1a40
 *   0x1413484c3 sub_1411f1920
 *   0x1413484db sub_1411f1a40
 *   0x1413484ec sub_1411f1b40
 *   0x141348503 sub_1411e1720
 *   0x14134850b sub_14126f020
 *   0x141348513 sub_1411f85e0
 * structure: 25 ifs, 0 switches, 0 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe0a0 "ossl_sm2_compute_z_digest"
 *   0x141ffe0c0 "crypto\\sm2\\sm2_sign.c"
 * interface:
 *   signature: i32@rax ossl_sm2_compute_z_digest(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14105bd40_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141226110_1; /* likely: accessed elsewhere (types.h) */

struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

// 0x1413480d0 ossl_sm2_compute_z_digest (1122 bytes)
// likely: the result (heuristic)
int32_t ossl_sm2_compute_z_digest(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14028ee20_0 *v1;
    struct s_1411f7bf0_0 *v2;
    struct s_14126f020_0 *v3;
    uint64_t v4, v8, v9, v10;
    struct s_141214820_0 *v5;
    struct s_141214cb0_0 *v6;
    struct s_14126f0e0_16 *v7;
    int32_t v11;
    void *v12;
    struct s_141226110_1 *v13;
    struct s_141214cb0_0 *v14;
    struct s_141214cb0_0 *v15;
    struct s_141226110_1 *v16;
    struct s_141214cb0_0 *v17;
    struct s_141214cb0_0 *v18;
    uint32_t v19;
    uint64_t local_78;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_0 = a1;
    __chkstk();
    v1 = (struct s_14028ee20_0 *)sub_1402790a0(a5);
    local_68 = 0;
    v2 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    v3 = (struct s_14126f020_0 *)sub_14126f2d0(sub_14105bd40(a5));
    if (v2 == NULL || v3 == NULL) {
        sub_1411f1920();
        v4 = 49;
    } else {
        v5 = (struct s_141214820_0 *)sub_14126f0e0(v3);
        v6 = (struct s_141214cb0_0 *)sub_14126f0e0(v3);
        local_60 = sub_14126f0e0(v3);
        local_50 = sub_14126f0e0(v3);
        local_58 = sub_14126f0e0(v3);
        local_40 = sub_14126f0e0(v3);
        v7 = (struct s_14126f0e0_16 *)sub_14126f0e0(v3);
        local_48 = (uint64_t)v7;
        if (v7 != NULL) {
            if ((uint32_t)sub_1411f7d50(v2, a2) != 0) {
                if (a4 >= 8191) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\sm2\\sm2_sign.c", 75, "ossl_sm2_compute_z_digest");
                    v8 = 111;
                    goto L_b39;
                }
                local_68 = (uint8_t)(a4 >> 5);
                if ((uint32_t)sub_1411f7dd0(v2, &local_68, 1) != 0) {
                    local_68 = (uint16_t)a4 << 3;
                    if ((uint32_t)sub_1411f7dd0(v2, &local_68, 1) != 0) {
                        if (a4 != 0) {
                            if ((uint32_t)sub_1411f7dd0(v2, shadow_2, a4) == 0) {
                                sub_1411f1920();
                                v9 = 93;
                                goto L_b6;
                            }
                        }
                        v10 = local_60;
                        local_78 = (uint64_t)v3;
                        if ((uint32_t)sub_141224b30(v1, v5, v6, v10) /* likely */ == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\sm2\\sm2_sign.c", 98, "ossl_sm2_compute_z_digest");
                            v8 = 0x80010;
                            goto L_b39;
                        }
                        v11 = (int32_t)((uint32_t)sub_141214820(v5) + 7) / 8;
                        v12 = (void *)sub_1411e1a00((int64_t)v11);
                        if (v12 == NULL) {
                            sub_1411f1920();
                            v4 = (uint32_t)((uint64_t)v12 + 105);
                            goto L_b38;
                        }
                        if ((int32_t)sub_141213e10(v6, v12, (uint32_t)v11) >= 0) {
                            if ((uint32_t)sub_1411f7dd0(v2, v12, (int64_t)v11) != 0) {
                                if ((int32_t)sub_141213e10(local_60, v12, (uint32_t)v11) >= 0) {
                                    if ((uint32_t)sub_1411f7dd0(v2, v12, (int64_t)v11) != 0) {
                                        v13 = (struct s_141226110_1 *)sub_14028ee20(v1);
                                        v14 = (struct s_141214cb0_0 *)local_58;
                                        v15 = (struct s_141214cb0_0 *)local_50;
                                        if ((uint32_t)EC_POINT_get_affine_coordinates(v1, v13, v15, v14, v3) /* likely */ != 0) {
                                            if ((int32_t)sub_141213e10(v15, v12, (uint32_t)v11) >= 0) {
                                                if ((uint32_t)sub_1411f7dd0(v2, v12, (int64_t)v11) != 0) {
                                                    if ((int32_t)sub_141213e10(v14, v12, (uint32_t)v11) >= 0) {
                                                        if ((uint32_t)sub_1411f7dd0(v2, v12, (int64_t)v11) != 0) {
                                                            v16 = (struct s_141226110_1 *)sub_1403cd130(a5);
                                                            v17 = (struct s_141214cb0_0 *)local_48;
                                                            v18 = (struct s_141214cb0_0 *)local_40;
                                                            if ((uint32_t)EC_POINT_get_affine_coordinates(v1, v16, v18, v17, v3) /* likely */ != 0) {
                                                                if ((int32_t)sub_141213e10(v18, v12, (uint32_t)v11) >= 0) {
                                                                    if ((uint32_t)sub_1411f7dd0(v2, v12, (int64_t)v11) != 0) {
                                                                        if ((int32_t)sub_141213e10(v17, v12, (uint32_t)v11) >= 0) {
                                                                            if ((uint32_t)sub_1411f7dd0(v2, v12, (int64_t)v11) != 0) {
                                                                                if ((uint32_t)sub_1411f7980(v2, shadow_0, 0) != 0) {
                                                                                    v19 = 1;
                                                                                    goto L_b40;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\sm2\\sm2_sign.c", 128, "ossl_sm2_compute_z_digest");
                        v8 = 0xc0103;
                        goto L_b39;
                    }
                    sub_1411f1920();
                    v9 = 88;
                } else {
                    sub_1411f1920();
                    v9 = 83;
                }
            } else {
                sub_1411f1920();
                v9 = 67;
            }
        L_b6:
            sub_1411f1a40("crypto\\sm2\\sm2_sign.c", v9, "ossl_sm2_compute_z_digest");
            v8 = 0x80006;
            goto L_b39;
        }
        sub_1411f1920();
        v4 = 62;
    }
L_b38:
    sub_1411f1a40("crypto\\sm2\\sm2_sign.c", v4, "ossl_sm2_compute_z_digest");
    v8 = 0xc0100;
L_b39:
    sub_1411f1b40(53, v8, 0) /* likely */;
    v19 = 0;
L_b40:
    sub_1411e1720();
    sub_14126f020(v3);
    sub_1411f85e0(v2);
    return v19;
}
