/* sub_1414de7b0 @ 0x1414de7b0
 * 103 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414de7dc sub_141520b70
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414de7b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414de7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414de7b0_0) == 216, "");

// 0x1414de7b0 sub_1414de7b0 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1414de7b0(struct s_1414de7b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a2 + a1->f0xd0_64;
    v2 = a1->f0xd0_64;
    sub_141520b70((void *)a1 + 200, (void *)a1 + 200, v1);
    if (v1 <= v2) {
        return;
    }
    v3 = (void *)((v2 << 5) + a1->f0xc8_64);
    v4 = v1 - v2;
    for (; v1 != v2; v2 = 1, v3 = (uint64_t)v3 + 32, v4 = v1 - 1) {
        v1 = v4;
        if (v3 != NULL) {
            *(uint8_t *)v3 = 0;
        }
    }
    return;
}
