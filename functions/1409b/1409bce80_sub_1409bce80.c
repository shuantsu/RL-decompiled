/* sub_1409bce80 @ 0x1409bce80
 * 188 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bceab sub_1407c2e70
 *   0x1409bcedf sub_1409bd700
 *   0x1409bcefd sub_1409bf4c0
 *   0x1409bcf12 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409bce80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409bce80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1400];
    uint32_t f0x578_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bce80_1) == 1404, "");

struct s_1409bce80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bce80_0) == 60, "");

// 0x1409bce80 sub_1409bce80 (188 bytes)
// likely: the result (heuristic)
int32_t sub_1409bce80(struct s_1409bce80_0 *a1, struct s_1409bce80_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint64_t local_18;
    uint64_t local_10;

    if (a3 != 0) {
        sub_1407c2e70((void *)a1 + 48, 0);
    }
    v1 = a1->f0x38_32;
    if (a2 == NULL) {
        v2 = 1;
    } else {
        local_18 = 0;
        local_10 = 0;
        v3 = (uint32_t)sub_1409bd700(a1, a2, 0, a2->f0x578_32, &local_18);
        if (v3 == 0) {
            sub_1409bf4c0((void *)a1 + 48, v1, a1->f0x38_32 - v1, 1);
        }
        local_10 = 0;
        v4 = local_18;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        v2 = v3;
    }
    return v2;
}
