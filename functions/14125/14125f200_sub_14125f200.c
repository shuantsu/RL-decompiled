/* sub_14125f200 @ 0x14125f200
 * 107 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125f20b __chkstk
 *   0x14125f235 ossl_ecx_key_op
 *   0x14125f24b sub_1411f9cb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14125f200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125f200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125f200_0) == 128, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125f200 sub_14125f200 (107 bytes)
// likely: the result (heuristic)
struct s_1402790a0_0 *sub_14125f200(struct s_14125f200_0 *a1, struct s_1411f9cb0_0 *a2)
{
    struct s_1402790a0_0 *v1;

    __chkstk();
    v1 = (struct s_1402790a0_0 *)ossl_ecx_key_op(0, 0, 0, *(uint32_u *)a1->f0x78_64, 0, 0, 0);
    if (v1 == NULL) {
        return v1;
    }
    sub_1411f9cb0(a2, *(uint32_u *)a1->f0x78_64, v1);
    return (struct s_1402790a0_0 *)1;
}
