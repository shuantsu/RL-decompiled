/* sub_140e5e270 @ 0x140e5e270
 * 78 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5e2b4 sub_140b56460
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140e5e270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5e270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e270_0) == 112, "");

struct s_140e5e270_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e270_2) == 12, "");

// 0x140e5e270 sub_140e5e270 (78 bytes)
// likely: that there is no result (heuristic)
void sub_140e5e270(struct s_140e5e270_0 *a1, uint64_t a2, struct s_140e5e270_2 *a3)
{
    uint32_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    if (a2 == a1->f0x68_64) {
        v1 = *(uint32_u *)((void *)a1 - 36);
        v2 = a3->f0x4_32;
        local_18 = a3->f0x0_32;
        local_10 = a3->f0x8_32;
        local_14 = v2;
        local_c = v1;
        sub_140b56460((void *)a1 - 704, &local_18);
    }
    return;
}
