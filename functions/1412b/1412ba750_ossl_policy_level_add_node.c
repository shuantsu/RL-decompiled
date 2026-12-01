/* ossl_policy_level_add_node @ 0x1412ba750
 * name: ossl_policy_level_add_node (string, likely)
 * source (likely, from 4 reporter calls): crypto\x509\pcy_node.c:118
 * name from strings (likely, unique): "ossl_policy_level_add_node" in crypto\x509\pcy_node.c
 * 404 bytes, 23 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba76b __chkstk
 *   0x1412ba78d sub_1411e1a00
 *   0x1412ba79a sub_1411f1920
 *   0x1412ba7b0 sub_1411f1a40
 *   0x1412ba7c0 sub_1411f1b40
 *   0x1412ba7dc sub_1411f2410
 *   0x1412ba809 sub_1411ec470
 *   0x1412ba817 sub_1411f1920
 *   0x1412ba833 sub_1411ec430
 *   0x1412ba841 sub_1411f1920
 *   0x1412ba853 sub_1411ec620
 *   0x1412ba85c sub_1411f1920
 *   0x1412ba86e sub_1411ec620
 *   0x1412ba877 sub_1411f1920
 *   0x1412ba88f sub_1411f1a40
 *   0x1412ba8a0 sub_1411f1b40
 *   0x1412ba8b5 sub_1411e1720
 * structure: 12 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3200 "crypto\\x509\\pcy_node.c"
 *   0x141fc3218 "ossl_policy_level_add_node"
 * interface:
 *   signature: i64@rax ossl_policy_level_add_node(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412ba750_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412ba750_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba750_2) == 20, "");

struct s_1412ba750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba750_1) == 16, "");

struct s_1412ba750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
    uint64_t f0x10_64; /* struct s_1412ba750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba750_0) == 24, "");

struct s_1412ba750_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba750_3) == 24, "");

struct s_1412ba750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412ba750_1 * */
    uint64_t f0x8_64; /* struct s_1412ba750_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba750_32) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ba750 ossl_policy_level_add_node (404 bytes)
// likely: the result (heuristic)
uint64_t ossl_policy_level_add_node(struct s_1412ba750_0 *a1, struct s_1412ba750_1 *a2, struct s_1412ba750_2 *a3, struct s_1412ba750_3 *a4)
{
    struct s_1412ba750_32 *v1;
    struct s_1411ec620_0 *v2;
    uint64_t v3;
    struct s_1411ec620_0 *v4;

    __chkstk();
    v1 = (struct s_1412ba750_32 *)sub_1411e1a00(24);
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)a2;
        v1->f0x8_64 = (uint64_t)a3;
        if (a1 != NULL) {
            if ((uint32_t)sub_1411f2410(a2->f0x8_64) != 746) {
                v2 = (struct s_1411ec620_0 *)a1->f0x8_64;
                if (v2 == NULL) {
                    v2 = (struct s_1411ec620_0 *)sub_1411ec430(sub_1412ba720);
                    a1->f0x8_64 = (uint64_t)v2;
                    if (v2 == NULL) {
                        sub_1411f1920();
                        v3 = 83;
                        goto L_b17;
                    }
                }
                if ((uint32_t)sub_1411ec620(v2, v1) == 0) {
                    sub_1411f1920();
                    v3 = 87;
                    goto L_b17;
                }
            } else {
                if (a1->f0x10_64 != 0) {
                    sub_1411e1720();
                    return 0;
                }
                a1->f0x10_64 = (uint64_t)v1;
            }
        }
        if (a4 != NULL) {
            v4 = (struct s_1411ec620_0 *)a4->f0x10_64;
            if (v4 == NULL) {
                v4 = (struct s_1411ec620_0 *)sub_1411ec470();
                a4->f0x10_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    sub_1411f1920();
                    v3 = 97;
                    goto L_b17;
                }
            }
            if ((uint32_t)sub_1411ec620(v4, a2) == 0) {
                sub_1411f1920();
                v3 = 101;
                goto L_b17;
            }
        }
        if (a3 != NULL) {
            a3->f0x10_32 = a3->f0x10_32 + 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\pcy_node.c", (uint32_t)((uint64_t)v1 + 68), "ossl_policy_level_add_node");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 0xc0100, 0) /* likely */;
        v1 = NULL;
    }
    return (uint64_t)v1;
L_b17:
    sub_1411f1a40("crypto\\x509\\pcy_node.c", v3, "ossl_policy_level_add_node");
    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
    sub_1411e1720();
    return 0;
}
