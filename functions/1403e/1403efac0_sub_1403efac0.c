/* sub_1403efac0 @ 0x1403efac0
 * 266 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403efae0 (indirect)
 *   0x1403efb14 sub_140324c10
 *   0x1403efb3e sub_1402d7bd0
 *   0x1403efb61 sub_140324c10
 *   0x1403efb91 sub_1403f01a0
 *   0x1403efba8 sub_1403f01a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403efac0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403efac0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efac0_2) == 8, "");

struct s_1403efac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403efac0_1) == 296, "");

// 0x1403efac0 sub_1403efac0 (266 bytes)
// likely: that there is no result (heuristic)
void sub_1403efac0(uint64_t a1, struct s_1403efac0_1 *a2, struct s_1403efac0_2 *a3)
{
    uint64_t v1, v2, v6, v10;
    int32_t v3, v4, v5, v7, v8;
    int64_t v9;

    v1 = VCALL(a3, 12)(a3) /* likely */;
    a2->f0x120_32 = 0;
    if (a2->f0x124_32 != (uint32_t)v1) {
        a2->f0x124_32 = v1;
        v2 = a2->f0x118_64;
        if (v2 != 0 || (int32_t)v1 >= 1) {
            a2->f0x118_64 = sub_140324c10(v2, (uint32_t)v1, 8) /* likely */;
        }
    }
    v3 = a2->f0x124_32;
    v4 = a2->f0x120_32 + (uint32_t)v1;
    a2->f0x120_32 = v4;
    if (v4 > v3) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 1);
        a2->f0x124_32 = v5;
        v6 = a2->f0x118_64;
        if (v6 != 0 || v5 >= 1) {
            a2->f0x118_64 = sub_140324c10(v6, (uint32_t)v5, 8) /* likely */;
        }
    }
    v7 = a2->f0x110_32;
    v8 = (v7 - (v7 >> 31)) >> 1;
    if (v8 >= 1) {
        v9 = 0;
        do {
            v10 = v9 << 3;
            sub_1403f01a0(a2, a3, *(uint32_u *)(a2->f0x108_64 + v10));
            sub_1403f01a0(a2, a3, *(uint32_u *)(a2->f0x108_64 + v10 + 4));
            v9 = v9 + 1;
        } while (v9 < v8);
    }
    return;
}
