/* policy_cache_create @ 0x1412426c0
 * name: policy_cache_create (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\pcy_cache.c:45-61
 * name from strings (likely, unique): "policy_cache_create" in crypto\x509\pcy_cache.c:45-61
 * 489 bytes, 20 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412426c8 __chkstk
 *   0x141242705 sub_1411ec540
 *   0x14124271c sub_1411ec430
 *   0x14124272a sub_1411f1920
 *   0x141242740 sub_1411f1a40
 *   0x141242750 sub_1411f1b40
 *   0x141242766 sub_1411ec790
 *   0x141242773 ossl_policy_data_new
 *   0x141242788 sub_1411f2410
 *   0x1412427a9 sub_1411ec200
 *   0x1412427bd sub_1411ec620
 *   0x1412427d7 sub_1412998e0
 *   0x1412427e6 sub_1411ec580
 *   0x141242818 sub_1411ec580
 *   0x14124282e sub_1411f1920
 *   0x141242846 sub_1411f1a40
 *   0x141242857 sub_1411f1b40
 *   0x141242876 sub_1411f1920
 *   0x14124288e sub_1411f1a40
 *   0x14124289f sub_1411f1b40
 * structure: 10 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89358 "policy_cache_create"
 *   0x141f89370 "crypto\\x509\\pcy_cache.c"
 * interface:
 *   signature: i32@rax policy_cache_create(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1412426c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[28];
    uint64_t f0xf8_64; /* struct s_1412426c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412426c0_0) == 256, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1412426c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412426c0_33 * */
    uint64_t f0x8_64; /* struct s_1411ec200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412426c0_32) == 16, "");

struct s_141299940_0; /* likely: accessed elsewhere (types.h) */

struct s_1412426c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412426c0_33) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

// 0x1412426c0 policy_cache_create (489 bytes)
// likely: the result (heuristic)
int32_t policy_cache_create(struct s_1412426c0_0 *a1, struct s_1411ec580_0 *a2, uint32_t a3)
{
    struct s_1412426c0_32 *v1;
    int32_t v2, v8;
    bool v3;
    struct s_1412426c0_33 *v4;
    uint32_t v5, v7;
    uint64_t v6;

    __chkstk();
    v1 = (struct s_1412426c0_32 *)a1->f0xf8_64;
    v2 = (uint32_t)sub_1411ec540(a2);
    v3 = v2 < 1;
    if (v3) {
        v4 = NULL;
        v5 = 0;
    } else {
        v6 = sub_1411ec430(sub_141242af0);
        v1->f0x8_64 = v6;
        if (v6 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\pcy_cache.c", 38, "policy_cache_create");
            sub_1411f1b40(34, 0xc0100, 0) /* likely */;
            v5 = 0;
            goto L_b13;
        }
        if (!v3) {
            v7 = 0;
            do {
                v4 = (struct s_1412426c0_33 *)ossl_policy_data_new(sub_1411ec790(a2, v7), 0, a3);
                if (v4 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\pcy_cache.c", 45, "policy_cache_create");
                    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                    v5 = 0;
                    goto L_b13;
                }
                if ((uint32_t)sub_1411f2410(v4->f0x8_64) != 746) {
                    if ((int32_t)sub_1411ec200(v1->f0x8_64, v4) <= -1) {
                        if ((uint32_t)sub_1411ec620(v1->f0x8_64, v4) != 0) goto continue_b10;
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\x509\\pcy_cache.c", 61, "policy_cache_create");
                        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                        v5 = 0;
                        goto L_b12;
                    }
                } else if (v1->f0x0_64 == 0) {
                    v1->f0x0_64 = (uint64_t)v4;
                    goto continue_b10;
                }
                a1->f0xd8_32 = a1->f0xd8_32 | 0x800;
                v5 = 0xffffffff;
                goto L_b12;
            continue_b10:
                v8 = v7 + 1;
                v7 = v8;
            } while ((int32_t)v7 < v2);
        }
        v4 = NULL;
        v5 = 1;
    }
L_b12:
    sub_1412998e0(v4);
L_b13:
    sub_1411ec580(a2, sub_141298e40);
    if ((int32_t)v5 <= 0) {
        sub_1411ec580(v1->f0x8_64, sub_1412998e0);
        v1->f0x8_64 = 0;
    }
    return v5;
}
