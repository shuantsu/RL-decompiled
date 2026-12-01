/* sub_14155af70 @ 0x14155af70
 * 168 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155af9e sub_141650600
 *   0x14155afb1 sub_141650390
 *   0x14155afc9 sub_141560fd0
 *   0x14155afd4 sub_141622590
 *   0x14155afec sub_141576e60
 *   0x14155affd sub_141563800
 *   0x14155b005 sub_141575f40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155af70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155af70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155af70_0) == 136, "");

struct s_14155af70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155af70_1) == 4, "");

// 0x14155af70 sub_14155af70 (168 bytes)
// likely: that there is no result (heuristic)
void sub_14155af70(struct s_14155af70_0 *a1, struct s_14155af70_1 *a2)
{
    uint32_t v1;

    if (a1->f0x40_64 != 0) {
        sub_141622590(a2, sub_141560fd0((void *)a1 + 64, 0));
        if (a1->f0x40_64 != 0) {
            if (a1->f0x80_64 != 0) {
                sub_141576e60((void *)a1 + 120, 0);
            }
            sub_141563800((void *)a1 + 64, 0, 1, 0);
            sub_141575f40((void *)a1 + 64);
            a1->f0x40_64 = a1->f0x40_64 - 1;
        }
        return;
    }
    v1 = a2->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) != 0) {
            sub_141650600(a2);
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
            return;
        }
        sub_141650390(a2);
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
    return;
}
