/* sub_141804cc0 @ 0x141804cc0
 * 89 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141804cfd sub_141753c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141804cc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141804cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804cc0_0) == 200, "");

struct s_141804cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804cc0_1) == 100, "");

// 0x141804cc0 sub_141804cc0 (89 bytes)
// likely: the result (heuristic)
void *sub_141804cc0(struct s_141804cc0_0 *a1, struct s_141804cc0_1 *a2)
{
    uint64_t v1;
    void *v2;

    a2->f0x60_32 = (uint32_t)((a1->f0xb8_64 - a1->f0xb0_64) >> 3);
    v1 = a1->f0xb8_64;
    if (a1->f0xc0_64 <= v1) {
        sub_141753c30((void *)a1 + 176, (uint32_t)(((int64_t)(v1 - a1->f0xb0_64) >> 3 << 1) + 2));
    }
    v2 = (void *)a1->f0xb8_64;
    *(ptr_u *)v2 = a2;
    a1->f0xb8_64 = a1->f0xb8_64 + 8;
    return v2;
}
