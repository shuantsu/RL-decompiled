/* sub_1413474b0 @ 0x1413474b0
 * 56 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413474b5 __chkstk
 * tail calls:
 *   sub_1412ef7a0
 *   ossl_ffc_params_full_validate
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413474b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412397c0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413474b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413474b0_0) == 184, "");

// 0x1413474b0 sub_1413474b0 (56 bytes)
// likely: the result (heuristic)
int32_t sub_1413474b0(struct s_1413474b0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)a1 + 8;
    v2 = a1->f0xb0_64;
    if (a2 != 1) {
        return ossl_ffc_params_full_validate(v2, v1, 0, a3);
    }
    return sub_1412ef7a0(v2, v1, 0, a3);
}
