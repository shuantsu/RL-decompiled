/* sub_1418e6230 @ 0x1418e6230
 * 161 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00d24
 * calls:
 *   0x1418e6257 (indirect)
 *   0x1418e6268 (indirect)
 *   0x1418e6281 sub_1417aa0f0
 *   0x1418e6296 (indirect)
 *   0x1418e62a1 sub_1417aa4d0
 *   0x1418e62ae sub_1417aa570
 *   0x1418e62b9 sub_1417aa130
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418e6230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417aa570_0; /* likely: accessed elsewhere (types.h) */

struct s_1418e6230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e6230_0) == 32, "");

struct s_1417aa1b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418e6230 sub_1418e6230 (161 bytes)
// likely: the result (heuristic)
int8_t sub_1418e6230(struct s_1418e6230_0 *a1, struct s_1417aa570_0 *a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[36];
    uint8_t local_88[16];
    uint8_t local_78[56];
    uint8_t local_40[56];

    local_b8 = 0xfffffffffffffffe;
    v1 = (void *)a1->f0x18_64;
    v2 = (void *)VCALL(v1, 81)(v1) /* likely */;
    VCALL(v2, 11)(v2, &local_b0) /* likely */;
    v3 = local_b0;
    sub_1417aa0f0(local_78, local_ac, local_88, v3);
    v4 = (void *)a1 - 24;
    sub_1417aa4d0(local_78, VCALL(v4, 10)(v4, local_40, local_88, v3) /* likely */);
    sub_1417aa570(a2, local_78);
    sub_1417aa130();
    return 1;
}
