/* sub_141307a60 @ 0x141307a60
 * 122 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141307a75 __chkstk
 *   0x141307a94 sub_14133e140
 *   0x141307aae (indirect)
 *   0x141307ab9 chacha20_poly1305_set_ctx_params
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141307a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301a00_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_141307a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307a60_0) == 176, "");

// 0x141307a60 sub_141307a60 (122 bytes)
// likely: the result (heuristic)
int32_t sub_141307a60(struct s_141307a60_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a6;
    v2 = a5;
    __chkstk();
    v3 = sub_14133e140(a1, a2, a3, a4, v2, 0);
    if ((uint32_t)v3 != 0) {
        if (a4 != NULL) {
            VCALL(&a1->f0xa8_64, 4)(a1) /* likely */;
        }
        v3 = (uint32_t)chacha20_poly1305_set_ctx_params(a1, v1) == 0 ? 0 : (uint32_t)v3;
    }
    return v3;
}
