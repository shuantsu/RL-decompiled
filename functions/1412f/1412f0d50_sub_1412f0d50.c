/* sub_1412f0d50 @ 0x1412f0d50
 * source (likely, from 3 reporter calls): crypto\asn1\p5_pbe.c:51-76
 * 491 bytes, 17 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f0d6f __chkstk
 *   0x1412f0d95 sub_14121efa0
 *   0x1412f0da2 sub_1411f1920
 *   0x1412f0db8 sub_1411f1a40
 *   0x1412f0dc9 sub_1411f1b40
 *   0x1412f0dde sub_1411e1720
 *   0x1412f0ded sub_14121f720
 *   0x1412f0df7 sub_141242ee0
 *   0x1412f0e2b sub_141243820
 *   0x1412f0e34 sub_1411f1920
 *   0x1412f0e73 sub_1411e16d0
 *   0x1412f0e80 sub_1411f1920
 *   0x1412f0ea2 memcpy (import)
 *   0x1412f0eb4 sub_141203d00
 *   0x1412f0eca sub_141243100
 *   0x1412f0ee0 ASN1_item_pack
 *   0x1412f0eea sub_1411f1920
 *   0x1412f0f08 sub_14121f720
 *   0x1412f0f12 sub_1411f2270
 *   0x1412f0f26 sub_141237bc0
 * structure: 8 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fd3590 "PKCS5_pbe_set0_algor_ex"
 *   0x141fd35a8 "crypto\\asn1\\p5_pbe.c"
 * globals:
 *   0x141fd3550 g_141fd3550 arg
 * interface:
 *   signature: i32@rax sub_1412f0d50(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141237bc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141237bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f0d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243100_0 * */
    uint64_t f0x8_64; /* struct s_141243af0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f0d50_32) == 16, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141243af0_0; /* likely: accessed elsewhere (types.h) */

struct s_141243100_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f0d50 sub_1412f0d50 (491 bytes)
// likely: the result (heuristic)
int32_t sub_1412f0d50(struct s_141237bc0_0 *a1, uint32_t a2, int32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1412f0d50_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v5, v6;
    void *v7;
    uint64_t local_28;

    __chkstk();
    local_28 = 0;
    v1 = (struct s_1412f0d50_32 *)sub_14121efa0(&g_141fd3550);
    if (v1 != NULL) {
        if ((uint32_t)sub_141243820(v1->f0x8_64, (uint32_t)(a3 > 0 ? a3 : 2048)) != 0) {
            v2 = a5;
            v3 = v2 != 0 ? v2 : 8;
            if (v3 < 0) goto L_b3;
            v4 = sub_1411e16d0((int64_t)v3);
            if (v4 != 0) {
                if (a4 == 0) {
                    if ((int32_t)sub_141203d00(a6, v4, (int64_t)v3, 0) /* likely */ < 1) goto L_b3;
                } else {
                    memcpy(v4, a4, (int64_t)v3) /* likely */;
                }
                sub_141243100(v1->f0x0_64, v4, (uint32_t)v3);
                if (ASN1_item_pack(v1, &g_141fd3550, &local_28) != 0) {
                    sub_14121f720(v1, &g_141fd3550);
                    v5 = sub_1411f2270(a2);
                    if ((uint32_t)sub_141237bc0(a1, v5, 16, local_28) == 0) {
                        v1 = NULL;
                        goto L_b3;
                    }
                    return 1;
                }
                sub_1411f1920();
                v6 = 65;
                v7 = (void *)"PKCS5_pbe_set0_algor_ex";
            } else {
                sub_1411f1920();
                v6 = (uint32_t)(v4 + 53);
                v7 = (void *)"PKCS5_pbe_set0_algor_ex";
            }
        } else {
            sub_1411f1920();
            v6 = 43;
            v7 = (void *)"PKCS5_pbe_set0_algor_ex";
        }
    } else {
        sub_1411f1920();
        v6 = 37;
        v7 = (void *)"PKCS5_pbe_set0_algor_ex";
    }
    sub_1411f1a40("crypto\\asn1\\p5_pbe.c", v6, v7);
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
L_b3:
    sub_1411e1720();
    sub_14121f720(v1, &g_141fd3550);
    sub_141242ee0(local_28);
    return 0;
}
