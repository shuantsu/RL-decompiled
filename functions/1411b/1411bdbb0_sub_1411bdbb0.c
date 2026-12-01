/* sub_1411bdbb0 @ 0x1411bdbb0
 * source (likely, from 5 reporter calls): ssl\tls_srp.c:130-144
 * contains code of (likely; no name: none is this function's alone): ssl_srp_ctx_init_intern (ssl\tls_srp.c)
 * 767 bytes, 30 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bdbbb __chkstk
 *   0x1411bdbf6 memset (import)
 *   0x1411bdc4b sub_141214250
 *   0x1411bdc6c sub_141214250
 *   0x1411bdc8d sub_141214250
 *   0x1411bdcae sub_141214250
 *   0x1411bdccb sub_141214250
 *   0x1411bdce8 sub_141214250
 *   0x1411bdd05 sub_141214250
 *   0x1411bdd22 sub_141214250
 *   0x1411bdd58 sub_1411edbf0
 *   0x1411bdd8d sub_1411edbf0
 *   0x1411bddac sub_1411f1920
 *   0x1411bddc1 sub_1411f1a40
 *   0x1411bddcf sub_1411f1b40
 *   0x1411bdde8 sub_1411e1720
 *   0x1411bde01 sub_1411e1720
 *   0x1411bde0d sub_141214310
 *   0x1411bde19 sub_141214310
 *   0x1411bde25 sub_141214310
 *   0x1411bde31 sub_141214310
 *   0x1411bde3d sub_141214310
 *   0x1411bde49 sub_141214310
 *   0x1411bde55 sub_141214310
 *   0x1411bde61 sub_141214310
 *   0x1411bde73 memset (import)
 * structure: 22 ifs, 0 switches, 0 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b150 "ssl\\tls_srp.c"
 *   0x141f5b160 "ssl_srp_ctx_init_intern"
 * interface:
 *   signature: i32@rax sub_1411bdbb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bdbb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411bdbb0_32 * */
    uint8_t _pad_0x9a8[544];
    uint64_t f0xbc8_64;
    uint64_t f0xbd0_64;
    uint64_t f0xbd8_64;
    uint64_t f0xbe0_64;
    uint64_t f0xbe8_64;
    uint64_t f0xbf0_64; /* struct s_141214250_16 * */
    uint64_t f0xbf8_64; /* struct s_141214250_16 * */
    uint64_t f0xc00_64; /* struct s_141214250_16 * */
    uint64_t f0xc08_64; /* struct s_141214250_16 * */
    uint64_t f0xc10_64; /* struct s_141214250_16 * */
    uint64_t f0xc18_64; /* struct s_141214250_16 * */
    uint64_t f0xc20_64; /* struct s_141214250_16 * */
    uint64_t f0xc28_64; /* struct s_141214250_16 * */
    uint64_t f0xc30_64;
    uint32_t f0xc38_32;
    uint32_t f0xc3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bdbb0_0) == 3136, "");

struct s_1411bdbb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint64_t f0x318_64;
    uint64_t f0x320_64;
    uint64_t f0x328_64;
    uint64_t f0x330_64; /* pointer */
    uint64_t f0x338_64; /* struct s_141214250_0 * */
    uint64_t f0x340_64; /* struct s_141214250_0 * */
    uint64_t f0x348_64; /* struct s_141214250_0 * */
    uint64_t f0x350_64; /* struct s_141214250_0 * */
    uint64_t f0x358_64; /* struct s_141214250_0 * */
    uint64_t f0x360_64; /* struct s_141214250_0 * */
    uint64_t f0x368_64; /* struct s_141214250_0 * */
    uint64_t f0x370_64; /* struct s_141214250_0 * */
    uint64_t f0x378_64; /* pointer */
    uint32_t f0x380_32;
    uint32_t f0x384_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bdbb0_32) == 904, "");

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

// 0x1411bdbb0 sub_1411bdbb0 (767 bytes)
// likely: the result (heuristic)
int32_t sub_1411bdbb0(struct s_1411bdbb0_0 *a1)
{
    struct s_1411bdbb0_32 *v1;
    struct s_141214250_0 *v2;
    struct s_141214250_16 *v3;
    uint32_t v4, v5;
    struct s_141214250_0 *v6;
    struct s_141214250_16 *v7;
    struct s_141214250_0 *v8;
    struct s_141214250_16 *v9;
    struct s_141214250_0 *v10;
    struct s_141214250_16 *v11;
    struct s_141214250_0 *v12;
    struct s_141214250_16 *v13;
    struct s_141214250_0 *v14;
    struct s_141214250_16 *v15;
    struct s_141214250_0 *v16;
    struct s_141214250_16 *v17;
    struct s_141214250_0 *v18;
    struct s_141214250_16 *v19;
    void *v20, *v22;
    uint64_t v21, v23;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1411bdbb0_32 *)a1->f0x9a0_64;
    if (v1 == NULL) {
        return 0;
    }
    memset((void *)a1 + 3016, 0, 120) /* likely */;
    a1->f0xbc8_64 = v1->f0x310_64;
    a1->f0xbd0_64 = v1->f0x318_64;
    a1->f0xbd8_64 = v1->f0x320_64;
    a1->f0xbe0_64 = v1->f0x328_64;
    a1->f0xc38_32 = v1->f0x380_32;
    v2 = (struct s_141214250_0 *)v1->f0x338_64;
    if (v2 != NULL) {
        v3 = (struct s_141214250_16 *)sub_141214250(v2);
        a1->f0xbf0_64 = (uint64_t)v3;
        if (v3 == NULL) {
            v4 = 126;
            v5 = 0x80003;
            goto L_b26;
        }
    }
    v6 = (struct s_141214250_0 *)v1->f0x340_64;
    if (v6 != NULL) {
        v7 = (struct s_141214250_16 *)sub_141214250(v6);
        a1->f0xbf8_64 = (uint64_t)v7;
        if (v7 == NULL) {
            v4 = 126;
            v5 = 0x80003;
            goto L_b26;
        }
    }
    v8 = (struct s_141214250_0 *)v1->f0x348_64;
    if (v8 != NULL) {
        v9 = (struct s_141214250_16 *)sub_141214250(v8);
        a1->f0xc00_64 = (uint64_t)v9;
        if (v9 == NULL) {
            v4 = 126;
            v5 = 0x80003;
            goto L_b26;
        }
    }
    v10 = (struct s_141214250_0 *)v1->f0x350_64;
    if (v10 != NULL) {
        v11 = (struct s_141214250_16 *)sub_141214250(v10);
        a1->f0xc08_64 = (uint64_t)v11;
        if (v11 == NULL) {
            v4 = 126;
            v5 = 0x80003;
            goto L_b26;
        }
    }
    v12 = (struct s_141214250_0 *)v1->f0x358_64;
    if (v12 != NULL) {
        v13 = (struct s_141214250_16 *)sub_141214250(v12);
        a1->f0xc10_64 = (uint64_t)v13;
        if (v13 == NULL) {
            v4 = 126;
            v5 = 0x80003;
            goto L_b26;
        }
    }
    v14 = (struct s_141214250_0 *)v1->f0x360_64;
    if (v14 != NULL) {
        v15 = (struct s_141214250_16 *)sub_141214250(v14);
        a1->f0xc18_64 = (uint64_t)v15;
        if (v15 == NULL) {
            v4 = 126;
            v5 = 0x80003;
            goto L_b26;
        }
    }
    v16 = (struct s_141214250_0 *)v1->f0x370_64;
    if (v16 != NULL) {
        v17 = (struct s_141214250_16 *)sub_141214250(v16);
        a1->f0xc28_64 = (uint64_t)v17;
        if (v17 == NULL) {
            v4 = 126;
            v5 = 0x80003;
            goto L_b26;
        }
    }
    v18 = (struct s_141214250_0 *)v1->f0x368_64;
    if (v18 != NULL) {
        v19 = (struct s_141214250_16 *)sub_141214250(v18);
        a1->f0xc20_64 = (uint64_t)v19;
        if (v19 == NULL) {
            v4 = 126;
            v5 = 0x80003;
            goto L_b26;
        }
    }
    v20 = (void *)v1->f0x330_64;
    if (v20 != NULL) {
        v21 = sub_1411edbf0(v20, "ssl\\tls_srp.c", 130) /* likely */;
        a1->f0xbe8_64 = v21;
        if (v21 == 0) {
            v4 = 131;
            v5 = 0xc0103;
            goto L_b26;
        }
    }
    v22 = (void *)v1->f0x378_64;
    if (v22 == NULL) {
        a1->f0xc3c_32 = v1->f0x384_32;
        return 1;
    }
    v23 = sub_1411edbf0(v22, "ssl\\tls_srp.c", 135) /* likely */;
    a1->f0xc30_64 = v23;
    if (v23 != 0) {
        a1->f0xc3c_32 = v1->f0x384_32;
        return 1;
    }
    v4 = 136;
    v5 = 0xc0103;
L_b26:
    sub_1411f1920();
    sub_1411f1a40("ssl\\tls_srp.c", v4, "ssl_srp_ctx_init_intern");
    sub_1411f1b40(20, v5, 0) /* likely */;
    sub_1411e1720();
    sub_1411e1720();
    sub_141214310(a1->f0xbf0_64);
    sub_141214310(a1->f0xbf8_64);
    sub_141214310(a1->f0xc00_64);
    sub_141214310(a1->f0xc08_64);
    sub_141214310(a1->f0xc10_64);
    sub_141214310(a1->f0xc18_64);
    sub_141214310(a1->f0xc20_64);
    sub_141214310(a1->f0xc28_64);
    memset((void *)a1 + 3016, 0, 120) /* likely */;
    return 0;
}
