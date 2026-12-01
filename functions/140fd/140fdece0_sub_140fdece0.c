/* sub_140fdece0 @ 0x140fdece0
 * 53 bytes, 8 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14100bb30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fdece0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdece0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdece0_1) == 101, "");

struct s_140fdece0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140fdece0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdece0_0) == 96, "");

// 0x140fdece0 sub_140fdece0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_140fdece0(struct s_140fdece0_0 *a1, struct s_140fdece0_1 *a2)
{
    uint32_t v1, v2;

    a1->f0x58_64 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x60_32;
    if (v1 > 1) {
        a2->f0x60_32 = v1 + 1;
        return;
    }
    if (a2->f0x64_8 != 0) {
        v2 = v1 + 1;
        a2->f0x60_32 = v2;
        if (v2 > 1 || a2->f0x64_8 == 0) {
            sub_14100bb30(a2); return;
        }
        return;
    }
    a2->f0x60_32 = v1 + 1;
    return;
}
