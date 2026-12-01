/* sub_14144c200 @ 0x14144c200
 * 177 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144c229 sub_141396780
 *   0x14144c23c sub_14144c6d0
 *   0x14144c25b sub_141396780
 *   0x14144c26e sub_14144c6d0
 *   0x14144c289 sub_141396780
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144c200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144c6d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14144c6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14144c200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c200_32) == 56, "");

// 0x14144c200 sub_14144c200 (177 bytes)
// likely: the result (heuristic)
uint64_t sub_14144c200(struct s_14144c6d0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 152;
    v2 = sub_141396780(v1, a2, a3, &shadow_0);
    if (v2 != 0) {
        v3 = shadow_0 + 48;
        *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
        return v2;
    }
    if ((uint8_t)sub_14144c6d0(a1, a2, a3) != 0) {
        v2 = sub_141396780(v1, a2, a3, &shadow_0);
        if (v2 != 0) {
            v3 = shadow_0 + 48;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            return v2;
        }
        if ((uint8_t)sub_14144c6d0(a1, a2, a3) != 0) {
            v2 = sub_141396780(v1, a2, a3, &shadow_0);
            if (v2 == 0) {
                return v2;
            }
            v3 = shadow_0 + 48;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            return v2;
        }
    }
    return 0;
}
