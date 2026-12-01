/* sub_1411a2850 @ 0x1411a2850
 * source (likely, from 9 reporter calls): ssl\ssl_sess.c:168-279
 * contains code of (likely; no name: none is this function's alone): ssl_session_dup (ssl\ssl_sess.c:279)
 * 899 bytes, 30 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a286b __chkstk
 *   0x1411a288a sub_1411e16d0
 *   0x1411a2983 sub_1411ecba0
 *   0x1411a29a6 sub_1411ed3d0
 *   0x1411a29bf sub_1411e82c0
 *   0x1411a29e6 sub_1412002b0
 *   0x1411a2a14 sub_1411edbf0
 *   0x1411a2a42 sub_1411edbf0
 *   0x1411a2a66 sub_1411ecd90
 *   0x1411a2a88 sub_1411edbf0
 *   0x1411a2ac1 sub_1411edb30
 *   0x1411a2ad2 sub_1411f1920
 *   0x1411a2aea sub_1411f1a40
 *   0x1411a2afb sub_1411f1b40
 *   0x1411a2b03 sub_1411a14d0
 *   0x1411a2b53 sub_1411edb30
 *   0x1411a2b81 sub_1411edbf0
 *   0x1411a2bb6 sub_1411edb30
 * structure: 24 ifs, 0 switches, 1 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f574b8 "ssl\\ssl_sess.c"
 *   0x141f574d8 "ssl_session_dup"
 * interface:
 *   signature: i64@rax sub_1411a2850(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a2850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[8];
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64; /* struct s_1411ec0e0_16 * */
    uint8_t _pad_0x2c8[4];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[48];
    uint64_t f0x300_64;
    uint64_t f0x308_64;
    uint64_t f0x310_64;
    uint64_t f0x318_64;
    uint64_t f0x320_64;
    uint64_t f0x328_64;
    uint64_t f0x330_64;
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[12];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[16];
    uint64_t f0x360_64;
    uint64_t f0x368_64;
    uint8_t _pad_0x370[24];
    uint64_t f0x388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2850_32) == 912, "");

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_16; /* likely: accessed elsewhere (types.h) */

// 0x1411a2850 sub_1411a2850 (899 bytes)
// likely: the result (heuristic)
void *sub_1411a2850(void *a1, uint32_t a2)
{
    struct s_1411a2850_32 *v1, *v2, *v5;
    void *v3, *v6, *v9, *v13, *v15, *v17, *v23;
    uint64_t v4, v7, v8, v14, v16, v18, v19, v20, v21, v22, v24, v25, v26;
    struct s_1411e82c0_0 *v10;
    struct s_1411ec0e0_0 *v11;
    struct s_1411ec0e0_16 *v12;

    __chkstk();
    v1 = (struct s_1411a2850_32 *)sub_1411e16d0(912);
    if (v1 != NULL) {
        v2 = v1;
        v3 = a1;
        v4 = 7;
        for (;;) {
            v5 = (void *)v2 + 128;
            v6 = v3 + 128;
            *(uint128_u *)v2 = *(uint128_u *)v3;
            *(uint128_u *)((void *)v2 + 16) = *(uint128_u *)(v3 + 16);
            *(uint128_u *)((void *)v2 + 32) = *(uint128_u *)(v3 + 32);
            *(uint128_u *)((void *)v2 + 48) = *(uint128_u *)(v3 + 48);
            *(uint128_u *)((void *)v2 + 64) = *(uint128_u *)(v3 + 64);
            *(uint128_u *)((void *)v2 + 80) = *(uint128_u *)(v3 + 80);
            *(uint128_u *)((void *)v2 + 96) = *(uint128_u *)(v3 + 96);
            *(uint128_u *)((void *)v2 + 112) = *(uint128_u *)(v3 + 112);
            v7 = v4 - 1;
            if (v4 != 1) {
                v2 = v5;
                v3 = v6;
                v4 = v7;
            } else {
                break;
            }
        }
        *(uint128_u *)v5 = *(uint128_u *)v6;
        v1->f0x2a0_64 = 0;
        v1->f0x2a8_64 = 0;
        v1->f0x320_64 = 0;
        v1->f0x328_64 = 0;
        v1->f0x348_64 = 0;
        v1->f0x360_64 = 0;
        v1->f0x2c0_64 = 0;
        v1->f0x2b8_64 = 0;
        v1->f0x368_64 = 0;
        v1->f0x300_64 = v7;
        v1->f0x308_64 = v7;
        v1->f0x310_64 = 0;
        v1->f0x318_64 = 0;
        v1->f0x2cc_32 = 1;
        v8 = sub_1411ecba0();
        v1->f0x388_64 = v8;
        if (v8 != 0) {
            if ((uint32_t)sub_1411ed3d0(2, v1, (void *)v1 + 768) != 0) {
                v9 = a1 + 696;
                v10 = *(ptr_u *)v9;
                if (v10 != NULL) {
                    if ((uint32_t)sub_1411e82c0(v10) == 0) goto L_b20;
                    v1->f0x2b8_64 = *(uint64_u *)v9;
                }
                v11 = *(ptr_u *)(a1 + 704);
                if (v11 != NULL) {
                    v12 = (struct s_1411ec0e0_16 *)sub_1412002b0(v11);
                    v1->f0x2c0_64 = (uint64_t)v12;
                    if (v12 == NULL) goto L_b20;
                }
                v13 = *(ptr_u *)(a1 + 672);
                if (v13 != NULL) {
                    v14 = sub_1411edbf0(v13, "ssl\\ssl_sess.c", 219) /* likely */;
                    v1->f0x2a0_64 = v14;
                    if (v14 == 0) goto L_b20;
                }
                v15 = *(ptr_u *)(a1 + 680);
                if (v15 != NULL) {
                    v16 = sub_1411edbf0(v15, "ssl\\ssl_sess.c", 225) /* likely */;
                    v1->f0x2a8_64 = v16;
                    if (v16 == 0) goto L_b20;
                }
                if ((uint32_t)sub_1411ecd90(2, (void *)v1 + 768, a1 + 768) != 0) {
                    v17 = *(ptr_u *)(a1 + 800);
                    if (v17 != NULL) {
                        v18 = sub_1411edbf0(v17, "ssl\\ssl_sess.c", 238) /* likely */;
                        v1->f0x320_64 = v18;
                        if (v18 == 0) goto L_b20;
                    }
                    if (a2 != 0) {
                        v19 = *(uint64_u *)(a1 + 808);
                        if (v19 != 0) {
                            v20 = sub_1411edb30(v19, *(uint64_u *)(a1 + 816), "ssl\\ssl_sess.c", 246) /* likely */;
                            v1->f0x328_64 = v20;
                            if (v20 != 0) goto L_b23;
                            goto L_b20;
                        }
                    }
                    v1->f0x338_32 = 0;
                    v1->f0x330_64 = 0;
                L_b23:
                    v21 = *(uint64_u *)(a1 + 840);
                    if (v21 != 0) {
                        v22 = sub_1411edb30(v21, *(uint64_u *)(a1 + 848), "ssl\\ssl_sess.c", 256) /* likely */;
                        v1->f0x348_64 = v22;
                        if (v22 == 0) goto L_b20;
                    }
                    v23 = *(ptr_u *)(a1 + 864);
                    if (v23 != NULL) {
                        v24 = sub_1411edbf0(v23, "ssl\\ssl_sess.c", 263) /* likely */;
                        v1->f0x360_64 = v24;
                        if (v24 == 0) goto L_b20;
                    }
                    v25 = *(uint64_u *)(a1 + 872);
                    if (v25 == 0) {
                        return (void *)v1;
                    }
                    v26 = sub_1411edb30(v25, *(uint64_u *)(a1 + 880), "ssl\\ssl_sess.c", 272) /* likely */;
                    v1->f0x368_64 = v26;
                    if (v26 != 0) {
                        return (void *)v1;
                    }
                }
            }
        }
    }
L_b20:
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_sess.c", 279, "ssl_session_dup");
    sub_1411f1b40(20, 0xc0100, 0) /* likely */;
    sub_1411a14d0(v1);
    return NULL;
}
