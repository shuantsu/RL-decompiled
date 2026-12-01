/* sub_141048490 @ 0x141048490
 * 68 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410484b3 memset (import)
 * tail calls:
 *   memset
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141048490(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141048490_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[12];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[11];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64; /* struct s_141048490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048490_0) == 40, "");

struct s_141048490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048490_32) == 56, "");

// 0x141048490 sub_141048490 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141048490(struct s_141048490_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_8;
    a1->f0xd_8 = a1->f0xd_8 | 2;
    a1->f0x19_8 = a1->f0x19_8 | 2;
    memset(*(uint64_u *)(a1->f0x20_64 + 40), 0, v1 << 4) /* likely */;
    memset(*(uint64_u *)(a1->f0x20_64 + 48), 0, (uint32_t)a1->f0x0_8 << 4) /* likely */; return;
}
