/* sub_14125e370 @ 0x14125e370
 * 147 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125e37b __chkstk
 *   0x14125e39e sub_1411e6560
 *   0x14125e3d6 ossl_ecx_key_op
 *   0x14125e3f1 sub_1411f9cb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125e370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14125e370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125e370_0) == 16, "");

struct s_1412a9630_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125e370 sub_14125e370 (147 bytes)
// likely: the result (heuristic)
int32_t sub_14125e370(struct s_14125e370_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1402790a0_0 *v2;
    uint32_t v3;
    uint64_t local_18;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = sub_1411e6560(0, &shadow_3, &shadow_2, &local_18, a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1402790a0_0 *)ossl_ecx_key_op(local_18, shadow_3, shadow_2, *(uint32_u *)a1->f0x8_64, 0, 0, 0);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_1411f9cb0(a1, *(uint32_u *)a1->f0x8_64, v2);
        v3 = 1;
    }
    return v3;
}
