/* sub_1402830f0 @ 0x1402830f0
 * 97 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028310a sub_1402c4250
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402830f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402830f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402830f0_0) == 32, "");

// 0x1402830f0 sub_1402830f0 (97 bytes)
// likely: the result (heuristic)
struct s_1402830f0_0 *sub_1402830f0(struct s_1402830f0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;

    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    v1 = (void *)sub_1402c4250(a2 * a3, 16) /* likely */;
    v2 = a1->f0x4_32;
    a1->f0x8_32 = v2;
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x10_64 = (uint64_t)v1;
    if (v2 != 1) {
        v3 = (int32_t)a1->f0x0_32;
        v4 = v2 - 1;
        do {
            *(ptr_u *)v1 = v1 + v3;
            v3 = (int32_t)a1->f0x0_32;
            v1 = v1 + v3;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    *(uint64_u *)v1 = 0;
    return a1;
}
