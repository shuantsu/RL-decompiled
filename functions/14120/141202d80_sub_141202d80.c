/* sub_141202d80 @ 0x141202d80
 * 65 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202d87 __chkstk
 *   0x141202d92 ossl_x509v3_cache_extensions
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141202d80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_141202d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[3];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202d80_0) == 224, "");

// 0x141202d80 sub_141202d80 (65 bytes)
// likely: the result (heuristic)
int32_t sub_141202d80(struct s_141202d80_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = ossl_x509v3_cache_extensions(a1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if ((a1->f0xd8_8 & 2) == 0) {
        return 0xffffffff;
    }
    return a1->f0xdc_32;
}
