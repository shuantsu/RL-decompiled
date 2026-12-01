/* sub_14129a9a0 @ 0x14129a9a0
 * source (likely, from 4 reporter calls): crypto\asn1\a_strnid.c:163-193
 * contains code of (likely; no name: none is this function's alone): stable_get (crypto\asn1\a_strnid.c:163), ASN1_STRING_TABLE_add (crypto\asn1\a_strnid.c:193)
 * 408 bytes, 24 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129a9b9 __chkstk
 *   0x14129a9de sub_1411ec430
 *   0x14129a9f6 sub_14129ab80
 *   0x14129aa1f sub_1411e1a00
 *   0x14129aa2c sub_1411f1920
 *   0x14129aa44 sub_1411f1a40
 *   0x14129aa54 sub_1411f1b40
 *   0x14129aa65 sub_1411ec620
 *   0x14129aa7e sub_1411e1720
 *   0x14129aac3 sub_1411f1920
 *   0x14129aadb sub_1411f1a40
 *   0x14129aaec sub_1411f1b40
 * structure: 11 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb74e0 "crypto\\asn1\\a_strnid.c"
 *   0x141fb74f8 "stable_get"
 *   0x141fb7508 "ASN1_STRING_TABLE_add"
 * globals:
 *   0x14251a828 g_14251a828 read|write 8
 * interface:
 *   signature: i32@rax sub_14129a9a0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129a9a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129a9a0_32) == 20, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x14129a9a0 sub_14129a9a0 (408 bytes)
// likely: the result (heuristic)
int32_t sub_14129a9a0(uint32_t a1, int32_t a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_14129a9a0_32 *v3, *v5;
    bool v4;

    v1 = a5;
    __chkstk();
    if (*(uint64_u *)&g_14251a828 == 0) {
        v2 = sub_1411ec430(sub_1411a2fd0);
        *(uint64_u *)&g_14251a828 = v2;
        if (v2 == 0) goto L_b13;
    }
    v3 = (struct s_14129a9a0_32 *)sub_14129ab80(a1);
    v4 = v3 == NULL;
    if (v4 || (v3->f0x10_8 & 1) == 0) {
        v5 = (struct s_14129a9a0_32 *)sub_1411e1a00(20);
        if (v5 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_strnid.c", 163, "stable_get");
            sub_1411f1b40((uint32_t)((uint64_t)v5 + 13), 0xc0100, 0) /* likely */;
            goto L_b13;
        }
        if ((uint32_t)sub_1411ec620(*(uint64_u *)&g_14251a828, v5) == 0) {
            sub_1411e1720();
            goto L_b13;
        }
        if (v4) {
            v5->f0x0_32 = a1;
            v5->f0x4_64 = 0xffffffffffffffff;
            v6 = 1;
        } else {
            v5->f0x0_32 = v3->f0x0_32;
            v5->f0x4_32 = v3->f0x4_32;
            v5->f0x8_32 = v3->f0x8_32;
            v5->f0xc_32 = v3->f0xc_32;
            v6 = v3->f0x10_32 | 1;
        }
        v5->f0x10_32 = v6;
        v3 = v5;
    }
    if (v3 != NULL) {
        if (a2 >= 0) {
            v3->f0x4_32 = a2;
        }
        if (a3 >= 0) {
            v3->f0x8_32 = a3;
        }
        if (a4 != 0) {
            v3->f0xc_32 = a4;
        }
        if (v1 != 0) {
            v3->f0x10_32 = v1 | 1;
        }
        return 1;
    }
L_b13:
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_strnid.c", 193, "ASN1_STRING_TABLE_add");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    return 0;
}
