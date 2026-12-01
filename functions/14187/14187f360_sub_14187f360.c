/* sub_14187f360 @ 0x14187f360
 * 123 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187f398 sub_14177bfe0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187f360(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187e410_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14187f360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f360_1) == 424, "");

struct s_14187f360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f360_0) == 32, "");

// 0x14187f360 sub_14187f360 (123 bytes)
// likely: the result (heuristic)
uint64_t sub_14187f360(struct s_14187f360_0 *a1, struct s_14187f360_1 *a2, uint8_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x1a4_32;
    if (((uint8_t)(v1 >> 4) & 1) != 0) {
        v2 = (void *)(uint64_t)(v1 >> 4);
    } else {
        if (a1->f0x14_32 == a1->f0x10_32) {
            sub_14177bfe0((void *)a1 + 16, 1);
        }
        v2 = (void *)a1->f0x18_64;
        *(ptr_u *)(v2 + ((uint64_t)a1->f0x14_32 << 3)) = a2;
        a1->f0x14_32 = a1->f0x14_32 + 1;
        a2->f0x1a4_32 = a2->f0x1a4_32 | 0x10;
    }
    if (a3 == 0) {
        a2->f0x1a4_32 = a2->f0x1a4_32 | 0x40;
        return (uint64_t)v2;
    }
    a2->f0x1a4_32 = a2->f0x1a4_32 | 0x20;
    return (uint64_t)v2;
}
