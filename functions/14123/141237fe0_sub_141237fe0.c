/* sub_141237fe0 @ 0x141237fe0
 * source (likely, from 1 reporter call): crypto\asn1\a_bitstr.c:167
 * contains code of (likely; no name: none is this function's alone): ASN1_BIT_STRING_set_bit (crypto\asn1\a_bitstr.c:167)
 * 359 bytes, 16 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141237ff0 __chkstk
 *   0x141238093 sub_1411e18a0
 *   0x1412380a0 sub_1411f1920
 *   0x1412380b8 sub_1411f1a40
 *   0x1412380c8 sub_1411f1b40
 *   0x1412380e7 memset (import)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f872b0 "crypto\\asn1\\a_bitstr.c"
 *   0x141f872e8 "ASN1_BIT_STRING_set_bit"
 * interface:
 *   signature: i32@rax sub_141237fe0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141237fe0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237fe0_0) == 20, "");

// 0x141237fe0 sub_141237fe0 (359 bytes)
// likely: the result (heuristic)
int32_t sub_141237fe0(struct s_141237fe0_0 *a1, int32_t a2, uint32_t a3)
{
    int32_t v1, v3, v4, v6, v7, v9, v11, v12;
    uint32_t v2;
    uint64_t v5, v8;
    void *v10;

    __chkstk();
    v1 = a2 / 8;
    v2 = shl32(1, (uint8_t)(7 - ((uint32_t)a2 & 7)));
    if (a1 == NULL) {
        return 0;
    }
    a1->f0x10_32 = a1->f0x10_32 & 0xfffffff0;
    v3 = a1->f0x0_32;
    v4 = v1 + 1;
    if (v3 >= v4) {
        v5 = a1->f0x8_64;
        if (v5 != 0) goto L_b10;
    }
    if (a3 == 0) {
        return 1;
    }
    v5 = sub_1411e18a0(a1->f0x8_64, (int64_t)v3, (int64_t)v4, "crypto\\asn1\\a_bitstr.c", 165) /* likely */;
    if (v5 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_bitstr.c", 167, "ASN1_BIT_STRING_set_bit");
        sub_1411f1b40((uint32_t)(v5 + 13), 0xc0100, 0) /* likely */;
        return 0;
    }
    v6 = a1->f0x0_32;
    v7 = v1 - v6 + 1;
    if (v7 >= 1) {
        memset(v6 + v5, 0, (int64_t)v7) /* likely */;
    }
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v4;
L_b10:
    v8 = v1 + v5;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & (uint8_t)~v2) | (uint8_t)(a3 != 0 ? v2 : 0);
    v9 = a1->f0x0_32;
    if (v9 < 1) {
        return 1;
    }
    v10 = (void *)a1->f0x8_64;
    v11 = v9;
    for (;;) {
        if (*(uint8_t *)(v10 + v11 - 1) != 0) {
            return 1;
        }
        v12 = v11 - 1;
        a1->f0x0_32 = v12;
        if (v12 <= 0) {
            return 1;
        }
        v11 = v12;
    }
}
