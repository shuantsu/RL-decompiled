/* sub_14124ce70 @ 0x14124ce70
 * 26 bytes, 3 blocks, 9 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14124ce70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124ce70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ce70_1) == 20, "");

struct s_14124ce70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ce70_0) == 12, "");

// 0x14124ce70 sub_14124ce70 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14124ce70(struct s_14124ce70_0 *a1, struct s_14124ce70_1 *a2)
{
    if (a1->f0x8_32 == a2->f0x0_32) {
        *(uint64_u *)(a2->f0x8_64 + ((int64_t)(int32_t)a2->f0x10_32 << 3)) = a1->f0x0_64;
        a2->f0x10_32 = a2->f0x10_32 + 1;
    }
    return;
}
