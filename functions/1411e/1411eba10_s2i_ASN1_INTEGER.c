/* s2i_ASN1_INTEGER @ 0x1411eba10
 * name: s2i_ASN1_INTEGER (string, likely)
 * source (likely, from 4 reporter calls): crypto\x509\v3_utl.c:202-241
 * name from strings (likely, unique): "s2i_ASN1_INTEGER" in crypto\x509\v3_utl.c:202-241
 * 444 bytes, 23 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eba1b __chkstk
 *   0x1411eba32 sub_1411f1920
 *   0x1411eba4a sub_1411f1a40
 *   0x1411eba58 sub_1411f1b40
 *   0x1411eba6a sub_1412147b0
 *   0x1411eba79 sub_1411f1920
 *   0x1411eba91 sub_1411f1a40
 *   0x1411ebaa2 sub_1411f1b40
 *   0x1411ebafa sub_141244d90
 *   0x1411ebb09 sub_141244bd0
 *   0x1411ebb23 sub_1404e7ad0
 *   0x1411ebb34 sub_141243860
 *   0x1411ebb41 sub_141214310
 *   0x1411ebb4b sub_1411f1920
 *   0x1411ebb63 sub_1411f1a40
 *   0x1411ebb82 sub_141214310
 *   0x1411ebb87 sub_1411f1920
 *   0x1411ebb9f sub_1411f1a40
 *   0x1411ebbb0 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 *   0x141f65a68 "s2i_ASN1_INTEGER"
 * interface:
 *   signature: i64@rax s2i_ASN1_INTEGER(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412147b0_16; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eba10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eba10_32) == 8, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x1411eba10 s2i_ASN1_INTEGER (444 bytes)
// likely: the result (heuristic)
void *s2i_ASN1_INTEGER(uint64_t a1, void *a2)
{
    struct s_1412147b0_16 *v1;
    uint8_t v2, v4;
    bool v3;
    uint32_t v5;
    void *v6;
    uint64_t v7, v8;
    struct s_1411eba10_32 *v9;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_utl.c", 202, "s2i_ASN1_INTEGER");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 34), (uint32_t)((uint64_t)a2 + 109), 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_1412147b0_16 *)sub_1412147b0();
    shadow_1 = (uint64_t)v1;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_utl.c", 207, "s2i_ASN1_INTEGER");
        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
        return NULL;
    }
    v2 = *(uint8_t *)a2;
    v3 = v2 != 45;
    if (v3) {
        v4 = v2;
        v5 = 0;
    } else {
        v4 = *(uint8_t *)(a2 + 1);
        v5 = 1;
    }
    v6 = (void *)(v3 ? (uint64_t)a2 : (uint64_t)a2 + 1);
    if (v4 != 48 || ((*(uint8_t *)(v6 + 1) - 88) & 0xdf) != 0) {
        v7 = sub_141244bd0(&shadow_1, v6);
    } else {
        v6 = v6 + 2;
        v7 = sub_141244d90(&shadow_1, v6);
    }
    if ((uint32_t)v7 == 0 || *(uint8_t *)(v6 + (int32_t)v7) != 0) {
        sub_141214310(shadow_1);
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_utl.c", 231, "s2i_ASN1_INTEGER");
        v8 = 100;
    } else {
        if (v5 != 0) {
            v5 = (uint32_t)sub_1404e7ad0(shadow_1) != 0 ? 0 : v5;
        }
        v9 = (struct s_1411eba10_32 *)sub_141243860(shadow_1, 0);
        sub_141214310(shadow_1);
        if (v9 != NULL) {
            if (v5 != 0) {
                v9->f0x4_32 = v9->f0x4_32 | 0x100;
            }
            return (void *)v9;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_utl.c", 241, "s2i_ASN1_INTEGER");
        v8 = (uint32_t)((uint64_t)v9 + 101);
    }
    sub_1411f1b40(34, v8, 0) /* likely */;
    return NULL;
}
