/* sub_14125e8e0 @ 0x14125e8e0
 * 158 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125e8f0 __chkstk
 *   0x14125e90c sub_1402790a0
 *   0x14125e914 sub_14124a010
 *   0x14125e93e ossl_ecx_key_op
 *   0x14125e954 sub_1411f9cb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14125e8e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14125e8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125e8e0_0) == 104, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

// 0x14125e8e0 sub_14125e8e0 (158 bytes)
// likely: the result (heuristic)
struct s_1402790a0_0 *sub_14125e8e0(struct s_14125e8e0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1402790a0_0 *v1;
    uint64_t v2;
    struct s_1402790a0_0 *v3;

    __chkstk();
    v1 = (struct s_1402790a0_0 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14124a010(sub_1402790a0(v1));
    }
    v3 = (struct s_1402790a0_0 *)ossl_ecx_key_op(0, a2, a3, *(uint32_u *)a1->f0x8_64, 1, v2, 0);
    if (v3 == NULL) {
        return v3;
    }
    sub_1411f9cb0(a1, *(uint32_u *)a1->f0x8_64, v3);
    return (struct s_1402790a0_0 *)1;
}
