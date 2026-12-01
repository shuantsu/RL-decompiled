/* sub_1413c4930 @ 0x1413c4930
 * 137 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c495a sub_1413c4a30
 *   0x1413c4984 (indirect)
 *   0x1413c4998 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c4930(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c4930_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413c4930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4930_0) == 56, "");

// 0x1413c4930 sub_1413c4930 (137 bytes)
// likely: the result (heuristic)
void *sub_1413c4930(struct s_1413c4930_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    if (a3 > 15) {
        v1 = (void *)a1->f0x18_64;
        v2 = (void *)VCALL(v1, 10)(v1, a3 + 1, 0) /* likely */;
    } else {
        if (a1->f0x30_64 == 0) {
            sub_1413c4a30(a1);
        }
        v2 = (void *)a1->f0x30_64;
        if (v2 != NULL) {
            a1->f0x30_64 = *(uint64_u *)v2;
        }
    }
    if (v2 != NULL) {
        memcpy(v2) /* likely */;
        *(uint8_t *)(v2 + a3) = 0;
    }
    return v2;
}
