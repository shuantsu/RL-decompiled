/* sub_14121a0b0 @ 0x14121a0b0
 * 91 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121a0b5 __chkstk
 *   0x14121a0f7 evp_pkey_ctx_ctrl_int
 * tail calls:
 *   evp_pkey_ctx_ctrl_str_int
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_14121a0b0(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14121a0b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121a0b0_0) == 81, "");

// 0x14121a0b0 sub_14121a0b0 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_14121a0b0(struct s_14121a0b0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;

    __chkstk();
    if ((a1->f0x50_8 & 1) == 0) {
        return 1;
    }
    v1 = (void *)a1->f0x38_64;
    v2 = (void *)a1->f0x40_64;
    v3 = a1->f0x48_64;
    if (v1 == NULL) {
        return evp_pkey_ctx_ctrl_int(a1, 0xffffffff, a1->f0x0_32, 15, v3, v2) /* likely */;
    }
    return evp_pkey_ctx_ctrl_str_int(a1, v1, v2);
}
