/* sub_140748000 @ 0x140748000
 * 132 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074805f sub_140747da0
 *   0x140748077 sub_140747da0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140748000(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140748000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9464];
    uint32_t f0x24f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140748000_0) == 9468, "");

// 0x140748000 sub_140748000 (132 bytes)
// likely: the result (heuristic)
int32_t sub_140748000(struct s_140748000_0 *a1, void *a2)
{
    uint64_t v1;
    int32_t v2, v4, v5;
    uint32_t v3;

    v1 = a1->f0x24f8_32;
    v2 = *(uint32_u *)(a2 + (v1 >> 24 << 2) + 4);
    if (v2 > -1) {
        sub_140747da0(a1, *(uint8_t *)(a2 + v2 + 2052));
        return v2;
    }
    v3 = 23;
    v4 = v2;
    for (;;) {
        v5 = *(uint32_u *)(a2 + ((577 - (uint64_t)((uint32_t)(v1 >> ((uint8_t)v3 & 0x3f)) & 1) - v4) << 2));
        if (v5 < 0) {
            v3 = v3 - 1;
            v4 = v5;
        } else {
            break;
        }
    }
    sub_140747da0(a1, 32 - v3);
    return v5;
}
