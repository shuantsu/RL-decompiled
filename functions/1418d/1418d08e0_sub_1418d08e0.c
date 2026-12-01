/* sub_1418d08e0 @ 0x1418d08e0
 * 415 bytes, 25 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d0938 (indirect)
 *   0x1418d094f (indirect)
 *   0x1418d0968 (indirect)
 *   0x1418d097b (indirect)
 *   0x1418d0992 (indirect)
 *   0x1418d09b6 (indirect)
 *   0x1418d09c8 (indirect)
 *   0x1418d09dd (indirect)
 *   0x1418d09e8 (indirect)
 *   0x1418d09fd (indirect)
 *   0x1418d0a09 (indirect)
 *   0x1418d0a1c (indirect)
 *   0x1418d0a25 (indirect)
 *   0x1418d0a36 (indirect)
 *   0x1418d0a42 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418d08e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d08e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418d08e0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d08e0_1) == 49, "");

struct s_1418d08e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d08e0_32) == 104, "");

struct s_1418d08e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d08e0_33) == 16, "");

// 0x1418d08e0 sub_1418d08e0 (415 bytes)
// likely: the result (heuristic)
uint64_t sub_1418d08e0(uint64_t a1, struct s_1418d08e0_1 *a2)
{
    int64_t v1, v20;
    struct s_1418d08e0_32 *v2;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v15, *v16, *v17, *v18;
    uint64_t v4, v5, v12, v14;
    uint32_t v19;

    v1 = a2->f0x18_64 - a2->f0x10_64;
    v2 = (struct s_1418d08e0_32 *)a2->f0x0_64;
    v3 = (void *)v2->f0x40_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v4 = 0;
    do {
        v5 = *(uint64_u *)(a2->f0x10_64 + (v4 << 3)) + 8;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b22;
        v7 = (void *)VCALL(v6, 2)(v6) /* likely */;
        if ((a2->f0x30_8 & 1) != 0) {
            v8 = *(ptr_u *)v5;
            VCALL(v8, 30)(v8, v2->f0x54_32) /* likely */;
        }
        if ((a2->f0x30_8 & 2) != 0) {
            v9 = *(ptr_u *)v5;
            VCALL(v9, 31)(v9, v2->f0x60_16) /* likely */;
        }
        if ((a2->f0x30_8 & 4) != 0) {
            v10 = *(ptr_u *)v5;
            VCALL(v10, 34)(v10) /* likely */;
        }
        if ((a2->f0x30_8 & 0x40) != 0) {
            v11 = *(ptr_u *)v5;
            VCALL(v11, 33)(v11, v2->f0x64_32) /* likely */;
        }
        if (v3 == NULL || v7 == NULL) goto continue_b22;
        if ((a2->f0x30_8 & 0x20) != 0) {
            v12 = VCALL(v3, 30)(v3) /* likely */;
            VCALL(v7, 31)(v7, (uint32_t)v12 | 0x80) /* likely */;
        }
        if ((a2->f0x30_8 & 0x10) != 0) {
            v13 = *(ptr_u *)v7;
            v14 = VCALL(v3, 38)(v3) /* likely */;
            VTCALL(v13, 39)(v7, (uint32_t)v14) /* likely */;
        }
        if ((int8_t)a2->f0x30_8 <= -1) {
            v15 = *(ptr_u *)v7;
            VCALL(v3, 48)(v3) /* likely */;
            VTCALL(v15, 49)(v7) /* likely */;
        }
        if ((a2->f0x30_8 & 8) == 0) goto continue_b22;
        v16 = *(ptr_u *)v5;
        v17 = (void *)VCALL(v16, 3)(v16) /* likely */;
        if ((uint32_t)VCALL(v17, 5)(v17) /* likely */ == 1) {
            v18 = *(ptr_u *)v7;
            VCALL(v3, 40)(v3) /* likely */;
            VTCALL(v18, 41)(v7) /* likely */;
        }
    continue_b22:
        v19 = (uint32_t)v4 + 1;
        v20 = a2->f0x18_64 - a2->f0x10_64;
        v4 = v19;
    } while (v19 < (uint32_t)((uint64_t)v20 >> 3));
    return v20 >> 3;
}
