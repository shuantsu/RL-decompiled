/* dh_builtin_genparams @ 0x1412bd4d0
 * name: dh_builtin_genparams (string, likely)
 * source (likely, from 4 reporter calls): crypto\dh\dh_gen.c:163-226
 * name from strings (likely, unique): "dh_builtin_genparams" in crypto\dh\dh_gen.c:163-226
 * 649 bytes, 28 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bd4df __chkstk
 *   0x1412bd4fb sub_1411f1920
 *   0x1412bd513 sub_1411f1a40
 *   0x1412bd522 sub_1411f1b40
 *   0x1412bd541 sub_1411f1920
 *   0x1412bd559 sub_1411f1a40
 *   0x1412bd568 sub_1411f1b40
 *   0x1412bd58d sub_14126f2b0
 *   0x1412bd5a1 sub_14126f3c0
 *   0x1412bd5a9 sub_14126f0e0
 *   0x1412bd5b4 sub_14126f0e0
 *   0x1412bd5c8 sub_1412147b0
 *   0x1412bd5dd sub_1412147b0
 *   0x1412bd5f4 sub_1411f1920
 *   0x1412bd60c sub_1411f1a40
 *   0x1412bd61b sub_1411f1b40
 *   0x1412bd620 sub_1411f1920
 *   0x1412bd638 sub_1411f1a40
 *   0x1412bd649 sub_1411f1b40
 *   0x1412bd653 sub_14126efa0
 *   0x1412bd65b sub_14126f020
 *   0x1412bd68b sub_141214b70
 *   0x1412bd69a sub_141214b70
 *   0x1412bd6b1 sub_141214b70
 *   0x1412bd6c4 sub_141214b70
 *   0x1412bd6d8 sub_141214b70
 *   0x1412bd6ed sub_141214b70
 *   0x1412bd716 sub_1412f2620
 *   0x1412bd72c sub_1412f2560
 *   0x1412bd740 sub_141214b70
 * structure: 20 ifs, 0 switches, 0 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3978 "dh_builtin_genparams"
 *   0x141fc3990 "crypto\\dh\\dh_gen.c"
 * interface:
 *   signature: i32@rax dh_builtin_genparams(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bd4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1412147b0_16 * */
    uint8_t _pad_0x20[160];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd4d0_0) == 200, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412147b0_16; /* likely: accessed elsewhere (types.h) */

// 0x1412bd4d0 dh_builtin_genparams (649 bytes)
// likely: the result (heuristic)
int32_t dh_builtin_genparams(struct s_1412bd4d0_0 *a1, int32_t a2, int32_t a3, struct s_1412f2560_0 *a4)
{
    struct s_14126efa0_0 *v1;
    struct s_141214b70_0 *v2;
    struct s_141214b70_0 *v3;
    struct s_1404e7ad0_0 *v4;
    struct s_1412147b0_16 *v5;
    uint32_t v6;

    __chkstk();
    if (a2 >= 10001) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_gen.c", 163, "dh_builtin_genparams");
        sub_1411f1b40(5, 103, 0) /* likely */;
        return 0;
    }
    if (a2 <= 511) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_gen.c", 168, "dh_builtin_genparams");
        sub_1411f1b40(5, 126, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_14126efa0_0 *)sub_14126f2b0();
    if (v1 != NULL) {
        sub_14126f3c0(v1);
        v2 = (struct s_141214b70_0 *)sub_14126f0e0(v1);
        v3 = (struct s_141214b70_0 *)sub_14126f0e0(v1);
        if (v3 != NULL) {
            if (a1->f0x8_64 == 0) {
                v4 = (struct s_1404e7ad0_0 *)sub_1412147b0();
                a1->f0x8_64 = (uint64_t)v4;
                if (v4 == NULL) goto L_b12;
            }
            if (a1->f0x18_64 == 0) {
                v5 = (struct s_1412147b0_16 *)sub_1412147b0();
                a1->f0x18_64 = (uint64_t)v5;
                if (v5 == NULL) goto L_b12;
            }
            if (a3 > 1) {
                if (a3 != 2) {
                    if (a3 != 5) {
                        if ((uint32_t)sub_141214b70(v2, 12) == 0) goto L_b12;
                        if ((uint32_t)sub_141214b70(v3, 11) == 0) goto L_b12;
                    } else {
                        if ((uint32_t)sub_141214b70(v2, (uint32_t)(a3 + 55)) == 0) goto L_b12;
                        if ((uint32_t)sub_141214b70(v3, (uint32_t)(a3 + 54)) == 0) goto L_b12;
                    }
                } else {
                    if ((uint32_t)sub_141214b70(v2, (uint32_t)(a3 + 22)) == 0) goto L_b12;
                    if ((uint32_t)sub_141214b70(v3, (uint32_t)(a3 + 21)) == 0) goto L_b12;
                }
                if ((uint32_t)sub_1412f2620(a1->f0x8_64, (uint32_t)a2, 1, v2, v3, a4) != 0) {
                    if ((uint32_t)sub_1412f2560(a4, 3, 0) /* likely */ != 0) {
                        if ((uint32_t)sub_141214b70(a1->f0x18_64, (int64_t)a3) != 0) {
                            a1->f0xc0_64 = a1->f0xc0_64 + 1;
                            v6 = 1;
                            goto L_b13;
                        }
                    }
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\dh\\dh_gen.c", 188, "dh_builtin_genparams");
                sub_1411f1b40(5, 101, 0) /* likely */;
            }
        }
    }
L_b12:
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_gen.c", 226, "dh_builtin_genparams");
    sub_1411f1b40(5, 0x80003, 0) /* likely */;
    v6 = 0;
L_b13:
    sub_14126efa0(v1);
    sub_14126f020(v1);
    return v6;
}
