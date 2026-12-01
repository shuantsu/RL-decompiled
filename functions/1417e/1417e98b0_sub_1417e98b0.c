/* sub_1417e98b0 @ 0x1417e98b0
 * 122 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e98e7 sub_14177bfe0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417e98b0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e98b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e98b0_1) == 424, "");

struct s_1417e98b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e98b0_0) == 56, "");

// 0x1417e98b0 sub_1417e98b0 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_1417e98b0(struct s_1417e98b0_0 *a1, struct s_1417e98b0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x1a4_32;
    if (((uint8_t)(v1 >> 1) & 1) != 0) {
        v2 = (void *)(uint64_t)(v1 >> 1);
    } else {
        if (a1->f0x2c_32 == a1->f0x28_32) {
            sub_14177bfe0((void *)a1 + 40, 1);
        }
        v2 = (void *)a1->f0x30_64;
        *(ptr_u *)(v2 + ((uint64_t)a1->f0x2c_32 << 3)) = a2;
        a1->f0x2c_32 = a1->f0x2c_32 + 1;
        a2->f0x1a4_32 = a2->f0x1a4_32 | 2;
    }
    if (a3 == 0) {
        a2->f0x1a4_32 = a2->f0x1a4_32 | 8;
        return (uint64_t)v2;
    }
    a2->f0x1a4_32 = a2->f0x1a4_32 | 4;
    return (uint64_t)v2;
}
