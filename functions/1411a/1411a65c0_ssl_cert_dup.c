/* ssl_cert_dup @ 0x1411a65c0
 * name: ssl_cert_dup (string, likely)
 * source (likely, from 16 reporter calls): ssl\ssl_cert.c:89-248
 * name from strings (likely, unique): "ssl_cert_dup" in ssl\ssl_cert.c:89
 * 1353 bytes, 46 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a65c8 __chkstk
 *   0x1411a65e3 sub_1411e1a00
 *   0x1411a65f0 sub_1411f1920
 *   0x1411a6606 sub_1411f1a40
 *   0x1411a6616 sub_1411f1b40
 *   0x1411a6662 sub_1411ecba0
 *   0x1411a6673 sub_1411f1920
 *   0x1411a668b sub_1411f1a40
 *   0x1411a669c sub_1411f1b40
 *   0x1411a66b1 sub_1411e1720
 *   0x1411a66e0 sub_1411fbb30
 *   0x1411a6711 sub_1411e82c0
 *   0x1411a6725 sub_1411fbb30
 *   0x1411a6733 sub_1412002b0
 *   0x1411a675d sub_1411e16d0
 *   0x1411a6784 memcpy (import)
 *   0x1411a67be sub_1411e16d0
 *   0x1411a67e3 memcpy (import)
 *   0x1411a67fb sub_1411f1920
 *   0x1411a6813 sub_1411f1a40
 *   0x1411a6824 sub_1411f1b40
 *   0x1411a6843 sub_1411fa4c0
 *   0x1411a6855 sub_1411e7f20
 *   0x1411a6862 sub_1411fa4c0
 *   0x1411a6875 sub_1411ec580
 *   0x1411a688e sub_1411e1720
 *   0x1411a68b9 sub_1411e1720
 *   0x1411a68d2 sub_1411e1720
 *   0x1411a68eb sub_1411e1720
 *   0x1411a68f7 sub_1411e5090
 *   0x1411a6903 sub_1411e5090
 *   0x1411a690f sub_1411a0240
 *   0x1411a6928 sub_1411e1720
 *   0x1411a6934 sub_1411ecb70
 *   0x1411a6949 sub_1411e1720
 *   0x1411a696b sub_1411f1920
 *   0x1411a69a8 sub_1411e16d0
 *   0x1411a69d1 memcpy (import)
 *   0x1411a6a0d sub_1411edb30
 *   0x1411a6a5e sub_1411e5360
 *   0x1411a6a7d sub_1411e5360
 *   0x1411a6ac6 sub_1411a0090
 *   0x1411a6aec sub_1411edbf0
 * structure: 23 ifs, 0 switches, 2 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f595c8 "ssl\\ssl_cert.c"
 *   0x141f595e8 "ssl_cert_dup"
 * interface:
 *   signature: i64@rax ssl_cert_dup(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a65c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411a65c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411fa4c0_0 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[360];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64; /* struct s_1411e5360_0 * */
    uint64_t f0x1d0_64; /* struct s_1411e5360_0 * */
    uint8_t _pad_0x1d8[16];
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[4];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a65c0_0) == 520, "");

struct s_1411a65c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1411fa4c0_0 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[360];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64; /* struct s_1411e5090_0 * */
    uint64_t f0x1d0_64; /* struct s_1411e5090_0 * */
    uint8_t _pad_0x1d8[16];
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[4];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a65c0_32) == 536, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fbb30_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5090_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5360_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a65c0 ssl_cert_dup (1353 bytes)
// likely: the result (heuristic)
uint64_t ssl_cert_dup(struct s_1411a65c0_0 *a1)
{
    struct s_1411a65c0_32 *v1;
    int64_t v2, v7;
    uint64_t v3, v5, v9, v12, v16, v17, v18, v19, v20, v21, v25, v28;
    struct s_1411fa4c0_0 *v4;
    void *v6, *v13, *v14, *v15, *v24, *v27, *v29, *v30;
    struct s_1411e82c0_0 *v8;
    struct s_1411ec0e0_0 *v10;
    struct s_1411ec0e0_16 *v11;
    struct s_1411e5360_0 *v22;
    struct s_1411e5360_0 *v23;
    int32_t v26;
    struct s_1411fa4c0_0 *v31;
    struct s_1411ec580_0 *v32;

    __chkstk();
    v1 = (struct s_1411a65c0_32 *)sub_1411e1a00(536);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_cert.c", (uint32_t)((uint64_t)v1 + 81), "ssl_cert_dup");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 20), 0xc0100, 0) /* likely */;
        return 0;
    }
    v1->f0x208_32 = 1;
    v2 = (int64_t)(a1->f0x0_64 - (uint64_t)a1 - 32) / 40;
    v1->f0x0_64 = (uint64_t)v1 + ((v2 + ((v2 + 1) << 2)) << 3);
    v3 = sub_1411ecba0();
    v1->f0x210_64 = v3;
    if (v3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_cert.c", 89, "ssl_cert_dup");
        sub_1411f1b40(20, 0xc0100, 0) /* likely */;
        sub_1411e1720();
        return 0;
    }
    v4 = (struct s_1411fa4c0_0 *)a1->f0x8_64;
    if (v4 != NULL) {
        v1->f0x8_64 = (uint64_t)v4;
        sub_1411fbb30(v4);
    }
    v1->f0x10_64 = a1->f0x10_64;
    v1->f0x18_32 = a1->f0x18_32;
    v5 = (uint64_t)v1 - (uint64_t)a1;
    v6 = (void *)a1 + 40;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v6 - 8);
        if (v8 != NULL) {
            *(ptr_u *)(v6 + v5 - 8) = v8;
            sub_1411e82c0(v8);
        }
        v9 = *(uint64_u *)v6;
        if (v9 != 0) {
            *(uint64_u *)(v6 + v5) = v9;
            sub_1411fbb30(*(uint64_u *)v6);
        }
        v10 = *(ptr_u *)(v6 + 8);
        if (v10 != NULL) {
            v11 = (struct s_1411ec0e0_16 *)sub_1412002b0(v10);
            *(ptr_u *)(v6 + v5 + 8) = v11;
            if (v11 == NULL) {
                sub_1411f1920();
                v12 = 118;
                v13 = (void *)"ssl_cert_dup";
                break;
            }
        }
        v14 = v6 + 16;
        if (*(uint64_u *)v14 == 0) goto continue_b16;
        v15 = v6 + 24;
        v16 = sub_1411e16d0(*(uint64_u *)v15);
        v17 = v5 + (uint64_t)v6;
        *(uint64_u *)(v17 + 16) = v16;
        if (v16 == 0) {
            sub_1411f1920();
            v12 = 127;
            v13 = (void *)"ssl_cert_dup";
            break;
        }
        *(uint64_u *)(v17 + 24) = *(uint64_u *)v15;
        memcpy(v16, *(uint64_u *)v14, *(uint64_u *)v15) /* likely */;
    continue_b16:
        v7 = v7 + 1;
        if (v7 >= 9) {
            if (a1->f0x198_64 == 0) {
                v1->f0x198_64 = 0;
            } else {
                v18 = sub_1411e16d0(a1->f0x1a0_64 << 1);
                v1->f0x198_64 = v18;
                if (v18 == 0) goto L_b22;
                memcpy(v18, a1->f0x198_64, a1->f0x1a0_64 << 1) /* likely */;
                v1->f0x1a0_64 = a1->f0x1a0_64;
            }
            if (a1->f0x1a8_64 == 0) {
                v1->f0x1a8_64 = 0;
            } else {
                v19 = sub_1411e16d0(a1->f0x1b0_64 << 1);
                v1->f0x1a8_64 = v19;
                if (v19 == 0) goto L_b22;
                memcpy(v19, a1->f0x1a8_64, a1->f0x1b0_64 << 1) /* likely */;
                v1->f0x1b0_64 = a1->f0x1b0_64;
            }
            v20 = a1->f0x188_64;
            if (v20 != 0) {
                v21 = sub_1411edb30(v20, a1->f0x190_64, "ssl\\ssl_cert.c", 160) /* likely */;
                v1->f0x188_64 = v21;
                if (v21 == 0) goto L_b22;
                v1->f0x190_64 = a1->f0x190_64;
            }
            v1->f0x1c_32 = a1->f0x1c_32;
            v1->f0x1b8_64 = a1->f0x1b8_64;
            v1->f0x1c0_64 = a1->f0x1c0_64;
            v22 = (struct s_1411e5360_0 *)a1->f0x1d0_64;
            if (v22 != NULL) {
                sub_1411e5360(v22);
                v1->f0x1d0_64 = a1->f0x1d0_64;
            }
            v23 = (struct s_1411e5360_0 *)a1->f0x1c8_64;
            if (v23 != NULL) {
                sub_1411e5360(v23);
                v1->f0x1c8_64 = a1->f0x1c8_64;
            }
            v1->f0x1e8_64 = a1->f0x1e8_64;
            v1->f0x1f0_32 = a1->f0x1f0_32;
            v1->f0x1f8_64 = a1->f0x1f8_64;
            if ((uint32_t)sub_1411a0090((void *)v1 + 472, (void *)a1 + 472) == 0) goto L_b22;
            v24 = (void *)a1->f0x200_64;
            if (v24 == NULL) {
                return (uint64_t)v1;
            }
            v25 = sub_1411edbf0(v24, "ssl\\ssl_cert.c", 189) /* likely */;
            v1->f0x200_64 = v25;
            if (v25 == 0) goto L_b22;
            return (uint64_t)v1;
        }
        v6 = v6 + 40;
    }
    sub_1411f1a40("ssl\\ssl_cert.c", v12, v13);
    sub_1411f1b40(20, 0xc0100, 0) /* likely */;
L_b22:
    v26 = v1->f0x208_32;
    v1->f0x208_32 = v26 - 1;
    if (v26 <= 1) {
        sub_1411fa4c0(v1->f0x8_64);
        v27 = (void *)v1 + 48;
        v28 = 9;
        do {
            v29 = v27 - 16;
            sub_1411e7f20(*(uint64_u *)v29);
            v30 = v27 - 8;
            v31 = *(ptr_u *)v30;
            *(uint64_u *)v29 = 0;
            sub_1411fa4c0(v31);
            v32 = *(ptr_u *)v27;
            *(uint64_u *)v30 = 0;
            sub_1411ec580(v32, sub_1411e7f20);
            *(uint64_u *)v27 = 0;
            sub_1411e1720();
            *(uint64_u *)(v27 + 8) = 0;
            *(uint64_u *)(v27 + 16) = 0;
            v27 = v27 + 40;
            v28 = v28 - 1;
        } while (v28 != 0);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e5090(v1->f0x1d0_64);
        sub_1411e5090(v1->f0x1c8_64);
        sub_1411a0240((void *)v1 + 472);
        sub_1411e1720();
        sub_1411ecb70(v1->f0x210_64);
        sub_1411e1720();
    }
    return 0;
}
