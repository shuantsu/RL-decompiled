/* sub_1412490b0 @ 0x1412490b0
 * source (likely, from 7 reporter calls): crypto\provider_core.c:750-760
 * contains code of (likely; no name: none is this function's alone): infopair_add (crypto\provider_core.c:760)
 * 304 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412490c5 __chkstk
 *   0x1412490e6 sub_1411e1a00
 *   0x1412490fd sub_1411ec470
 *   0x14124911a sub_1411edbf0
 *   0x141249137 sub_1411edbf0
 *   0x14124914b sub_1411ec620
 *   0x14124916b sub_1411e1720
 *   0x141249181 sub_1411e1720
 *   0x141249196 sub_1411e1720
 *   0x14124919b sub_1411f1920
 *   0x1412491b3 sub_1411f1a40
 *   0x1412491c4 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a500 "infopair_add"
 * interface:
 *   signature: i32@rax sub_1412490b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412490b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412490b0_32) == 16, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1412490b0 sub_1412490b0 (304 bytes)
// likely: the result (heuristic)
int32_t sub_1412490b0(void *a1, void *a2, void *a3)
{
    struct s_1412490b0_32 *v1;
    uint64_t v2, v3, v4;

    __chkstk();
    v1 = (struct s_1412490b0_32 *)sub_1411e1a00(16);
    if (v1 != NULL) {
        if (*(uint64_u *)a1 == 0) {
            v2 = sub_1411ec470();
            *(uint64_u *)a1 = v2;
            if (v2 == 0) goto L_b7;
        }
        v3 = sub_1411edbf0(a2, "crypto\\provider_core.c", 750) /* likely */;
        v1->f0x0_64 = v3;
        if (v3 != 0) {
            v4 = sub_1411edbf0(a3, "crypto\\provider_core.c", 751) /* likely */;
            v1->f0x8_64 = v4;
            if (v4 != 0) {
                if ((int32_t)sub_1411ec620(*(uint64_u *)a1, v1) >= 1) {
                    return 1;
                }
            }
        }
    L_b7:
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\provider_core.c", 760, "infopair_add");
    sub_1411f1b40(15, 0xc0100, 0) /* likely */;
    return 0;
}
