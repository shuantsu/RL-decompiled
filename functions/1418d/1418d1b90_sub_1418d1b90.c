/* sub_1418d1b90 @ 0x1418d1b90
 * 220 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d1ba5 (indirect)
 *   0x1418d1bae (indirect)
 *   0x1418d1be8 (indirect)
 *   0x1418d1bf7 (indirect)
 *   0x1418d1c21 (indirect)
 *   0x1418d1c2d (indirect)
 *   0x1418d1c44 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418d1b90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d1b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1b90_1) == 56, "");

struct s_1418d1b90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1b90_2) == 32, "");

// 0x1418d1b90 sub_1418d1b90 (220 bytes)
// likely: that there is no result (heuristic)
void sub_1418d1b90(uint64_t a1, struct s_1418d1b90_1 *a2, struct s_1418d1b90_2 *a3)
{
    void *v1, *v2, *v3, *v5, *v6, *v8, *v9, *v11;
    uint64_t v4, v10;
    uint32_t v7;
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)a2->f0x30_64;
    v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
    if ((uint32_t)VCALL(v2, 5)(v2) /* likely */ != 5) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    local_38 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_28 = 0xff7fffff;
    local_24 = 0xff7fffff;
    v4 = VCALL(v3, 120)(v3) /* likely */;
    v5 = (void *)a2->f0x8_64;
    v6 = (void *)VCALL(v5, 118)(v5) /* likely */;
    if ((uint32_t)v4 == 0) {
        return;
    }
    v7 = v4;
    do {
        if (a3 != NULL) {
            v8 = *(ptr_u *)v6;
            v9 = (void *)a3->f0x18_64;
            v10 = VCALL(v8, 8)(v8) /* likely */;
            if (VCALL(v9, 8)(v9) /* likely */ != v10) goto continue_b6;
        }
        v11 = (void *)a2->f0x30_64;
        VCALL(v11, 4)(v11, *(uint64_u *)v6, &local_38) /* likely */;
    continue_b6:
        v7 = v7 - 1;
        v6 = v6 + 8;
    } while (v7 != 0);
    return;
}
