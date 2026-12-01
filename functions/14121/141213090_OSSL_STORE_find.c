/* OSSL_STORE_find @ 0x141213090
 * name: OSSL_STORE_find (string, likely)
 * source (likely, from 6 reporter calls): crypto\store\store_lib.c:312-391
 * name from strings (likely, unique): "OSSL_STORE_find" in crypto\store\store_lib.c:312-391
 * 744 bytes, 32 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213098 __chkstk
 *   0x1412130ac sub_1411f1920
 *   0x1412130c4 sub_1411f1a40
 *   0x1412130d3 sub_1411f1b40
 *   0x1412130e6 sub_1411f1920
 *   0x1412130fe sub_1411f1a40
 *   0x14121310e sub_1411f1b40
 *   0x141213148 sub_1411f1920
 *   0x141213160 sub_1411f1a40
 *   0x14121316e sub_1411f1b40
 *   0x14121317a sub_14121b150
 *   0x141213187 sub_1411f1920
 *   0x14121319f sub_1411f1a40
 *   0x1412131af sub_1411f1b40
 *   0x1412131f3 sub_14121b5f0
 *   0x141213201 sub_1411f3af0
 *   0x141213216 sub_14121b5f0
 *   0x141213240 sub_1411ff430
 *   0x141213256 sub_141243840
 *   0x141213279 sub_14121b4f0
 *   0x14121328f sub_14121b1b0
 *   0x14121329f sub_1411ff430
 *   0x1412132ba sub_14121b4f0
 *   0x1412132c6 OSSL_PARAM_BLD_to_param
 *   0x1412132d9 (indirect)
 *   0x1412132e6 sub_141216a00
 *   0x1412132ee sub_14121b0d0
 *   0x141213305 sub_1411e1720
 *   0x14121330d sub_141214310
 *   0x141213325 sub_1411f1920
 *   0x14121333d sub_1411f1a40
 *   0x14121334c sub_1411f1b40
 *   0x141213359 (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f65238 "subject"
 *   0x141f79834 "name"
 *   0x141f84328 "crypto\\store\\store_lib.c"
 *   0x141f84368 "OSSL_STORE_find"
 *   0x141f84378 "serial"
 *   0x141f84380 "fingerprint"
 *   0x141f8438c "alias"
 * interface:
 *   signature: i32@rax OSSL_STORE_find(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141213010_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141213090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213090_33 * */
    uint64_t f0x8_64; /* struct s_141213090_32 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213090_0) == 60, "");

struct s_141213090_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141243b90_0 * */
    uint64_t f0x18_64; /* struct s_1411f3af0_0 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213090_1) == 48, "");

struct s_141213090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213090_32) == 176, "");

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_141243b90_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

struct s_141213090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213090_33) == 56, "");

// 0x141213090 OSSL_STORE_find (744 bytes)
// likely: the result (heuristic)
int32_t OSSL_STORE_find(struct s_141213090_0 *a1, struct s_141213090_1 *a2)
{
    struct s_141213090_32 *v1;
    uint64_t v2, v8, v9, v10, v11, v13, v14, v15;
    uint32_t v3, v5;
    struct s_14121b0d0_0 *v4;
    int32_t v6, v12;
    struct s_141214310_0 *v7;
    struct s_141216a00_0 *v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x38_32 != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\store\\store_lib.c", 312, "OSSL_STORE_find");
        sub_1411f1b40(44, 117, 0) /* likely */;
        return 0;
    }
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\store\\store_lib.c", 316, "OSSL_STORE_find");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 44), 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_141213090_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)(a1->f0x0_64 + 48);
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\store\\store_lib.c", 391, "OSSL_STORE_find");
            sub_1411f1b40(44, 118, 0) /* likely */;
            return 0;
        }
        v3 = (uint32_t)((fn_t)v2)(a1->f0x10_64, a2) /* likely */;
    } else {
        shadow_0 = 0;
        if (v1->f0xa8_64 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\store\\store_lib.c", 330, "OSSL_STORE_find");
            sub_1411f1b40(44, 118, 0) /* likely */;
            return 0;
        }
        v4 = (struct s_14121b0d0_0 *)sub_14121b150();
        if (v4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\store\\store_lib.c", 335, "OSSL_STORE_find");
            sub_1411f1b40((uint32_t)((uint64_t)v4 + 44), 0xc0100, 0) /* likely */;
            return 0;
        }
        v5 = a2->f0x0_32;
        if (v5 == 1) {
            v6 = (uint32_t)sub_1411ff430(a2->f0x8_64, &shadow_0);
            if (v6 < 1) {
                v7 = NULL;
                v3 = 0;
                goto L_b25;
            }
            v8 = (uint64_t)"subject";
            v9 = shadow_0;
            v10 = v6;
            v11 = sub_14121b4f0(v4, v8, v9, v10);
            v7 = NULL;
        } else if (v5 == 2) {
            v12 = (uint32_t)sub_1411ff430(a2->f0x8_64, &shadow_0);
            if (v12 < 1) {
                v7 = NULL;
                v3 = 0;
                goto L_b25;
            }
            v7 = (struct s_141214310_0 *)sub_141243840(a2->f0x10_64, 0);
            if (v7 == NULL) {
                v3 = 0;
                goto L_b25;
            }
            if ((uint32_t)sub_14121b4f0(v4, "name", shadow_0, (int64_t)v12) == 0) {
                v3 = 0;
                goto L_b25;
            }
            v11 = sub_14121b1b0(v4, "serial", v7);
        } else if (v5 == 3) {
            if ((uint32_t)sub_14121b5f0(v4, "digest", sub_1411f3af0(a2->f0x18_64), 0) == 0) {
                v7 = NULL;
                v3 = 0;
                goto L_b25;
            }
            v13 = (uint64_t)"fingerprint";
            v14 = a2->f0x20_64;
            v15 = a2->f0x28_64;
            v11 = sub_14121b4f0(v4, v13, v14, v15);
            v7 = NULL;
        } else {
            if (v5 != 4) {
                v7 = NULL;
                v3 = 0;
                goto L_b25;
            }
            v11 = sub_14121b5f0(v4, "alias", a2->f0x20_64, a2->f0x28_64);
            v7 = NULL;
        }
        if ((uint32_t)v11 == 0) {
            v3 = 0;
        } else {
            v16 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v4);
            v3 = (uint32_t)((fn_t)*(uint64_u *)(a1->f0x8_64 + 168))(a1->f0x10_64, v16) /* likely */;
            sub_141216a00(v16);
        }
    L_b25:
        sub_14121b0d0(v4);
        sub_1411e1720();
        sub_141214310(v7);
    }
    return v3;
}
