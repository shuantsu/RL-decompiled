/* sub_141202d50 @ 0x141202d50
 * 35 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202d57 __chkstk
 *   0x141202d62 ossl_x509v3_cache_extensions
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141202d50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_141202d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202d50_0) == 220, "");

// 0x141202d50 sub_141202d50 (35 bytes)
// likely: the result (heuristic)
int32_t sub_141202d50(struct s_141202d50_0 *a1)
{
    __chkstk();
    ossl_x509v3_cache_extensions(a1);
    return a1->f0xd8_32;
}
