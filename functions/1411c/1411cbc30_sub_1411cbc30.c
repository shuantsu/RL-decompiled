/* sub_1411cbc30 @ 0x1411cbc30
 * source (likely, from 1 reporter call): ssl\statem\statem_clnt.c:3774
 * contains code of (likely; no name: none is this function's alone): tls_construct_end_of_early_data (ssl\statem\statem_clnt.c:3774)
 * 113 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cbc37 __chkstk
 *   0x1411cbc52 sub_1411f1920
 *   0x1411cbc6a sub_1411f1a40
 *   0x1411cbc7f sub_1411a0480
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f621f8 "tls_construct_end_of_early_data"
 * interface:
 *   signature: i32@rax sub_1411cbc30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cbc30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cbc30_0) == 136, "");

// 0x1411cbc30 sub_1411cbc30 (113 bytes)
// likely: the result (heuristic)
int32_t sub_1411cbc30(struct s_1411cbc30_0 *a1)
{
    __chkstk();
    if (((a1->f0x84_32 - 3) & 0xfffffffb) == 0) {
        a1->f0x84_32 = 7;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3774, "tls_construct_end_of_early_data");
    sub_1411a0480(a1, 80, 0xc0101, 0);
    return 0;
}
