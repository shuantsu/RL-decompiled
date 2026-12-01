/* sub_1412bb0b0 @ 0x1412bb0b0
 * 83 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bb0b5 __chkstk
 *   0x1412bb0f9 PKCS12_pbe_crypt_ex
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1412bb0b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412bb110_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412bb110_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bb0b0 sub_1412bb0b0 (83 bytes)
// likely: that there is no result (heuristic)
void sub_1412bb0b0(struct s_1412bb110_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    __chkstk();
    PKCS12_pbe_crypt_ex(a1, a2, a3, a4, v1, v2, v3, v4, 0, 0);
    return;
}
