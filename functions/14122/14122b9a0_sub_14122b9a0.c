/* sub_14122b9a0 @ 0x14122b9a0
 * source (likely, from 1 reporter call): crypto\evp\dh_ctrl.c:22
 * contains code of (likely; no name: none is this function's alone): dh_paramgen_check (crypto\evp\dh_ctrl.c:22)
 * 132 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122b9a5 __chkstk
 *   0x14122b9ec sub_1411f1920
 *   0x14122ba04 sub_1411f1a40
 *   0x14122ba15 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f855f8 "dh_paramgen_check"
 *   0x141f85610 "crypto\\evp\\dh_ctrl.c"
 * interface:
 *   signature: i32@rax sub_14122b9a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14122b9a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b9a0_0) == 128, "");

// 0x14122b9a0 sub_14122b9a0 (132 bytes)
// likely: the result (heuristic)
int32_t sub_14122b9a0(struct s_14122b9a0_0 *a1)
{
    uint32_t v1;

    __chkstk();
    if (a1 == NULL || ((a1->f0x0_32 - 2) & 0xfffffffd) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\dh_ctrl.c", 22, "dh_paramgen_check");
        sub_1411f1b40(6, 147, 0) /* likely */;
        return 0xfffffffe;
    }
    if (a1->f0x20_64 == 0) {
        v1 = *(uint32_u *)a1->f0x78_64;
        if (v1 != 28 && v1 != 920) {
            return 0xffffffff;
        }
    }
    return 1;
}
