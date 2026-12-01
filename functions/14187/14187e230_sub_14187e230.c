/* sub_14187e230 @ 0x14187e230
 * 134 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187e288 sub_141863560
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14187e230(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187e230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e230_0) == 144, "");

// 0x14187e230 sub_14187e230 (134 bytes)
// likely: the result (heuristic)
int8_t sub_14187e230(struct s_14187e230_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0x70_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = a2;
        v4 = v3 * 24;
        v5 = v2 == NULL ? 488 : (uint64_t)v2 + 480;
        if (*(uint8_t *)(*(uint64_u *)v5 + v4 + 21) != 0) {
            if ((uint32_t)sub_141863560(v1, *(uint32_u *)(v4 + *(uint64_u *)v5)) /* likely */ != 0) {
                v6 = a1->f0x88_64 + (v3 << 2);
                *(uint32_u *)v6 = *(uint32_u *)v6 | 2;
                return 1;
            }
        }
    }
    return 0;
}
