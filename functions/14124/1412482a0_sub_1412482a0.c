/* sub_1412482a0 @ 0x1412482a0
 * source (likely, from 1 reporter call): crypto\asn1\evp_asn1.c:40
 * contains code of (likely; no name: none is this function's alone): ASN1_TYPE_get_octetstring (crypto\asn1\evp_asn1.c:40)
 * 187 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412482b0 __chkstk
 *   0x1412482d4 sub_14028ee20
 *   0x1412482e0 sub_14119d490
 *   0x1412482fe memcpy (import)
 *   0x14124831a sub_1411f1920
 *   0x141248332 sub_1411f1a40
 *   0x141248341 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89fe8 "ASN1_TYPE_get_octetstring"
 *   0x141f8a008 "crypto\\asn1\\evp_asn1.c"
 * interface:
 *   signature: i32@rax sub_1412482a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121ef60_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412482a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14028ee20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412482a0_0) == 16, "");

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412482a0 sub_1412482a0 (187 bytes)
// likely: the result (heuristic)
int32_t sub_1412482a0(struct s_1412482a0_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_14028ee20_0 *v1;
    uint64_t v2, v3;
    int32_t v4;

    __chkstk();
    if (a1->f0x0_32 == 4) {
        v1 = (struct s_14028ee20_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            v2 = sub_14028ee20(v1);
            v3 = sub_14119d490(a1->f0x8_64);
            v4 = (int32_t)v3 < a3 ? (uint32_t)v3 : (uint32_t)a3;
            if (v4 >= 1 && a2 != 0) {
                memcpy(a2, v2, (int64_t)v4) /* likely */;
            }
            return v3;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\evp_asn1.c", 40, "ASN1_TYPE_get_octetstring");
    sub_1411f1b40(13, 109, 0) /* likely */;
    return 0xffffffff;
}
