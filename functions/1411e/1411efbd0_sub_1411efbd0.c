/* sub_1411efbd0 @ 0x1411efbd0
 * source (likely, from 3 reporter calls): crypto\comp\comp_lib.c
 * contains code of (likely; no name: none is this function's alone): COMP_CTX_new (crypto\comp\comp_lib.c)
 * 160 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411efbdb __chkstk
 *   0x1411efbf3 sub_1411e1a00
 *   0x1411efc00 sub_1411f1920
 *   0x1411efc16 sub_1411f1a40
 *   0x1411efc26 sub_1411f1b40
 *   0x1411efc47 (indirect)
 *   0x1411efc5b sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f661e0 "crypto\\comp\\comp_lib.c"
 *   0x141f661f8 "COMP_CTX_new"
 * interface:
 *   signature: i64@rax sub_1411efbd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411efbd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411efbd0_0) == 24, "");

// 0x1411efbd0 sub_1411efbd0 (160 bytes)
// likely: the result (heuristic)
uint64_t sub_1411efbd0(struct s_1411efbd0_0 *a1)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)sub_1411e1a00(32);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\comp\\comp_lib.c", (uint32_t)((uint64_t)v1 + 23), "COMP_CTX_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 41), 0xc0100, 0) /* likely */;
        return 0;
    }
    *(ptr_u *)v1 = a1;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        if ((uint32_t)((fn_t)v2)(v1) /* likely */ == 0) {
            sub_1411e1720();
            v1 = NULL;
        }
    }
    return (uint64_t)v1;
}
