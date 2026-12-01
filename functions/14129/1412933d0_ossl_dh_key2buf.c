/* ossl_dh_key2buf @ 0x1412933d0
 * name: ossl_dh_key2buf (string, likely)
 * source (likely, from 5 reporter calls): crypto\dh\dh_key.c:414-436
 * name from strings (likely, unique): "ossl_dh_key2buf" in crypto\dh\dh_key.c:414-436
 * 429 bytes, 22 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412933eb __chkstk
 *   0x14129340a sub_141239250
 *   0x14129341a sub_141239230
 *   0x141293439 sub_141214820
 *   0x14129345a sub_141214820
 *   0x1412934a8 sub_1411e16d0
 *   0x1412934b5 sub_1411f1920
 *   0x1412934cd sub_1411f1a40
 *   0x1412934e4 sub_141213e10
 *   0x141293501 sub_1411e1720
 *   0x141293506 sub_1411f1920
 *   0x14129351e sub_1411f1a40
 *   0x141293532 sub_1411f1920
 *   0x14129354a sub_1411f1a40
 *   0x14129355b sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa9eb8 "crypto\\dh\\dh_key.c"
 *   0x141fa9ef0 "ossl_dh_key2buf"
 * interface:
 *   signature: i32@rax ossl_dh_key2buf(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239230_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141239230_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412933d0 ossl_dh_key2buf (429 bytes)
// likely: the result (heuristic)
int32_t ossl_dh_key2buf(struct s_141239230_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_141214820_0 *v1;
    int32_t v2;
    bool v3;
    void *v4;
    uint64_t v5;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    sub_141239250(a1, &local_10, 0, 0);
    sub_141239230(a1, &local_18, 0);
    v1 = (struct s_141214820_0 *)local_10;
    if (v1 != NULL && local_18 != 0) {
        v2 = (int32_t)((uint32_t)sub_141214820(v1) + 7) / 8;
        if (v2 != 0) {
            if ((int32_t)((uint32_t)sub_141214820(local_18) + 7) / 8 != 0) {
                if (a2 == NULL) {
                    return v2;
                }
                v3 = a4 != 0;
                if (!v3 && *(uint64_u *)a2 == 0) {
                    return v2;
                }
                if (v3) {
                    v4 = (void *)sub_1411e16d0((int64_t)v2);
                } else {
                    if (a3 < (uint64_t)v2) goto L_b12;
                    v4 = *(ptr_u *)a2;
                }
                if (v4 != NULL) {
                    if ((int32_t)sub_141213e10(local_18, v4, (uint32_t)v2) > -1) {
                        *(ptr_u *)a2 = v4;
                        return v2;
                    }
                    if (a4 != 0) {
                        sub_1411e1720();
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\dh\\dh_key.c", 436, "ossl_dh_key2buf");
                    v5 = 106;
                    sub_1411f1b40(5, v5, 0) /* likely */;
                    return 0;
                }
            L_b12:
                sub_1411f1920();
                sub_1411f1a40("crypto\\dh\\dh_key.c", 426, "ossl_dh_key2buf");
                v5 = 0xc0100;
                sub_1411f1b40(5, v5, 0) /* likely */;
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_key.c", 414, "ossl_dh_key2buf");
    v5 = 102;
    sub_1411f1b40(5, v5, 0) /* likely */;
    return 0;
}
