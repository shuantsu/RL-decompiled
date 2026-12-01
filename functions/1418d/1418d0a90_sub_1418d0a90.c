/* sub_1418d0a90 @ 0x1418d0a90
 * 257 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d0ae4 (indirect)
 *   0x1418d0af5 (indirect)
 *   0x1418d0b07 (indirect)
 *   0x1418d0b17 (indirect)
 *   0x1418d0b27 sub_1418d0ba0
 *   0x1418d0b35 (indirect)
 *   0x1418d0b4b (indirect)
 *   0x1418d0b5b sub_1418d0ba0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418d0a90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d0a90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0a90_1) == 52, "");

struct s_1418d0a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0a90_32) == 16, "");

// 0x1418d0a90 sub_1418d0a90 (257 bytes)
// likely: the result (heuristic)
uint64_t sub_1418d0a90(uint64_t a1, struct s_1418d0a90_1 *a2)
{
    int64_t v1, v15;
    uint64_t v2, v3, v8;
    void *v4, *v5, *v6, *v7, *v9, *v10, *v11, *v12;
    uint32_t v13, v14;

    v1 = a2->f0x18_64 - a2->f0x10_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a2->f0x10_64 + (v2 << 3)) + 8;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b9;
        if ((uint32_t)VCALL(v4, 1)(v4) /* likely */ != 9) {
            v5 = *(ptr_u *)v3;
            v6 = (void *)VCALL(v5, 4)(v5) /* likely */;
            sub_1418d0ba0(a1, v6, v5, (uint16_t)a2->f0x30_32);
        } else {
            v7 = *(ptr_u *)v3;
            if ((uint32_t)VCALL(v7, 120)(v7) /* likely */ == 0) goto continue_b9;
            v8 = 0;
            for (;;) {
                v9 = *(ptr_u *)v3;
                v10 = *(ptr_u *)(VCALL(v9, 118)(v9) /* likely */ + (v8 << 3));
                v11 = (void *)VCALL(v10, 4)(v10) /* likely */;
                sub_1418d0ba0(a1, v11, v10, (uint16_t)a2->f0x30_32);
                v12 = *(ptr_u *)v3;
                v13 = (uint32_t)v8 + 1;
                if (v13 < (uint32_t)VCALL(v12, 120)(v12) /* likely */) {
                    v8 = v13;
                } else {
                    break;
                }
            }
        }
    continue_b9:
        v14 = (uint32_t)v2 + 1;
        v15 = a2->f0x18_64 - a2->f0x10_64;
        v2 = v14;
    } while (v14 < (uint32_t)((uint64_t)v15 >> 3));
    return v15 >> 3;
}
