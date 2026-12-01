/* sub_140b6ff50 @ 0x140b6ff50
 * 157 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6ff64 (indirect)
 *   0x140b6ff6e sub_140300940
 *   0x140b6ff85 (indirect)
 *   0x140b6ffaf (indirect)
 *   0x140b6ffdc (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b6ff50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140300940_0; /* likely: accessed elsewhere (types.h) */

struct s_140b6ff50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ff50_32) == 8, "");

struct s_140b6ff50_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6ff50_16) == 84, "");

// 0x140b6ff50 sub_140b6ff50 (157 bytes)
// likely: the result (heuristic)
struct s_140b6ff50_16 *sub_140b6ff50(void *a1, void *a2)
{
    struct s_140b6ff50_32 *v1;
    struct s_140b6ff50_16 *v2;
    void *v3;
    int32_t v4, v5;

    v1 = (struct s_140b6ff50_32 *)sub_140300940(VCALL(a1, 7)(a1, a2 + 32) /* likely */, a2 + 8);
    v2 = (struct s_140b6ff50_16 *)VCALL(v1, 7)(v1, a2 + 56) /* likely */;
    if (v2->f0x50_32 == 0) {
        VCALL(v2, 1)(v2, a2 + 40, 4) /* likely */;
        return v2;
    }
    v3 = a2 + 43;
    v4 = 3;
    do {
        VCALL(v2, 1)(v2, v3, 1) /* likely */;
        v5 = v4 - 1;
        v3 = v3 - 1;
        v4 = v5;
    } while (v4 > -1);
    return v2;
}
