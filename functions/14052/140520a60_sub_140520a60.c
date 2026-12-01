/* sub_140520a60 @ 0x140520a60
 * 180 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140520aa2 sub_140703f50
 *   0x140520abb (indirect)
 *   0x140520ae2 sub_1405dcea0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140520a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140520a60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520a60_2) == 164, "");

struct s_140520a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[20];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520a60_0) == 252, "");

struct s_140520a60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520a60_1) == 12, "");

// 0x140520a60 sub_140520a60 (180 bytes)
// likely: the result (heuristic)
struct s_140520a60_1 *sub_140520a60(struct s_140520a60_0 *a1, struct s_140520a60_1 *a2, struct s_140520a60_2 *a3)
{
    sub_140703f50((void *)a1 + 224, a3->f0x90_64, (uint32_t)((int32_t)(a3->f0xa0_32 + 7) >> 3), (void *)a1 + 240);
    VCALL(a3, 1)(a3, a1->f0xf0_64, a1->f0xf8_32) /* likely */;
    sub_1405dcea0((void *)a1 + 176, a3->f0x90_64, (uint32_t)((int32_t)(a3->f0xa0_32 + 7) >> 3), (void *)a1 + 208);
    a2->f0x0_64 = a1->f0xd0_64;
    a2->f0x8_32 = a1->f0xd8_32;
    return a2;
}
