/* i2v_AUTHORITY_KEYID @ 0x14129bc90
 * name: i2v_AUTHORITY_KEYID (string, likely)
 * source (likely, from 8 reporter calls): crypto\x509\v3_akid.c:55-78
 * name from strings (likely, unique): "i2v_AUTHORITY_KEYID" in crypto\x509\v3_akid.c:55-63
 * 527 bytes, 24 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129bca5 __chkstk
 *   0x14129bcc5 sub_1411edcf0
 *   0x14129bcd2 sub_1411f1920
 *   0x14129bce8 sub_1411f1a40
 *   0x14129bcf8 sub_1411f1b40
 *   0x14129bd30 sub_1411e9d40
 *   0x14129bd47 sub_1411e1720
 *   0x14129bd4c sub_1411f1920
 *   0x14129bd64 sub_1411f1a40
 *   0x14129bd75 sub_1411f1b40
 *   0x14129bd85 sub_1411e1720
 *   0x14129bd9a sub_141296bb0
 *   0x14129bda7 sub_1411f1920
 *   0x14129bdbf sub_1411f1a40
 *   0x14129bdd0 sub_1411f1b40
 *   0x14129bdef sub_1411edcf0
 *   0x14129bdfc sub_1411f1920
 *   0x14129be12 sub_1411f1a40
 *   0x14129be22 sub_1411f1b40
 *   0x14129be38 sub_1411e9d40
 *   0x14129be4f sub_1411e1720
 *   0x14129be65 sub_1411ec580
 *   0x14129be82 sub_1411e1720
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84378 "serial"
 *   0x141f87ba0 "keyid"
 *   0x141fb8158 "i2v_AUTHORITY_KEYID"
 *   0x141fb8170 "crypto\\x509\\v3_akid.c"
 * interface:
 *   signature: i64@rax i2v_AUTHORITY_KEYID(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14129bc90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129bc90_32 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_14129bc90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bc90_1) == 24, "");

struct s_14129bc90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bc90_32) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129bc90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129bc90_33) == 16, "");

// 0x14129bc90 i2v_AUTHORITY_KEYID (527 bytes)
// likely: the result (heuristic)
uint64_t i2v_AUTHORITY_KEYID(uint64_t a1, struct s_14129bc90_1 *a2, struct s_1411ec580_0 *a3)
{
    struct s_14129bc90_32 *v1;
    struct s_1411ec580_0 *v2;
    void *v3, *v4, *v7;
    struct s_1411ec790_0 *v5;
    struct s_14129bc90_33 *v6;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    __chkstk();
    v1 = (struct s_14129bc90_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = a3;
    } else {
        v3 = (void *)sub_1411edcf0(v1->f0x8_64, v1->f0x0_32);
        if (v3 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_akid.c", (uint32_t)((uint64_t)v3 + 49), "i2v_AUTHORITY_KEYID");
            sub_1411f1b40((uint32_t)((uint64_t)v3 + 34), 0xc0100, 0) /* likely */;
            return 0;
        }
        if (a2->f0x8_64 != 0 || a2->f0x10_64 != 0) {
            v4 = (void *)"keyid";
        } else {
            v4 = NULL;
        }
        if ((uint32_t)sub_1411e9d40(v4, v3, &shadow_2) == 0) {
            sub_1411e1720();
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_akid.c", 55, "i2v_AUTHORITY_KEYID");
            sub_1411f1b40(34, 0x8000b, 0) /* likely */;
            goto L_b19;
        }
        sub_1411e1720();
        v2 = (struct s_1411ec580_0 *)shadow_2;
    }
    v5 = (struct s_1411ec790_0 *)a2->f0x8_64;
    if (v5 != NULL) {
        v2 = (struct s_1411ec580_0 *)sub_141296bb0(0, v5, v2);
        if (v2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_akid.c", 63, "i2v_AUTHORITY_KEYID");
            sub_1411f1b40(34, 0x8000b, 0) /* likely */;
            goto L_b19;
        }
        shadow_2 = (uint64_t)v2;
    }
    v6 = (struct s_14129bc90_33 *)a2->f0x10_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = (void *)sub_1411edcf0(v6->f0x8_64, v6->f0x0_32);
    if (v7 != NULL) {
        if ((uint32_t)sub_1411e9d40("serial", v7, &shadow_2) != 0) {
            sub_1411e1720();
            return shadow_2;
        }
        sub_1411e1720();
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_akid.c", (uint32_t)((uint64_t)v7 + 71), "i2v_AUTHORITY_KEYID");
        sub_1411f1b40((uint32_t)((uint64_t)v7 + 34), 0xc0100, 0) /* likely */;
    }
L_b19:
    if (a3 == NULL) {
        sub_1411ec580(shadow_2, sub_1411e9f20);
    }
    return 0;
}
