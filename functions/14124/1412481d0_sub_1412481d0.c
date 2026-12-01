/* sub_1412481d0 @ 0x1412481d0
 * source (likely, from 1 reporter call): crypto\asn1\evp_asn1.c:128
 * contains code of (likely; no name: none is this function's alone): ASN1_TYPE_get_int_octetstring (crypto\asn1\evp_asn1.c:128)
 * 199 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412481eb __chkstk
 *   0x141248216 sub_14121ef60
 *   0x141248233 sub_141248440
 *   0x14124823f sub_1411f1920
 *   0x141248257 sub_1411f1a40
 *   0x141248266 sub_1411f1b40
 *   0x141248275 sub_14121f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a008 "crypto\\asn1\\evp_asn1.c"
 *   0x141f8a020 "ASN1_TYPE_get_int_octetstring"
 * globals:
 *   0x141f89f20 g_141f89f20 arg
 * interface:
 *   signature: i32@rax sub_1412481d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121ef60_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412481d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412481d0_0) == 16, "");

struct s_1412481d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14028ee20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412481d0_32) == 16, "");

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412481d0 sub_1412481d0 (199 bytes)
// likely: the result (heuristic)
int32_t sub_1412481d0(struct s_1412481d0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_1412481d0_32 *v1;
    uint32_t v2, v3;

    __chkstk();
    if (a1->f0x0_32 != 16 || a1->f0x8_64 == 0) {
        v1 = NULL;
        v2 = 0xffffffff;
    } else {
        v1 = (struct s_1412481d0_32 *)sub_14121ef60(&g_141f89f20, a1);
        if (v1 == NULL) {
            v2 = 0xffffffff;
        } else {
            v3 = (uint32_t)sub_141248440(v1->f0x8_64, v1->f0x0_32, a2, a3, a4);
            if (v3 != -1) {
                v2 = v3;
                sub_14121f720(v1, &g_141f89f20);
                return v2;
            }
            v2 = v3;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\evp_asn1.c", 128, "ASN1_TYPE_get_int_octetstring");
    sub_1411f1b40(13, 109, 0) /* likely */;
    sub_14121f720(v1, &g_141f89f20);
    return v2;
}
