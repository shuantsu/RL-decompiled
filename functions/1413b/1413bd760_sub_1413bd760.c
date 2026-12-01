/* sub_1413bd760 @ 0x1413bd760
 * 172 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bd787 (indirect)
 *   0x1413bd7c1 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413bd760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bd760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bd760_0) == 32, "");

// 0x1413bd760 sub_1413bd760 (172 bytes)
// likely: the result (heuristic)
void *sub_1413bd760(struct s_1413bd760_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;

    if (a2 < 4089) {
        if (a2 > a1->f0x8_64) {
            v1 = (void *)a1->f0x18_64;
            v2 = VCALL(v1, 10)(v1, 8184, 0) /* likely */;
            if (v2 == 0) {
                return NULL;
            }
            *(uint64_u *)v2 = a1->f0x10_64;
            a1->f0x0_64 = v2 + 8;
            a1->f0x10_64 = v2;
            a1->f0x8_64 = 8176;
        }
        v3 = (void *)a1->f0x0_64;
        a1->f0x8_64 = a1->f0x8_64 - a2;
        a1->f0x0_64 = (uint64_t)v3 + a2;
        return v3;
    }
    v4 = (void *)a1->f0x18_64;
    v5 = VCALL(v4, 10)(v4, a2 + 8, 0) /* likely */;
    if (v5 != 0) {
        *(uint64_u *)v5 = a1->f0x10_64;
        a1->f0x10_64 = v5;
        return (void *)(v5 + 8);
    }
    return NULL;
}
