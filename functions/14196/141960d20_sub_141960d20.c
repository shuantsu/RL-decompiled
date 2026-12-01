/* sub_141960d20 @ 0x141960d20
 * 119 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141960d42 sub_141960c50
 *   0x141960d61 sub_141956720
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141960d20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14195fe00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141960d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141960d20_0) == 40, "");

// 0x141960d20 sub_141960d20 (119 bytes)
// likely: the result (heuristic)
void *sub_141960d20(struct s_141960d20_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    if (a2 >= a1->f0x20_32) {
        sub_141960c50((void *)a1 + 24, a2);
    }
    v1 = ((uint64_t)a2 << 1) + 1;
    a1->f0x24_32 = 0;
    a1->f0x14_32 = 0;
    if (v1 >= a1->f0x10_32) {
        sub_141956720((void *)a1 + 8, v1);
    }
    a1->f0x14_32 = v1;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x8_64;
        *(uint32_u *)(v3 + (v2 << 2)) = 0xffffffff;
        v4 = (uint32_t)v2 + 1;
        v2 = v4;
    } while (v4 < a1->f0x14_32);
    return v3;
}
