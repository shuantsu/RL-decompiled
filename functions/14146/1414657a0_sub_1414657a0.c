/* sub_1414657a0 @ 0x1414657a0
 * 170 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414657f0 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414657a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414657a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414657a0_0) == 80, "");

// 0x1414657a0 sub_1414657a0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_1414657a0(struct s_1414657a0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a1->f0x48_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        local_20 = v2;
        local_28 = a1 == NULL ? 0 : (uint64_t)a1 + 56;
        VCALL(a2, 33)(a2, &local_28) /* likely */;
        v3 = a1->f0x40_64 + (v2 << 4);
        v4 = a1->f0x48_64 - 1;
        v5 = *(uint64_u *)(v3 + 8);
        if (v2 >= v4) goto continue_b6;
        v6 = (void *)(v3 + 24);
        while (*(uint64_u *)v6 == v5) {
            v2 = v2 + 1;
            if (v2 >= v4) break;
            v6 = v6 + 16;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
