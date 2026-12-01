/* sub_1411e5c90 @ 0x1411e5c90
 * source (likely, from 3 reporter calls): crypto\x509\x509_vpm.c:59
 * 343 bytes, 25 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5ca5 __chkstk
 *   0x1411e5cd3 memchr (import)
 *   0x1411e5d1c sub_1411ec580
 *   0x1411e5d4e sub_1411edc60
 *   0x1411e5d64 sub_1411ec470
 *   0x1411e5d80 sub_1411e1720
 *   0x1411e5d8f sub_1411ec620
 *   0x1411e5da6 sub_1411e1720
 *   0x1411e5daf sub_1411ec540
 *   0x1411e5dbc sub_1411ec2e0
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64d90 "crypto\\x509\\x509_vpm.c"
 * interface:
 *   signature: i32@rax sub_1411e5c90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e5c90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411e5c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411ec2e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5c90_0) == 56, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e5c90 sub_1411e5c90 (343 bytes)
// likely: the result (heuristic)
int32_t sub_1411e5c90(struct s_1411e5c90_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    void *v1;
    struct s_1411ec2e0_0 *v2;

    __chkstk();
    if (a4 == 0 || a3 == NULL) {
        if (a3 == NULL) {
            a4 = 0;
            goto L_b11;
        }
        a4 = 0xffffffffffffffff;
        do {
            a4 = a4 + 1;
        } while (*(uint8_t *)(a3 + a4) != 0);
    } else if (memchr(a3, 0, a4 < 2 ? a4 : a4 - 1) /* likely */ != 0) {
        return 0;
    }
    if (a4 != 0) {
        if (*(uint8_t *)(a3 + a4 - 1) == 0) {
            a4 = a4 - 1;
        }
    }
L_b11:
    if (a2 == 0) {
        sub_1411ec580(a1->f0x30_64, sub_1411e5e20);
        a1->f0x30_64 = 0;
    }
    if (a3 == NULL || a4 == 0) {
        return 1;
    }
    v1 = (void *)sub_1411edc60(a3, a4, "crypto\\x509\\x509_vpm.c", 59) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1411ec2e0_0 *)a1->f0x30_64;
    if (v2 == NULL) {
        v2 = (struct s_1411ec2e0_0 *)sub_1411ec470();
        a1->f0x30_64 = (uint64_t)v2;
        if (v2 == NULL) {
            sub_1411e1720();
            return 0;
        }
    }
    if ((uint32_t)sub_1411ec620(v2, v1) != 0) {
        return 1;
    }
    sub_1411e1720();
    if ((uint32_t)sub_1411ec540(a1->f0x30_64) == 0) {
        sub_1411ec2e0(a1->f0x30_64);
        a1->f0x30_64 = 0;
    }
    return 0;
}
