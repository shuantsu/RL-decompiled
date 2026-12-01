/* bnrand @ 0x141279f80
 * name: bnrand (string, likely)
 * source (likely, from 4 reporter calls): crypto\bn\bn_rand.c:43-98
 * name from strings (likely, unique): "bnrand" in crypto\bn\bn_rand.c:98
 * 623 bytes, 41 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141279f92 __chkstk
 *   0x141279fb0 sub_14126f500
 *   0x141279fdc sub_141214ca0
 *   0x14127a04b sub_1411e16d0
 *   0x14127a058 sub_1411f1920
 *   0x14127a06e sub_1411f1a40
 *   0x14127a07e sub_1411f1b40
 *   0x14127a0a5 sub_141203d00
 *   0x14127a0ac sub_1412044e0
 *   0x14127a0e3 sub_141203d00
 *   0x14127a176 sub_141213be0
 *   0x14127a19a sub_1411e1820
 *   0x14127a1b4 sub_1411f1920
 *   0x14127a1cc sub_1411f1a40
 *   0x14127a1db sub_1411f1b40
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9bcf8 "crypto\\bn\\bn_rand.c"
 *   0x141f9bd0c "bnrand"
 * interface:
 *   signature: i32@rax bnrand(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141214ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f500_0; /* likely: accessed elsewhere (types.h) */

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

// 0x141279f80 bnrand (623 bytes)
// likely: the result (heuristic)
int32_t bnrand(uint32_t a1, struct s_141214ca0_0 *a2, uint32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v5, *v12;
    int32_t v2, v3;
    uint64_t v4, v6, v7, v11, v14;
    uint32_t v8;
    int64_t v9, v13;
    uint8_t v10;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    __chkstk();
    v1 = (void *)sub_14126f500(a7);
    local_40 = (uint64_t)v1;
    if (a3 != 0) {
        if (!((a3 >> 31) & 1)) {
            if (a3 != 1 || a4 <= 0) {
                v2 = (int32_t)(a3 + 7) / 8;
                v3 = (a3 - 1) & 0x80000007;
                if (v3 > -1) {
                    v4 = (uint32_t)v3;
                } else {
                    v4 = ((uint32_t)(v3 - 1) | 0xfffffff8) + 1;
                }
                local_44 = (uint32_t)255 << ((uint8_t)(v4 + 1) & 0x1f);
                v5 = (void *)sub_1411e16d0((int64_t)v2);
                if (v5 != NULL) {
                    v6 = a6;
                    if (a1 != 0) {
                        v7 = sub_1412044e0(v1, v5, (int64_t)v2, v6) /* likely */;
                    } else {
                        v7 = sub_141203d00(v1, v5, (int64_t)v2, v6) /* likely */;
                    }
                    if ((int32_t)v7 < 1) {
                        v8 = 0;
                        sub_1411e1820(v5, (int64_t)v2, "crypto\\bn\\bn_rand.c", 93) /* likely */;
                        return v8;
                    }
                    if (a1 == 1 && v2 >= 1) {
                        v9 = 0;
                        do {
                            if ((int32_t)sub_141203d00(local_40, &shadow_2, 1, v6) /* likely */ < 1) {
                                v8 = 0;
                                sub_1411e1820(v5, (int64_t)v2, "crypto\\bn\\bn_rand.c", 93) /* likely */;
                                return v8;
                            }
                            v10 = shadow_2;
                            if (v10 < 128 || v9 < 1) {
                                if (v10 > 41) {
                                    if (v10 <= 83) {
                                        *(uint8_t *)(v5 + v9) = 255;
                                    }
                                } else {
                                    *(uint8_t *)(v5 + v9) = 0;
                                }
                            } else {
                                v11 = v9 + (uint64_t)v5;
                                *(uint8_t *)v11 = *(uint8_t *)(v11 - 1);
                            }
                            v9 = v9 + 1;
                        } while (v9 < v2);
                    }
                    if (a4 >= 0) {
                        if (a4 == 0) {
                            *(uint8_t *)v5 = *(uint8_t *)v5 | ((uint32_t)1 << ((uint32_t)v4 & 0x1f));
                        } else if ((uint32_t)v4 != 0) {
                            *(uint8_t *)v5 = *(uint8_t *)v5 | shl8(3, (uint8_t)(v4 - 1) & 0x1f);
                        } else {
                            v12 = v5 + 1;
                            *(uint8_t *)v12 = *(uint8_t *)v12 | 0x80;
                            *(uint8_t *)v5 = 1;
                        }
                    }
                    *(uint8_t *)v5 = *(uint8_t *)v5 & ~(uint8_t)local_44;
                    if (a5 == 0) {
                        v13 = (uint32_t)v2;
                    } else {
                        v14 = v2 + (uint64_t)v5 - 1;
                        *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
                        v13 = v2;
                    }
                    v8 = sub_141213be0(v5, v13, shadow_1) != 0;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\bn\\bn_rand.c", (uint32_t)((uint64_t)v5 + 45), "bnrand");
                    sub_1411f1b40((uint32_t)((uint64_t)v5 + 3), 0xc0100, 0) /* likely */;
                    v8 = 0;
                }
                sub_1411e1820(v5, (int64_t)v2, "crypto\\bn\\bn_rand.c", 93) /* likely */;
                return v8;
            }
        }
    } else if (a4 == -1 && a5 == 0) {
        sub_141214ca0(a2);
        return a3 + 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_rand.c", 98, "bnrand");
    sub_1411f1b40(3, 118, 0) /* likely */;
    return 0;
}
