/* sub_141256080 @ 0x141256080
 * source (likely, from 1 reporter call): crypto\x509\x509_att.c:100
 * contains code of (likely; no name: none is this function's alone): X509at_add1_attr (crypto\x509\x509_att.c:100)
 * 278 bytes, 15 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125609d __chkstk
 *   0x1412560aa sub_1411ec540
 *   0x1412560c5 sub_1411ec790
 *   0x1412560d5 sub_1411ec470
 *   0x1412560e4 sub_1411f1920
 *   0x1412560fc sub_1411f1a40
 *   0x14125610d sub_1411f1b40
 *   0x141256115 sub_14124e090
 *   0x141256122 sub_1411ec2e0
 *   0x141256131 sub_1411ec580
 *   0x141256143 sub_14124e070
 *   0x141256156 sub_1411ec620
 * structure: 8 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d528 "X509at_add1_attr"
 *   0x141f8d540 "crypto\\x509\\x509_att.c"
 * interface:
 *   signature: i64@rax sub_141256080(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141256080 sub_141256080 (278 bytes)
// likely: the result (heuristic)
uint64_t sub_141256080(struct s_1411ec790_0 *a1)
{
    int32_t v1, v8;
    uint32_t v2;
    struct s_1411ec2e0_0 *v3, *v5, *v6;
    uint64_t v4, v7;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a1);
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = NULL;
    for (;;) {
        v4 = sub_1411ec790(a1, v2);
        if (v3 != NULL) {
            v5 = v3;
            v6 = v3;
        } else {
            v5 = (struct s_1411ec2e0_0 *)sub_1411ec470();
            if (v5 == NULL) {
                v7 = 0;
                v6 = NULL;
                goto L_b4;
            }
            v6 = NULL;
        }
        v7 = sub_14124e070(v4);
        if (v7 == 0) goto L_b5;
        if ((uint32_t)sub_1411ec620(v5, v7) == 0) goto L_b4;
        v3 = v6 == NULL ? v5 : v3;
        if (v5 == NULL) break;
        v8 = v2 + 1;
        if (v8 >= v1) {
            return (uint64_t)v3;
        }
        v2 = v8;
    }
    sub_1411ec580(v3, sub_14124e090);
    return 0;
L_b4:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_att.c", 100, "X509at_add1_attr");
    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
L_b5:
    sub_14124e090(v7);
    if (v6 != NULL) {
        sub_1411ec580(v3, sub_14124e090);
        return 0;
    }
    sub_1411ec2e0(v5);
    sub_1411ec580(v3, sub_14124e090);
    return 0;
}
