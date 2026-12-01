/* SSL_new @ 0x14119c870
 * name: SSL_new (string, likely)
 * source (likely, from 8 reporter calls): ssl\ssl_lib.c:677-853
 * name from strings (likely, unique): "SSL_new" in ssl\ssl_lib.c:677-853
 * 1495 bytes, 34 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119c877 __chkstk
 *   0x14119c887 sub_1411f1920
 *   0x14119c89f sub_1411f1a40
 *   0x14119c8af sub_1411f1b40
 *   0x14119c8c3 sub_1411f1920
 *   0x14119c8db sub_1411f1a40
 *   0x14119c8ec sub_1411f1b40
 *   0x14119c91a sub_1411e1a00
 *   0x14119c932 sub_1411ecba0
 *   0x14119c953 sub_1411e1720
 *   0x14119c95f sub_14119be40
 *   0x14119c964 sub_1411f1920
 *   0x14119c97c sub_1411f1a40
 *   0x14119c98d sub_1411f1b40
 *   0x14119c9b3 sub_1411a7940
 *   0x14119ca3a sub_1411ec0e0
 *   0x14119ca56 ssl_cert_dup
 *   0x14119cb27 sub_1411e5a80
 *   0x14119cb46 sub_1411e56f0
 *   0x14119cba5 sub_1411a7a60
 *   0x14119cc2e sub_1411edb30
 *   0x14119cc7c sub_1411edb30
 *   0x14119ccd2 sub_1411e16d0
 *   0x14119cd07 memcpy (import)
 *   0x14119cd7b (indirect)
 *   0x14119cda0 SSL_clear
 *   0x14119cdb9 sub_1411ed3d0
 *   0x14119ce32 sub_14119d160
 * structure: 20 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55b68 "SSL_new"
 * interface:
 *   signature: i64@rax SSL_new(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14119c870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14119c870_33 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1411ec0e0_0 * */
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[112];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
    uint64_t f0x150_64; /* struct s_1411a65c0_0 * */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[32];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64; /* struct s_1411e56f0_1 * */
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[12];
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[96];
    uint32_t f0x258_32;
    uint8_t f0x25c_8;
    uint8_t _pad_0x25d[3];
    uint64_t f0x260_64;
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint64_t f0x278_64;
    uint8_t _pad_0x280[32];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[64];
    uint64_t f0x2f0_64;
    uint64_t f0x2f8_64;
    uint64_t f0x300_64;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[140];
    uint32_t f0x39c_32;
    uint8_t _pad_0x3a0[8];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[16];
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
    uint64_t f0x3d8_64;
    uint8_t _pad_0x3e0[24];
    uint64_t f0x3f8_64;
    uint64_t f0x400_64;
    uint64_t f0x408_64;
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64;
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c870_0) == 1064, "");

struct s_14119c870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14119c870_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[1148];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[8];
    uint64_t f0x4d8_64; /* struct s_1411e56f0_0 * */
    uint8_t _pad_0x4e0[52];
    uint32_t f0x514_32;
    uint8_t _pad_0x518[24];
    uint64_t f0x530_64; /* struct s_1411ec0e0_16 * */
    uint8_t _pad_0x538[856];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[80];
    uint64_t f0x8e8_64;
    uint8_t _pad_0x8f0[64];
    uint64_t f0x930_64;
    uint8_t _pad_0x938[40];
    uint32_t f0x960_32;
    uint8_t _pad_0x964[4];
    uint64_t f0x968_64;
    uint8_t _pad_0x970[16];
    uint64_t f0x980_64;
    uint64_t f0x988_64;
    uint64_t f0x990_64;
    uint64_t f0x998_64;
    uint64_t f0x9a0_64; /* struct s_14119c870_0 * */
    uint64_t f0x9a8_64;
    uint32_t f0x9b0_32;
    uint8_t _pad_0x9b4[36];
    uint32_t f0x9d8_32;
    uint8_t _pad_0x9dc[4];
    uint64_t f0x9e0_64;
    uint32_t f0x9e8_32;
    uint32_t f0x9ec_32;
    uint32_t f0x9f0_32;
    uint8_t _pad_0x9f4[4];
    uint64_t f0x9f8_64;
    uint8_t _pad_0xa00[8];
    uint64_t f0xa08_64;
    uint64_t f0xa10_64;
    uint64_t f0xa18_64;
    uint8_t _pad_0xa20[32];
    uint64_t f0xa40_64;
    uint64_t f0xa48_64;
    uint8_t _pad_0xa50[8];
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[16];
    uint32_t f0xa6c_32;
    uint64_t f0xa70_64;
    uint64_t f0xa78_64;
    uint64_t f0xa80_64;
    uint64_t f0xa88_64;
    uint32_t f0xa90_32;
    uint8_t _pad_0xa94[4];
    uint64_t f0xa98_64;
    uint64_t f0xaa0_64;
    uint8_t _pad_0xaa8[16];
    uint64_t f0xab8_64;
    uint64_t f0xac0_64;
    uint8_t _pad_0xac8[56];
    uint64_t f0xb00_64;
    uint64_t f0xb08_64;
    uint64_t f0xb10_64;
    uint8_t _pad_0xb18[44];
    uint8_t f0xb44_8;
    uint8_t _pad_0xb45[59];
    uint64_t f0xb80_64; /* struct s_14119c870_0 * */
    uint8_t _pad_0xb88[20];
    uint32_t f0xb9c_32;
    uint8_t _pad_0xba0[4];
    uint32_t f0xba4_32;
    uint8_t _pad_0xba8[152];
    uint64_t f0xc40_64;
    uint8_t _pad_0xc48[8];
    uint32_t f0xc50_32;
    uint8_t _pad_0xc54[4020];
    uint64_t f0x1c08_64;
    uint64_t f0x1c10_64;
    uint64_t f0x1c18_64;
    uint8_t _pad_0x1c20[16];
    uint32_t f0x1c30_32;
    uint32_t f0x1c34_32;
    uint8_t _pad_0x1c38[8];
    uint64_t f0x1c40_64;
    uint64_t f0x1c48_64;
    uint64_t f0x1c50_64;
    uint64_t f0x1c58_64;
    uint64_t f0x1c60_64;
    uint8_t _pad_0x1c68[16];
    uint64_t f0x1c78_64;
    uint64_t f0x1c80_64;
    uint64_t f0x1c88_64;
    uint64_t f0x1c90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c870_32) == 7320, "");

struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1411a65c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e56f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e56f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14119c870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c870_33) == 48, "");

// 0x14119c870 SSL_new (1495 bytes)
// likely: the result (heuristic)
void *SSL_new(struct s_14119c870_0 *a1)
{
    struct s_14119c870_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9, v10, v11, v12, v14;
    struct s_1411ec0e0_16 *v3;
    struct s_1411e56f0_0 *v6;
    struct s_14119c870_0 *v13, *v15;
    struct s_14119c870_33 *v16;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 677, "SSL_new");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 20), 195, 0) /* likely */;
        return NULL;
    }
    if (a1->f0x8_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 681, "SSL_new");
        sub_1411f1b40(20, 228, 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_14119c870_32 *)sub_1411e1a00(7336);
    if (v1 != NULL) {
        v1->f0x9d8_32 = 1;
        v2 = sub_1411ecba0();
        v1->f0x1c58_64 = v2;
        if (v2 != 0) {
            sub_1411a7940((void *)v1 + 3144, v1);
            v1->f0x9e0_64 = a1->f0x130_64;
            v1->f0x514_32 = a1->f0x39c_32;
            v1->f0x9ec_32 = a1->f0x13c_32;
            v1->f0x9f0_32 = a1->f0x140_32;
            v1->f0x9e8_32 = a1->f0x138_32;
            v1->f0x9f8_64 = a1->f0x148_64;
            v1->f0x1c30_32 = a1->f0x3c0_32;
            v1->f0x1c34_32 = a1->f0x3c4_32;
            v1->f0x1c60_64 = a1->f0x3f8_64;
            v1->f0xba4_32 = a1->f0x410_32;
            v3 = (struct s_1411ec0e0_16 *)sub_1411ec0e0(a1->f0x20_64);
            v1->f0x530_64 = (uint64_t)v3;
            if (v3 != NULL) {
                v4 = ssl_cert_dup(a1->f0x150_64);
                v1->f0x890_64 = v4;
                if (v4 != 0) {
                    v1->f0xc50_32 = a1->f0x158_32;
                    v1->f0x4c0_64 = a1->f0x160_64;
                    v1->f0x4c8_64 = a1->f0x168_64;
                    v1->f0x960_32 = a1->f0x170_32;
                    v1->f0xc40_64 = a1->f0x3a8_64;
                    v1->f0x1c40_64 = a1->f0x3c8_64;
                    v1->f0x1c48_64 = a1->f0x3d0_64;
                    v1->f0x1c50_64 = a1->f0x3d8_64;
                    v5 = a1->f0x178_64;
                    v1->f0x8e8_64 = v5;
                    if (v5 <= 32) {
                        *(uint128_u *)((void *)v1 + 2288) = *(uint128_u *)((void *)a1 + 384);
                        *(uint128_u *)((void *)v1 + 2304) = *(uint128_u *)((void *)a1 + 400);
                        v1->f0x968_64 = a1->f0x1a0_64;
                        v1->f0x930_64 = a1->f0x1a8_64;
                        v6 = (struct s_1411e56f0_0 *)sub_1411e5a80();
                        v1->f0x4d8_64 = (uint64_t)v6;
                        if (v6 != NULL) {
                            sub_1411e56f0(v6, a1->f0x1b0_64);
                            v1->f0x40_32 = a1->f0x1b8_32;
                            v1->f0xb44_8 = a1->f0x25c_8;
                            v1->f0xa10_64 = a1->f0x1e0_64;
                            v1->f0xa08_64 = a1->f0x1d8_64;
                            v7 = a1->f0x1e8_64;
                            v1->f0xa18_64 = v7;
                            if (v7 >= 2) {
                                v1->f0xc50_32 = 1;
                            }
                            v8 = a1->f0x1f0_64;
                            if (v8 != 0) {
                                sub_1411a7a60(v1, v8);
                            }
                            a1->f0x9c_32 = a1->f0x9c_32 + 1;
                            v1->f0x9a0_64 = (uint64_t)a1;
                            v1->f0xa40_64 = 0;
                            v1->f0xa48_64 = 0;
                            v1->f0xa90_32 = 0;
                            v1->f0xa58_32 = a1->f0x258_32;
                            v1->f0xa6c_32 = 0;
                            v1->f0xa70_64 = 0;
                            v1->f0xa78_64 = 0;
                            v1->f0xa80_64 = 0;
                            v1->f0xa88_64 = 0;
                            a1->f0x9c_32 = a1->f0x9c_32 + 1;
                            v1->f0xb80_64 = (uint64_t)a1;
                            v9 = a1->f0x268_64;
                            if (v9 != 0) {
                                v10 = sub_1411edb30(v9, a1->f0x260_64, "ssl\\ssl_lib.c", 774) /* likely */;
                                v1->f0xaa0_64 = v10;
                                if (v10 == 0) {
                                    v1->f0xa98_64 = 0;
                                    goto L_b7;
                                }
                                v1->f0xa98_64 = a1->f0x260_64;
                            }
                            v11 = a1->f0x278_64;
                            if (v11 != 0) {
                                v12 = sub_1411edb30(v11, a1->f0x270_64 << 1, "ssl\\ssl_lib.c", 786) /* likely */;
                                v1->f0xac0_64 = v12;
                                if (v12 == 0) {
                                    v1->f0xab8_64 = 0;
                                    goto L_b7;
                                }
                                v1->f0xab8_64 = a1->f0x270_64;
                            }
                            v13 = (struct s_14119c870_0 *)v1->f0x9a0_64;
                            v1->f0xb10_64 = 0;
                            if (v13->f0x2a0_64 != 0) {
                                v14 = sub_1411e16d0(v13->f0x2a8_64);
                                v1->f0xb00_64 = v14;
                                if (v14 == 0) {
                                    v1->f0xb08_64 = 0;
                                    goto L_b7;
                                }
                                v15 = (struct s_14119c870_0 *)v1->f0x9a0_64;
                                memcpy(v14, v15->f0x2a0_64, v15->f0x2a8_64) /* likely */;
                                v1->f0xb08_64 = *(uint64_u *)(v1->f0x9a0_64 + 680);
                            }
                            v1->f0x9a8_64 = 0;
                            v1->f0x9b0_32 = 0;
                            v1->f0x1c08_64 = a1->f0xb0_64;
                            v1->f0x1c10_64 = a1->f0xb8_64;
                            v16 = (struct s_14119c870_33 *)a1->f0x8_64;
                            v1->f0x8_64 = (uint64_t)v16;
                            v1->f0xb9c_32 = 0xffffffff;
                            v1->f0x1c78_64 = a1->f0x400_64;
                            v1->f0x1c80_64 = a1->f0x408_64;
                            if ((uint32_t)((fn_t)v16->f0x10_64)(v1) /* likely */ != 0) {
                                v1->f0x38_32 = *(uint64_u *)(a1->f0x8_64 + 40) != (uint64_t)sub_14119a7e0;
                                if ((uint32_t)SSL_clear(v1) != 0) {
                                    if ((uint32_t)sub_1411ed3d0(0, v1, (void *)v1 + 2488) != 0) {
                                        v1->f0x980_64 = a1->f0x2f0_64;
                                        v1->f0x988_64 = a1->f0x2f8_64;
                                        v1->f0x990_64 = a1->f0x300_64;
                                        v1->f0x998_64 = a1->f0x308_64;
                                        v1->f0x1c88_64 = a1->f0x418_64;
                                        v1->f0x1c90_64 = a1->f0x420_64;
                                        v1->f0x1c18_64 = 0;
                                        if ((uint32_t)sub_14119d160(v1, a1->f0x1c8_64, a1->f0x1d0_64) != 0) {
                                            return (void *)v1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            sub_1411e1720();
            v1 = NULL;
        }
    }
L_b7:
    sub_14119be40(v1);
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_lib.c", 853, "SSL_new");
    sub_1411f1b40(20, 0xc0100, 0) /* likely */;
    return NULL;
}
