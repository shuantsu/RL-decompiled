/* sub_141742db0 @ 0x141742db0
 * 137 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742dda sub_141742ea0
 *   0x141742e04 (indirect)
 *   0x141742e18 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141742db0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141742db0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141742db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141742db0_0) == 48, "");

// 0x141742db0 sub_141742db0 (137 bytes)
// likely: the result (heuristic)
void *sub_141742db0(struct s_141742db0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    if (a3 > 15) {
        v1 = (void *)a1->f0x28_64;
        v2 = (void *)VCALL(v1, 10)(v1, a3 + 1, 0) /* likely */;
    } else {
        if (a1->f0x18_64 == 0) {
            sub_141742ea0(a1);
        }
        v2 = (void *)a1->f0x18_64;
        if (v2 != NULL) {
            a1->f0x18_64 = *(uint64_u *)v2;
        }
    }
    if (v2 != NULL) {
        memcpy(v2) /* likely */;
        *(uint8_t *)(v2 + a3) = 0;
    }
    return v2;
}
