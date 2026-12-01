/* sub_1411fedc0 @ 0x1411fedc0
 * source (likely, from 1 reporter call): crypto\x509\x_name.c:279
 * contains code of (likely; no name: none is this function's alone): x509_name_encode (crypto\x509\x_name.c:279)
 * 478 bytes, 22 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fedd9 __chkstk
 *   0x1411fedf7 sub_1411ec470
 *   0x1411fee0f sub_1411ec540
 *   0x1411fee25 sub_1411ec790
 *   0x1411fee32 sub_1411ec470
 *   0x1411fee4b sub_1411ec620
 *   0x1411fee61 sub_1411ec620
 *   0x1411fee73 sub_1411ec540
 *   0x1411fee98 ASN1_item_ex_i2d
 *   0x1411feea7 BUF_MEM_grow
 *   0x1411feedd ASN1_item_ex_i2d
 *   0x1411feeee sub_1411ec580
 *   0x1411fef02 x509_name_canon
 *   0x1411fef15 sub_1411ec2e0
 *   0x1411fef29 sub_1411ec580
 *   0x1411fef2e sub_1411f1920
 *   0x1411fef46 sub_1411f1a40
 *   0x1411fef57 sub_1411f1b40
 *   0x1411fef7b memcpy (import)
 * structure: 12 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81918 "crypto\\x509\\x_name.c"
 *   0x141f81960 "x509_name_encode"
 * globals:
 *   0x141f81800 g_141f81800 arg
 * interface:
 *   signature: i32@rax sub_1411fedc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fedc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec790_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411fedc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fedc0_32) == 24, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fedc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fedc0_33) == 20, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fedc0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fedc0_34) == 16, "");

// 0x1411fedc0 sub_1411fedc0 (478 bytes)
// likely: the result (heuristic)
int32_t sub_1411fedc0(void *a1, void *a2)
{
    struct s_1411fedc0_32 *v1;
    struct s_1411ec580_0 *v2;
    uint32_t v3, v4, v9;
    struct s_1411ec2e0_0 *v5;
    struct s_1411fedc0_33 *v6;
    int32_t v7, v8, v11;
    struct s_1411fedc0_34 *v10;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = *(ptr_u *)a1;
    if (v1->f0x8_32 != 0) {
        v2 = (struct s_1411ec580_0 *)sub_1411ec470();
        shadow_0 = (uint64_t)v2;
        if (v2 != NULL) {
            if ((int32_t)sub_1411ec540(v1->f0x0_64) >= 1) {
                v3 = 0;
                v4 = 0xffffffff;
                v5 = NULL;
                for (;;) {
                    v6 = (struct s_1411fedc0_33 *)sub_1411ec790(v1->f0x0_64, v3);
                    if (v6->f0x10_32 != v4) {
                        v5 = (struct s_1411ec2e0_0 *)sub_1411ec470();
                        if (v5 == NULL) goto L_b15;
                        if ((uint32_t)sub_1411ec620(shadow_0, v5) == 0) {
                            sub_1411ec2e0(v5);
                            goto L_b15;
                        }
                        v4 = v6->f0x10_32;
                    }
                    if ((uint32_t)sub_1411ec620(v5, v6) == 0) goto L_b15;
                    v7 = v3 + 1;
                    if (v7 < (int32_t)sub_1411ec540(v1->f0x0_64)) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
            }
            v8 = (uint32_t)ASN1_item_ex_i2d(&shadow_0, 0, &g_141f81800, 0xffffffff, 0xffffffff);
            if (BUF_MEM_grow(v1->f0x10_64, (int64_t)v8) != 0) {
                local_28 = *(uint64_u *)(v1->f0x10_64 + 8);
                ASN1_item_ex_i2d(&shadow_0, &local_28, &g_141f81800, 0xffffffff, 0xffffffff);
                sub_1411ec580(shadow_0, sub_1411ff4e0);
                v1->f0x8_32 = 0;
                if (v8 < 0) {
                    v9 = v8;
                    return v9;
                }
                if ((uint32_t)x509_name_canon(v1) != 0) goto L_b18;
                return 0xffffffff;
            }
        L_b15:
            v2 = (struct s_1411ec580_0 *)shadow_0;
        }
        sub_1411ec580(v2, sub_1411ff4e0);
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_name.c", 279, "x509_name_encode");
        sub_1411f1b40(13, 0xc0100, 0) /* likely */;
        v9 = 0xffffffff;
        return v9;
    }
L_b18:
    v10 = (struct s_1411fedc0_34 *)v1->f0x10_64;
    v11 = v10->f0x0_32;
    if (a2 != NULL) {
        memcpy(*(uint64_u *)a2, v10->f0x8_64, (int64_t)v11) /* likely */;
        *(uint64_u *)a2 = *(uint64_u *)a2 + v11;
    }
    return v11;
}
