/* sub_1413bf530 @ 0x1413bf530
 * 137 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bf554 sub_14135e0c0
 *   0x1413bf583 sub_14135e7f0
 *   0x1413bf599 sub_14135e760
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413bf530(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bf530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bf530_0) == 240, "");

// 0x1413bf530 sub_1413bf530 (137 bytes)
// likely: the result (heuristic)
int8_t sub_1413bf530(struct s_1413bf530_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0xe8_64;
    if (v1 == NULL) {
        return (a2 & a1->f0xe0_32) != 0;
    }
    v2 = v1 + 16;
    sub_14135e0c0(v2);
    if ((uint8_t)(a1->f0xe0_32 & 0xf) <= 2) {
        while ((a2 & a1->f0xe0_32) == 0) {
            v3 = (void *)a1->f0xe8_64;
            sub_14135e7f0(v3 + 56, v3 + 16, 0xffffffff) /* likely */;
            if ((uint8_t)(a1->f0xe0_32 & 0xf) >= 3) break;
        }
    }
    sub_14135e760(v2);
    return (a2 & a1->f0xe0_32) != 0;
}
