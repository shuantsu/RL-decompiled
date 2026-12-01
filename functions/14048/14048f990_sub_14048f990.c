/* sub_14048f990 @ 0x14048f990
 * 419 bytes, 23 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048f9b2 (indirect)
 *   0x14048f9bb sub_140412b90
 *   0x14048f9c7 sub_140412b90
 *   0x14048f9d3 sub_140412b90
 *   0x14048fa0f (indirect)
 *   0x14048fa28 (indirect)
 *   0x14048fa32 sub_140412b90
 *   0x14048fa5f (indirect)
 *   0x14048fa81 (indirect)
 *   0x14048faef (indirect)
 *   0x14048fb08 (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14048f990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14048f990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f990_0) == 84, "");

struct s_14048f990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f990_1) == 68, "");

// 0x14048f990 sub_14048f990 (419 bytes)
// likely: the result (heuristic)
struct s_14048f990_0 *sub_14048f990(struct s_14048f990_0 *a1, struct s_14048f990_1 *a2)
{
    void *v1, *v3, *v6, *v9;
    uint32_t v2;
    int32_t v4, v5, v7, v8, v10, v11;

    VCALL(a1, 7)(a1, (void *)a2 + 56) /* likely */;
    sub_140412b90(a1, a2) /* likely */;
    sub_140412b90(a1, (void *)a2 + 12) /* likely */;
    sub_140412b90(a1, (void *)a2 + 36) /* likely */;
    if ((int32_t)a1->f0x8_32 < 830) {
        if (a1->f0x18_32 == 0) {
            v1 = (void *)a1 + 24;
        } else {
            v2 = a2->f0x14_32;
            a2->f0x18_64 = a2->f0xc_64;
            a2->f0x20_32 = v2;
            a2->f0x40_32 = 0xffffffff;
            a2->f0x34_32 = 1;
            v1 = (void *)a1 + 24;
        }
    } else {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 64, 4) /* likely */;
        } else {
            v3 = (void *)a2 + 67;
            v4 = 3;
            do {
                VCALL(a1, 1)(a1, v3, 1) /* likely */;
                v5 = v4 - 1;
                v3 = v3 - 1;
                v4 = v5;
            } while (v4 > -1);
        }
        sub_140412b90(a1, (void *)a2 + 24) /* likely */;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 52, 4) /* likely */;
            v1 = (void *)a1 + 24;
        } else {
            v6 = (void *)a2 + 55;
            v7 = 3;
            do {
                VCALL(a1, 1)(a1, v6, 1) /* likely */;
                v8 = v7 - 1;
                v6 = v6 - 1;
                v7 = v8;
            } while (v7 > -1);
            v1 = (void *)a1 + 24;
        }
    }
    if ((int32_t)a1->f0x8_32 < 850) {
        if (*(uint32_u *)v1 != 0) {
            a2->f0x30_32 = 0;
        }
    } else if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 48, 4) /* likely */;
    } else {
        v9 = (void *)a2 + 51;
        v10 = 3;
        do {
            VCALL(a1, 1)(a1, v9, 1) /* likely */;
            v11 = v10 - 1;
            v9 = v9 - 1;
            v10 = v11;
        } while (v10 > -1);
    }
    return a1;
}
