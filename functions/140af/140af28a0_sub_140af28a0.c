/* sub_140af28a0 @ 0x140af28a0
 * 81 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af28d2 sub_14032c7d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140af28a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af28a0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af28a0_1) == 32, "");

struct s_140af28a0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af28a0_0) == 32, "");

// 0x140af28a0 sub_140af28a0 (81 bytes)
// likely: the result (heuristic)
struct s_140af28a0_0 *sub_140af28a0(struct s_140af28a0_0 *a1, struct s_140af28a0_1 *a2)
{
    a1->f0x0_8 = a2->f0x0_8;
    a1->f0x1_8 = a2->f0x1_8;
    a1->f0x2_8 = a2->f0x2_8;
    a1->f0x3_8 = a2->f0x3_8;
    sub_14032c7d0((void *)a1 + 8, (void *)a2 + 8);
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    return a1;
}
