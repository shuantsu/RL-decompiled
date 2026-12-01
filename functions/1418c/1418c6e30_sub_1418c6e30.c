/* sub_1418c6e30 @ 0x1418c6e30
 * 516 bytes, 22 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c6e57 sub_141747170
 *   0x1418c6e6f (indirect)
 *   0x1418c6e8f sub_141747170
 *   0x1418c6ea6 (indirect)
 *   0x1418c6eba sub_141747170
 *   0x1418c6ed1 (indirect)
 *   0x1418c6eef memset (import)
 *   0x1418c6f03 memset (import)
 *   0x1418c6f77 sub_141747170
 *   0x1418c6f86 (indirect)
 *   0x1418c6f99 sub_141747170
 *   0x1418c6fa8 (indirect)
 *   0x1418c6fba sub_141747170
 *   0x1418c6fc8 (indirect)
 *   0x1418c6ffa sub_141747170
 *   0x1418c7008 (indirect)
 *   0x1418c700c sub_141747170
 *   0x1418c701a (indirect)
 *   0x1418c701e sub_141747170
 *   0x1418c702c (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418c6e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c6e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c6e30_0) == 44, "");

// 0x1418c6e30 sub_1418c6e30 (516 bytes)
// likely: the result (heuristic)
uint64_t sub_1418c6e30(struct s_1418c6e30_0 *a1, void *a2)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v10, *v11, *v12, *v18, *v19, *v20;
    uint64_t v8, v17;
    uint32_t v9, v14, v15, v16;
    uint16_t v13;

    if (a2 == NULL) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v1 = (void *)sub_141747170();
    v2 = (void *)VCALL(v1, 0)(v1, (uint64_t)a1->f0xc_32 << 3, 66) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)sub_141747170();
    v4 = (void *)VCALL(v3, 0)(v3, (uint64_t)a1->f0xc_32 << 1, 67) /* likely */;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (void *)sub_141747170();
    v6 = (void *)VCALL(v5, 0)(v5, (uint64_t)a1->f0xc_32 << 1, 68) /* likely */;
    if (v6 == NULL) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
    }
    memset(v4, 255, (uint64_t)a1->f0xc_32 << 1) /* likely */;
    v7 = (void *)memset(v6, 255, (uint64_t)a1->f0xc_32 << 1) /* likely */;
    if (a1->f0x8_32 != 0) {
        v8 = 0;
        do {
            v9 = *(uint32_u *)(a2 + (v8 << 2));
            if (v9 >= a1->f0x8_32) {
                v10 = (void *)sub_141747170();
                VCALL(v10, 3)(v10, v2) /* likely */;
                v11 = (void *)sub_141747170();
                VCALL(v11, 3)(v11, v4) /* likely */;
                v12 = (void *)sub_141747170();
                v6 = (void *)VCALL(v12, 3)(v12, v6) /* likely */;
                return ((uint64_t)v6 & 0xffffffffffffff00) | 0;
            }
            *(uint64_u *)(v2 + (v8 << 3)) = *(uint64_u *)(a1->f0x0_64 + ((uint64_t)v9 << 3));
            v13 = *(uint16_u *)(a1->f0x18_64 + ((uint64_t)v9 << 1));
            *(uint16_u *)(v6 + (v8 << 1)) = v13;
            *(uint16_u *)(v4 + ((uint64_t)v13 << 1)) = v8;
            v14 = (uint32_t)v8 + 1;
            v8 = v14;
        } while (v14 < a1->f0x8_32);
        v7 = (void *)(uint64_t)v13;
    }
    if (a1->f0x28_32 != 0) {
        v15 = 0;
        do {
            v16 = v15 + 1;
            v17 = (uint64_t)(a1->f0x8_32 + v15) << 1;
            v7 = (void *)a1->f0x18_64;
            *(uint16_u *)(v6 + v17) = *(uint16_u *)(v7 + v17);
            v15 = v16;
        } while (v15 < a1->f0x28_32);
    }
    if (a1->f0x18_64 != 0) {
        v18 = (void *)sub_141747170();
        v7 = (void *)VCALL(v18, 3)(v18, a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    if (a1->f0x10_64 != 0) {
        v19 = (void *)sub_141747170();
        v7 = (void *)VCALL(v19, 3)(v19, a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    if (a1->f0x0_64 != 0) {
        v20 = (void *)sub_141747170();
        v7 = (void *)VCALL(v20, 3)(v20, a1->f0x0_64) /* likely */;
        a1->f0x0_64 = 0;
    }
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x18_64 = (uint64_t)v6;
    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
}
