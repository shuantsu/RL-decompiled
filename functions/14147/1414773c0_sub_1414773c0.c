/* sub_1414773c0 @ 0x1414773c0
 * 190 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147743d sub_141477da0
 *   0x14147745f memmove (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414773c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414773c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414773c0_0) == 50, "");

// 0x1414773c0 sub_1414773c0 (190 bytes)
// likely: the result (heuristic)
int8_t sub_1414773c0(struct s_1414773c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4, *v6, *v7;

    v1 = a1->f0x8_64;
    if ((int64_t)v1 < 1) {
        v2 = NULL;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = (void *)v1;
        v2 = NULL;
        do {
            v5 = (int64_t)v4 >> 1;
            v6 = v2 + v5;
            if ((int32_t)(*(uint32_u *)(v3 + ((uint64_t)v6 << 6) + 40) - a2) > -1) {
                v4 = (void *)v5;
            } else {
                v4 = v4 + (0xffffffffffffffff - v5);
                v2 = v6 + 1;
            }
        } while ((int64_t)v4 > 0);
    }
    if ((uint64_t)v2 >= v1) {
        return 0;
    }
    v7 = (void *)(((uint64_t)v2 << 6) + a1->f0x0_64);
    if (*(uint32_u *)(v7 + 40) == a2) {
        if (v1 != 1) {
            memmove(v7, v7 + 64, ((v1 - (uint64_t)v2) << 6) - 64, v2) /* likely */;
            a1->f0x8_64 = a1->f0x8_64 - 1;
            a1->f0x30_16 = 0;
            return 1;
        }
        sub_141477da0(a1, 0);
        a1->f0x30_16 = 0;
        return 1;
    }
    return 0;
}
