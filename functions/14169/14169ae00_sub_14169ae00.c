/* sub_14169ae00 @ 0x14169ae00
 * 89 bytes, 1 blocks, 21 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14169ae00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169ae00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_14169ae00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ae00_1) == 96, "");

struct s_14169ae00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ae00_0) == 408, "");

struct s_14169ae00_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ae00_2) == 4, "");

struct s_14169ae00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ae00_32) == 8, "");

// 0x14169ae00 sub_14169ae00 (89 bytes)
// likely: that there is no result (heuristic)
void sub_14169ae00(struct s_14169ae00_0 *a1, struct s_14169ae00_1 *a2, struct s_14169ae00_2 *a3, void *a4, uint32_t a5)
{
    struct s_14169ae00_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4;

    v1 = (struct s_14169ae00_32 *)a2->f0x58_64;
    v2 = (void *)a1->f0x190_64;
    v3 = (int16_t)a3->f0x2_16 * v1->f0x4_32;
    v4 = a5 + *(uint64_u *)a4;
    v5 = (int16_t)a3->f0x0_16 * v1->f0x0_32 + 4;
    *(uint8_t *)v4 = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v3 + v5) >> 3) & 0x3ff) + 128);
    *(uint8_t *)(v4 + 1) = *(uint8_t *)(v2 + ((uint32_t)((uint64_t)(v5 - v3) >> 3) & 0x3ff) + 128);
    return;
}
