/* sub_140fafd50 @ 0x140fafd50
 * 125 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fafda8 memmove (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fafd50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fafd50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fafd50_0) == 17, "");

// 0x140fafd50 sub_140fafd50 (125 bytes)
// likely: the result (heuristic)
int32_t sub_140fafd50(struct s_140fafd50_0 *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    uint8_t v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    for (v3 = (uint64_t)v1; (uint64_t)v3 != ((uint64_t)v2 << 4) + (uint64_t)v1; v3 = (uint64_t)v3 + 16) {
        if (*(uint64_u *)v3 != (uint64_t)a2) continue;
        v4 = ((uint64_t)(v2 - 1) << 4) + (uint64_t)v1;
        if ((uint64_t)v3 < v4) {
            memmove(v3, v3 + 16, (uint32_t)(v4 - (uint64_t)v3) & 0xfffffff0, v2) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
        v5 = a1->f0x10_8;
        a1->f0x10_8 = ((v5 & 0xfc) != 0) | (v5 & 0xfe);
        return 1;
    }
    return 2;
}
