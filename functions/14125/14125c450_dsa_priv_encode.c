/* dsa_priv_encode @ 0x14125c450
 * name: dsa_priv_encode (string, likely)
 * source (likely, from 4 reporter calls): crypto\dsa\dsa_ameth.c:171-209
 * name from strings (likely, unique): "dsa_priv_encode" in crypto\dsa\dsa_ameth.c:171-193
 * 402 bytes, 15 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c465 __chkstk
 *   0x14125c491 sub_141242f50
 *   0x14125c49e sub_1411f1920
 *   0x14125c4b6 sub_1411f1a40
 *   0x14125c4cd sub_1412842a0
 *   0x14125c4d8 sub_1411f1920
 *   0x14125c4f5 sub_141243860
 *   0x14125c502 sub_1411f1920
 *   0x14125c51a sub_1411f1a40
 *   0x14125c52c sub_1411f0fe0
 *   0x14125c536 sub_141242b20
 *   0x14125c540 sub_1411f2270
 *   0x14125c567 sub_141283160
 *   0x14125c577 sub_1411f1920
 *   0x14125c58f sub_1411f1a40
 *   0x14125c5a0 sub_1411f1b40
 *   0x14125c5b7 sub_1411e1720
 *   0x14125c5bf sub_141242ee0
 *   0x14125c5c6 sub_141242b20
 * structure: 6 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8f6b8 "crypto\\dsa\\dsa_ameth.c"
 *   0x141f8f6e0 "dsa_priv_encode"
 * interface:
 *   signature: i32@rax dsa_priv_encode(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141283160_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14125c450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125c450_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c450_1) == 40, "");

struct s_141283160_0; /* likely: accessed elsewhere (types.h) */

struct s_14125c450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c450_32) == 112, "");

struct s_14125c450_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c450_33) == 8, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242b20_0; /* likely: accessed elsewhere (types.h) */

// 0x14125c450 dsa_priv_encode (402 bytes)
// likely: the result (heuristic)
int32_t dsa_priv_encode(struct s_141283160_0 *a1, struct s_14125c450_1 *a2)
{
    struct s_14125c450_32 *v1;
    struct s_14125c450_33 *v2;
    int32_t v3;
    struct s_141242b20_0 *v4;
    uint64_t v5, v6, v7, v8, v9, v10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = (struct s_14125c450_32 *)a2->f0x20_64;
    shadow_1 = 0;
    if (v1 != NULL) {
        if (v1->f0x68_64 != 0) {
            v2 = (struct s_14125c450_33 *)sub_141242f50();
            if (v2 != NULL) {
                v3 = (uint32_t)sub_1412842a0(a2->f0x20_64, (void *)v2 + 8);
                v2->f0x0_32 = v3;
                if (v3 > 0) {
                    v2->f0x4_32 = 16;
                    v4 = (struct s_141242b20_0 *)sub_141243860(*(uint64_u *)(a2->f0x20_64 + 104), 0);
                    if (v4 != NULL) {
                        v5 = sub_1411f0fe0(v4, &shadow_1);
                        sub_141242b20(v4);
                        v6 = sub_1411f2270(116);
                        if ((uint32_t)sub_141283160(a1, v6, 0, 16, v2, shadow_1, (uint32_t)v5) == 0) goto L_b13;
                        return 1;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\dsa\\dsa_ameth.c", 193, "dsa_priv_encode");
                    v7 = (uint32_t)((uint64_t)v4 + 109);
                    sub_1411f1b40(10, v7, 0) /* likely */;
                    goto L_b13;
                }
                sub_1411f1920();
                v8 = 184;
            } else {
                sub_1411f1920();
                v8 = 178;
            }
            sub_1411f1a40("crypto\\dsa\\dsa_ameth.c", v8, "dsa_priv_encode");
            v9 = 0xc0100;
            sub_1411f1b40(10, v9, 0) /* likely */;
            goto L_b13;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dsa\\dsa_ameth.c", 171, "dsa_priv_encode");
    v10 = 101;
    v2 = NULL;
    sub_1411f1b40(10, v10, 0) /* likely */;
L_b13:
    sub_1411e1720();
    sub_141242ee0(v2);
    sub_141242b20(0);
    return 0;
}
