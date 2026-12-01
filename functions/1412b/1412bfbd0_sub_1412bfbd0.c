/* sub_1412bfbd0 @ 0x1412bfbd0
 * source (likely, from 1 reporter call): crypto\evp\dsa_ctrl.c:20
 * contains code of (likely; no name: none is this function's alone): dsa_paramgen_check (crypto\evp\dsa_ctrl.c:20)
 * 120 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bfbd5 __chkstk
 *   0x1412bfc10 sub_1411f1920
 *   0x1412bfc28 sub_1411f1a40
 *   0x1412bfc39 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc39f0 "dsa_paramgen_check"
 *   0x141fc3a08 "crypto\\evp\\dsa_ctrl.c"
 * interface:
 *   signature: i32@rax sub_1412bfbd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_1412bfbd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[116];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bfbd0_0) == 128, "");

// 0x1412bfbd0 sub_1412bfbd0 (120 bytes)
// likely: the result (heuristic)
int32_t sub_1412bfbd0(struct s_1412bfbd0_0 *a1)
{
    void *v1;

    __chkstk();
    if (a1 == NULL || ((a1->f0x0_32 - 2) & 0xfffffffd) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\dsa_ctrl.c", 20, "dsa_paramgen_check");
        sub_1411f1b40(6, 147, 0) /* likely */;
        return 0xfffffffe;
    }
    v1 = (void *)a1->f0x78_64;
    if (v1 == NULL || *(uint32_u *)v1 == 116) {
        return 1;
    }
    return 0xffffffff;
}
