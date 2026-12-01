/* sub_14101e270 @ 0x14101e270
 * 139 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101e29f sub_140fcc930
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14101e270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101e270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e270_1) == 36, "");

struct s_14101e270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e270_0) == 36, "");

// 0x14101e270 sub_14101e270 (139 bytes)
// likely: the result (heuristic)
struct s_14101e270_0 *sub_14101e270(struct s_14101e270_0 *a1, struct s_14101e270_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = a1->f0x0_64;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = v1;
    sub_140fcc930((void *)a1 + 8, (void *)a2 + 8);
    v2 = ((a1->f0x18_8 ^ a2->f0x18_8) & 1) ^ a1->f0x18_8;
    a1->f0x18_8 = v2;
    v3 = ((v2 ^ a2->f0x18_8) & 2) ^ v2;
    a1->f0x18_8 = v3;
    a1->f0x18_8 = ((v3 ^ a2->f0x18_8) & 3) ^ a2->f0x18_8;
    a1->f0x19_8 = a2->f0x19_8;
    a1->f0x20_32 = a2->f0x20_32;
    return a1;
}
