/* sub_14125a380 @ 0x14125a380
 * source (likely, from 1 reporter call): crypto\x509\v3_conf.c:395
 * contains code of (likely; no name: none is this function's alone): X509V3_get_section (crypto\x509\v3_conf.c:395)
 * 102 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a385 __chkstk
 *   0x14125a3b2 sub_1411f1920
 *   0x14125a3ca sub_1411f1a40
 *   0x14125a3da sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8e8c0 "crypto\\x509\\v3_conf.c"
 *   0x141f8e8f8 "X509V3_get_section"
 * interface:
 *   signature: i64@rax sub_14125a380(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary or a tail call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125a380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14125a380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14125a380_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125a380_0) == 56, "");

struct s_14125a380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125a380_32) == 16, "");

// 0x14125a380 sub_14125a380 (102 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_14125a380(struct s_14125a380_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    struct s_14125a380_32 *v2;

    __chkstk();
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        v2 = (struct s_14125a380_32 *)a1->f0x28_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_64;
            if (v3 != 0) {
                return ((fn_t)v3)(v1, a2, v3) /* likely */;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_conf.c", 395, "X509V3_get_section");
    sub_1411f1b40(34, 148, 0) /* likely */;
    return 0;
}
