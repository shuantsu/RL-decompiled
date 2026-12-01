/* sub_14162c750 @ 0x14162c750
 * 170 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162c7da sub_1416510a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14162c750(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162c750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c750_0) == 44, "");

// 0x14162c750 sub_14162c750 (170 bytes)
// likely: that there is no result (heuristic)
void sub_14162c750(struct s_14162c750_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a1->f0x28_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    while (v2 < a1->f0x18_64) {
        v3 = a1->f0x10_64;
        *(uint8_t *)(v3 - (int32_t)a1->f0x28_32 + v2) = *(uint8_t *)(v3 + v2);
        v2 = v2 + 1;
    }
    v4 = a1->f0x18_64 - (int32_t)a1->f0x28_32;
    if (v4 >= a1->f0x18_64) {
        if (v4 > a1->f0x20_64) {
            v5 = (v4 >> 2) + v4;
            sub_1416510a0((void *)a1 + 16, (void *)a1 + 16, v5);
        }
    } else if (v4 < a1->f0x20_64 >> 1) {
        v6 = v4;
        sub_1416510a0((void *)a1 + 16, (void *)a1 + 16, v6);
    }
    a1->f0x18_64 = v4;
    a1->f0x28_32 = 0;
    return;
}
