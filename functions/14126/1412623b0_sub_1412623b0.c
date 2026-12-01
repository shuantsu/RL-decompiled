/* sub_1412623b0 @ 0x1412623b0
 * source (likely, from 4 reporter calls): crypto\dso\dso_lib.c:243-248
 * contains code of (likely; no name: none is this function's alone): DSO_load (crypto\dso\dso_lib.c), DSO_set_filename (crypto\dso\dso_lib.c)
 * 377 bytes, 24 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412623c5 __chkstk
 *   0x1412623e0 DSO_new_method
 *   0x141262444 sub_1411edbf0
 *   0x14126245b sub_1411f1920
 *   0x141262470 sub_1411f1a40
 *   0x14126247e sub_1411f1b40
 *   0x14126249e sub_1411e1720
 *   0x1412624cd (indirect)
 *   0x1412624d9 sub_1411f1920
 *   0x1412624ee sub_1411f1a40
 *   0x1412624fc sub_1411f1b40
 *   0x141262508 DSO_free
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90cf0 "crypto\\dso\\dso_lib.c"
 *   0x141f90d28 "DSO_load"
 *   0x141f90d70 "DSO_set_filename"
 * interface:
 *   signature: i64@rax sub_1412623b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141262070_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412623b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412623b0_0) == 72, "");

// 0x1412623b0 sub_1412623b0 (377 bytes)
// likely: the result (heuristic)
void *sub_1412623b0(struct s_1412623b0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10;
    uint64_t v4, v7, v8;

    __chkstk();
    if (a1 != NULL) {
        v1 = 0;
    } else {
        a1 = (struct s_1412623b0_0 *)DSO_new_method();
        if (a1 == NULL) {
            v2 = 117;
            v3 = 0xc0100;
            v1 = 0;
            goto L_b19;
        }
        a1->f0x14_32 = a4;
        v1 = 1;
    }
    v4 = a1->f0x38_64;
    if (v4 == 0) {
        if (a2 != NULL) {
            if (a1->f0x40_64 == 0) {
                v4 = sub_1411edbf0(a2, "crypto\\dso\\dso_lib.c", 243) /* likely */;
                if (v4 != 0) {
                    sub_1411e1720();
                    a1->f0x38_64 = v4;
                    goto L_b13;
                }
                v5 = 245;
                v6 = 0xc0100;
            } else {
                v5 = 239;
                v6 = 110;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\dso\\dso_lib.c", v5, "DSO_set_filename");
            sub_1411f1b40(37, v6, 0) /* likely */;
            v2 = 139;
            v3 = 112;
            goto L_b19;
        }
    L_b13:
        if (v4 != 0) {
            v7 = *(uint64_u *)(a1->f0x0_64 + 8);
            if (v7 != 0) {
                v8 = ((fn_t)v7)(a1) /* likely */;
                if ((uint32_t)v8 != 0) {
                    return (void *)a1;
                }
                v9 = v8 + 103;
                v2 = v9 + 49;
                v3 = v9;
            } else {
                v10 = v7 + 108;
                v2 = v10 + 40;
                v3 = v10;
            }
        } else {
            v2 = 144;
            v3 = 111;
        }
    } else {
        v2 = 130;
        v3 = 110;
    }
L_b19:
    sub_1411f1920();
    sub_1411f1a40("crypto\\dso\\dso_lib.c", v2, "DSO_load");
    sub_1411f1b40(37, v3, 0) /* likely */;
    if (v1 != 0) {
        DSO_free(a1);
    }
    a1 = NULL;
    return (void *)a1;
}
