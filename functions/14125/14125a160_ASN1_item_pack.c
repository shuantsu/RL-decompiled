/* ASN1_item_pack @ 0x14125a160
 * name: ASN1_item_pack (string, likely)
 * source (likely, from 3 reporter calls): crypto\asn1\asn_pack.c:29
 * name from strings (likely, unique): "ASN1_item_pack" in crypto\asn1\asn_pack.c
 * 303 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a17b __chkstk
 *   0x14125a199 sub_141242f50
 *   0x14125a1a6 sub_1411f1920
 *   0x14125a1bc sub_1411f1a40
 *   0x14125a1cc sub_1411f1b40
 *   0x14125a1e9 sub_1411e1720
 *   0x14125a200 sub_1412225b0
 *   0x14125a224 sub_1411f1920
 *   0x14125a239 sub_1411f1a40
 *   0x14125a247 sub_1411f1b40
 *   0x14125a25a sub_141242ee0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e880 "ASN1_item_pack"
 *   0x141f8e890 "crypto\\asn1\\asn_pack.c"
 * interface:
 *   signature: i64@rax ASN1_item_pack(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

struct s_14125a160_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125a160_32) == 16, "");

// 0x14125a160 ASN1_item_pack (303 bytes)
// likely: the result (heuristic)
void *ASN1_item_pack(void *a1, struct s_1412221a0_2 *a2, void *a3)
{
    bool v1;
    struct s_14125a160_32 *v2;
    uint64_t v3;
    uint32_t v4, v5;

    __chkstk();
    v1 = a3 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)a3;
        if (v2 != NULL) goto L_b4;
    }
    v2 = (struct s_14125a160_32 *)sub_141242f50();
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn_pack.c", (uint32_t)((uint64_t)v2 + 22), "ASN1_item_pack");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 13), 0xc0100, 0) /* likely */;
        return NULL;
    }
L_b4:
    sub_1411e1720();
    v2->f0x8_64 = 0;
    v3 = sub_1412225b0(a1, (void *)v2 + 8, a2);
    v2->f0x0_32 = v3;
    if ((uint32_t)v3 != 0) {
        if (v2->f0x8_64 != 0) {
            if (!v1 && *(uint64_u *)a3 == 0) {
                *(ptr_u *)a3 = v2;
            }
            return (void *)v2;
        }
        v4 = 37;
        v5 = 0xc0100;
    } else {
        v4 = v3 + 33;
        v5 = v3 + 112;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\asn_pack.c", v4, "ASN1_item_pack");
    sub_1411f1b40(13, v5, 0) /* likely */;
    if (v1 || *(uint64_u *)a3 == 0) {
        sub_141242ee0(v2);
    }
    return NULL;
}
