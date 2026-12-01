/* v2i_ASN1_BIT_STRING @ 0x14129ad30
 * name: v2i_ASN1_BIT_STRING (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\v3_bitst.c:76-84
 * name from strings (likely, unique): "v2i_ASN1_BIT_STRING" in crypto\x509\v3_bitst.c:76-84
 * 445 bytes, 22 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129ad3b __chkstk
 *   0x14129ad49 sub_1411f0d20
 *   0x14129ad56 sub_1411f1920
 *   0x14129ad6d sub_1411f1a40
 *   0x14129ad7e sub_1411f1b40
 *   0x14129ada3 sub_1411ec540
 *   0x14129adb5 sub_1411ec790
 *   0x14129ae31 sub_141237fe0
 *   0x14129ae46 sub_1411ec540
 *   0x14129ae6f sub_1411f1920
 *   0x14129ae87 sub_1411f1a40
 *   0x14129ae98 sub_1411f1b40
 *   0x14129aea0 sub_1411f0cf0
 *   0x14129aea9 sub_1411f1920
 *   0x14129aec1 sub_1411f1a40
 *   0x14129aed9 sub_1411f1b40
 *   0x14129aee1 sub_1411f0cf0
 * structure: 13 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4cc04 "%s"
 *   0x141fb77c0 "v2i_ASN1_BIT_STRING"
 *   0x141fb77d8 "crypto\\x509\\v3_bitst.c"
 * interface:
 *   signature: i64@rax v2i_ASN1_BIT_STRING(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129ad30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14129ad30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ad30_0) == 104, "");

struct s_141237fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_14129ad30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ad30_32) == 16, "");

struct s_14129ad30_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ad30_33) == 40, "");

// 0x14129ad30 v2i_ASN1_BIT_STRING (445 bytes)
// likely: the result (heuristic)
uint64_t v2i_ASN1_BIT_STRING(struct s_14129ad30_0 *a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    struct s_141237fe0_0 *v1;
    uint32_t v2;
    struct s_14129ad30_32 *v3;
    struct s_14129ad30_33 *v4;
    void *v5, *v7, *v8, *v11;
    uint64_t v6;
    uint8_t v9, v10, v12, v13;
    int32_t v14;

    __chkstk();
    v1 = (struct s_141237fe0_0 *)sub_1411f0d20();
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_bitst.c", (uint32_t)((uint64_t)v1 + 67), "v2i_ASN1_BIT_STRING");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(a3) < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_14129ad30_32 *)sub_1411ec790(a3, v2);
        v4 = (struct s_14129ad30_33 *)a1->f0x60_64;
        v5 = (void *)v4->f0x8_64;
        v6 = v3->f0x8_64;
        while (v5 != NULL) {
            v7 = (void *)v4->f0x10_64;
            v8 = v7;
            do {
                v9 = *(uint8_t *)v8;
                v10 = *(uint8_t *)(v8 + (v6 - (uint64_t)v7));
                if (v9 != v10) break;
                v8 = v8 + 1;
            } while (v10 != 0);
            if (v9 != v10) {
                v11 = v5;
                do {
                    v12 = *(uint8_t *)v11;
                    v13 = *(uint8_t *)(v11 + (v6 - (uint64_t)v5));
                    if (v12 != v13) break;
                    v11 = v11 + 1;
                } while (v13 != 0);
                if (v12 != v13) goto continue_14129ae17;
            }
            if ((uint32_t)sub_141237fe0(v1, v4->f0x0_32, 1) != 0) goto L_b16;
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_bitst.c", 76, "v2i_ASN1_BIT_STRING");
            sub_1411f1b40(34, 0xc0100, 0) /* likely */;
            sub_1411f0cf0(v1);
            return 0;
        continue_14129ae17:
            v5 = (void *)v4->f0x20_64;
            v4 = (void *)v4 + 24;
        }
    L_b16:
        if (v4->f0x8_64 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_bitst.c", 84, "v2i_ASN1_BIT_STRING");
            sub_1411f1b40(34, 111, "%s", v3->f0x8_64) /* likely */;
            sub_1411f0cf0(v1);
            return 0;
        }
        v14 = v2 + 1;
        if (v14 < (int32_t)sub_1411ec540(a3)) {
            v2 = v14;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}
