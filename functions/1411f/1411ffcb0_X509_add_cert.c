/* X509_add_cert @ 0x1411ffcb0
 * name: X509_add_cert (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\x509_cmp.c:196-219
 * name from strings (likely, unique): "X509_add_cert" in crypto\x509\x509_cmp.c:196-219
 * 503 bytes, 27 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ffcbb __chkstk
 *   0x1411ffcd1 sub_1411f1920
 *   0x1411ffce9 sub_1411f1a40
 *   0x1411ffcfa sub_1411f1b40
 *   0x1411ffd2f sub_1411ec540
 *   0x1411ffd45 sub_1411ec790
 *   0x1411ffd63 sub_141202ca0
 *   0x1411ffd72 sub_141202ca0
 *   0x1411ffda3 memcmp (import)
 *   0x1411ffddb memcmp (import)
 *   0x1411ffdfb sub_1411ec540
 *   0x1411ffe13 sub_14120e7f0
 *   0x1411ffe3b sub_1411ec330
 *   0x1411ffe44 sub_1411f1920
 *   0x1411ffe5c sub_1411f1a40
 *   0x1411ffe6d sub_1411f1b40
 *   0x1411ffe7f sub_1411e82c0
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81ac0 "crypto\\x509\\x509_cmp.c"
 *   0x141f81af0 "X509_add_cert"
 * interface:
 *   signature: i32@rax X509_add_cert(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ffcb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[88];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffcb0_1) == 220, "");

struct s_1411ec330_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffcb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[88];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffcb0_32) == 220, "");

// 0x1411ffcb0 X509_add_cert (503 bytes)
// likely: the result (heuristic)
int32_t X509_add_cert(struct s_1411ec330_0 *a1, struct s_1411ffcb0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5;
    struct s_1411ffcb0_32 *v2;
    int32_t v3, v4, v6, v7, v8, v9;
    uint64_t v10;
    bool v11;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_cmp.c", 196, "X509_add_cert");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 11), 0xc0102, 0) /* likely */;
        return 0;
    }
    if ((a3 & 4) != 0) {
        if ((int32_t)sub_1411ec540(a1) >= 1) {
            v1 = 0;
            for (;;) {
                v2 = (struct s_1411ffcb0_32 *)sub_1411ec790(a1, v1);
                if ((void *)v2 == a2) {
                    return 1;
                }
                sub_141202ca0(v2, 0xffffffff, 0) /* likely */;
                sub_141202ca0(a2, 0xffffffff, 0) /* likely */;
                if ((v2->f0xd8_32 & 0x100000) != 0 || (a2->f0xd8_32 & 0x100000) != 0) {
                    v3 = 0;
                } else {
                    v4 = (uint32_t)memcmp((void *)v2 + 296, (void *)a2 + 296, 20) /* likely */;
                    if (v4 != 0) {
                        v5 = ((uint32_t)(v4 >> 31) & 0xfffffffe) + 1;
                        goto L_b16;
                    }
                    v3 = v4;
                }
                if (v2->f0x7c_32 == 0 && a2->f0x7c_32 == 0) {
                    v6 = v2->f0x78_32;
                    v7 = a2->f0x78_32;
                    if (v6 < v7 || v6 > v7) goto continue_b17;
                    v8 = (uint32_t)memcmp(v2->f0x70_64, a2->f0x70_64, (int64_t)v6) /* likely */;
                    if (v8 < 0) goto continue_b17;
                    v3 = v8;
                }
                v5 = v3 > 0;
            L_b16:
                if (v5 == 0) {
                    return 1;
                }
            continue_b17:
                v9 = v1 + 1;
                if (v9 < (int32_t)sub_1411ec540(a1)) {
                    v1 = v9;
                } else {
                    break;
                }
            }
        }
    }
    if ((a3 & 8) != 0) {
        v10 = sub_14120e7f0(a2, 0);
        v11 = (uint32_t)v10 == 0;
        if (!v11) {
            return (uint32_t)!(v11 | ((v10 >> 31) & 1));
        }
    }
    if ((uint32_t)sub_1411ec330(a1, a2, (uint32_t)(-1 - (int32_t)-(int32_t)((a3 & 2) != 0))) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_cmp.c", 219, "X509_add_cert");
        sub_1411f1b40(11, 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((a3 & 1) == 0) {
        return 1;
    }
    sub_1411e82c0(a2);
    return 1;
}
