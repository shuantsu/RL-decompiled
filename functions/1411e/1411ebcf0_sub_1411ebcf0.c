/* sub_1411ebcf0 @ 0x1411ebcf0
 * source (likely, from 7 reporter calls): crypto\x509\v3_utl.c:57-75
 * contains code of (likely; no name: none is this function's alone): x509v3_add_len_value (crypto\x509\v3_utl.c:68)
 * 387 bytes, 14 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ebd0f __chkstk
 *   0x1411ebd3a sub_1411edbf0
 *   0x1411ebd58 memchr (import)
 *   0x1411ebd73 sub_1411edc60
 *   0x1411ebd91 sub_1411e16d0
 *   0x1411ebda3 sub_1411ec470
 *   0x1411ebdc5 sub_1411ec620
 *   0x1411ebdd5 sub_1411f1920
 *   0x1411ebded sub_1411f1a40
 *   0x1411ebdfe sub_1411f1b40
 *   0x1411ebe0b sub_1411ec2e0
 *   0x1411ebe23 sub_1411e1720
 *   0x1411ebe38 sub_1411e1720
 *   0x1411ebe4d sub_1411e1720
 * structure: 10 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 *   0x141f659f0 "x509v3_add_len_value"
 * interface:
 *   signature: i32@rax sub_1411ebcf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ebcf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ebcf0_32) == 24, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ebcf0 sub_1411ebcf0 (387 bytes)
// likely: the result (heuristic)
int32_t sub_1411ebcf0(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v6;
    struct s_1411ebcf0_32 *v5;

    __chkstk();
    v1 = *(uint64_u *)a4;
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1411edbf0(a1, "crypto\\x509\\v3_utl.c", 47) /* likely */;
        if (v2 == 0) goto L_b10;
    }
    if (a2 == NULL) {
        v3 = 0;
    } else {
        v4 = memchr(a2, 0) /* likely */;
        if (v4 != 0) goto L_b10;
        v3 = sub_1411edc60(a2, a3, "crypto\\x509\\v3_utl.c", (uint32_t)(v4 + 53)) /* likely */;
        if (v3 == 0) goto L_b10;
    }
    v5 = (struct s_1411ebcf0_32 *)sub_1411e16d0(24);
    if (v5 != NULL) {
        if (v1 == 0) {
            v6 = sub_1411ec470();
            *(uint64_u *)a4 = v6;
            if (v6 == 0) goto L_b10;
        }
        v5->f0x0_64 = 0;
        v5->f0x8_64 = v2;
        v5->f0x10_64 = v3;
        if ((uint32_t)sub_1411ec620(*(uint64_u *)a4, v5) != 0) {
            return 1;
        }
    }
L_b10:
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_utl.c", 68, "x509v3_add_len_value");
    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
    if (v1 == 0) {
        sub_1411ec2e0(*(uint64_u *)a4);
        *(uint64_u *)a4 = v1;
    }
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    return 0;
}
