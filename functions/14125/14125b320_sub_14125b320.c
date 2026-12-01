/* sub_14125b320 @ 0x14125b320
 * 73 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125b327 __chkstk
 *   0x14125b33d ossl_dh_key_from_pkcs8
 *   0x14125b353 sub_1411f9cb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14125b320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14125b320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b320_0) == 16, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125b320 sub_14125b320 (73 bytes)
// likely: the result (heuristic)
struct s_1402790a0_0 *sub_14125b320(struct s_14125b320_0 *a1, uint64_t a2)
{
    struct s_1402790a0_0 *v1;

    __chkstk();
    v1 = (struct s_1402790a0_0 *)ossl_dh_key_from_pkcs8(a2);
    if (v1 == NULL) {
        return v1;
    }
    sub_1411f9cb0(a1, *(uint32_u *)a1->f0x8_64, v1);
    return (struct s_1402790a0_0 *)1;
}
