/* sub_141261a60 @ 0x141261a60
 * source (likely, from 1 reporter call): crypto\conf\conf_api.c
 * 108 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261a6b __chkstk
 *   0x141261a85 sub_1411e1720
 *   0x141261a95 sub_1411f1800
 *   0x141261aa8 sub_1411f1270
 *   0x141261ab8 sub_1411f1200
 *   0x141261ac1 sub_1411f13b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90cd0 "crypto\\conf\\conf_api.c"
 * interface:
 *   signature: void sub_141261a60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141261a60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141261a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f1200_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261a60_0) == 40, "");

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

// 0x141261a60 sub_141261a60 (108 bytes)
// likely: that there is no result (heuristic)
void sub_141261a60(struct s_141261a60_0 *a1)
{
    struct s_1411f1200_0 *v1, *v2;

    if (a1 != NULL) {
        __chkstk();
        sub_1411e1720();
        v1 = (struct s_1411f1200_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_1411f1800(v1, 0);
            v2 = (struct s_1411f1200_0 *)a1->f0x10_64;
            sub_1411f1270(v2, sub_141261eb0, v2) /* likely */;
            sub_1411f1200(a1->f0x10_64, sub_141261ee0);
            sub_1411f13b0(a1->f0x10_64);
        }
    }
    return;
}
