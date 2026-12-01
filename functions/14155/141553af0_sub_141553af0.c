/* sub_141553af0 @ 0x141553af0
 * 102 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141553b05 sub_141564270
 *   0x141553b43 sub_141543270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141553af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141564270_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141564270_0; /* likely: accessed elsewhere (types.h) */

struct s_141553af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553af0_32) == 36, "");

// 0x141553af0 sub_141553af0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_141553af0(struct s_141564270_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_141553af0_32 *v2, *v3;
    uint32_t v4;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = sub_141564270(a1, shadow_1, 0) /* likely */;
    v2 = *(ptr_u *)a2;
    v3 = *(ptr_u *)v1;
    if (v3 == v2) {
        return;
    }
    if (v2 == NULL) {
        *(ptr_u *)a2 = v3;
        return;
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        *(ptr_u *)a2 = (void *)v2 - 1;
        *(ptr_u *)a2 = v3;
        return;
    }
    v4 = v2->f0x20_32;
    if ((v4 & 0x3fffff) != 0) {
        v2->f0x20_32 = v4 - 1;
        sub_141543270(v2);
    }
    *(ptr_u *)a2 = v3;
    return;
}
