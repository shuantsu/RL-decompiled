/* sub_140761640 @ 0x140761640
 * 621 bytes, 34 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140761658 sub_140412b90
 *   0x140761664 sub_140412b90
 *   0x140761670 sub_140412b90
 *   0x14076167c sub_140412b90
 *   0x140761688 sub_140760c90
 *   0x1407616bf (indirect)
 *   0x1407616d8 (indirect)
 *   0x1407616e8 (indirect)
 *   0x1407616fc (indirect)
 *   0x14076170c (indirect)
 *   0x14076173f (indirect)
 *   0x140761758 (indirect)
 *   0x14076177f (indirect)
 *   0x140761798 (indirect)
 *   0x1407617bf (indirect)
 *   0x1407617d8 (indirect)
 *   0x1407617ff (indirect)
 *   0x140761818 (indirect)
 *   0x140761852 sub_1406d4750
 *   0x140761874 (indirect)
 *   0x140761894 (indirect)
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140761640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140761640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[28];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[8];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761640_1) == 340, "");

struct s_140761640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761640_0) == 84, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

// 0x140761640 sub_140761640 (621 bytes)
// likely: the result (heuristic)
struct s_140761640_0 *sub_140761640(struct s_140761640_0 *a1, struct s_140761640_1 *a2)
{
    void *v1, *v4, *v5, *v8, *v11, *v14;
    int32_t v2, v3, v6, v7, v9, v10, v12, v13, v15, v16, v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140412b90(sub_140412b90(sub_140412b90(sub_140412b90(a1, a2) /* likely */, (void *)a2 + 12) /* likely */, (void *)a2 + 24) /* likely */, (void *)a2 + 36) /* likely */;
    sub_140760c90(a1, (void *)a2 + 48);
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 256, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 259;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    v4 = (void *)VCALL(a1, 7)(a1, (void *)a2 + 264) /* likely */;
    VCALL(v4, 8)(v4, (void *)a2 + 288) /* likely */;
    VCALL(a1, 7)(a1, (void *)a2 + 272) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 296, 4) /* likely */;
    } else {
        v5 = (void *)a2 + 299;
        v6 = 3;
        do {
            VCALL(a1, 1)(a1, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 300, 4) /* likely */;
    } else {
        v8 = (void *)a2 + 303;
        v9 = 3;
        do {
            VCALL(a1, 1)(a1, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 308, 4) /* likely */;
    } else {
        v11 = (void *)a2 + 311;
        v12 = 3;
        do {
            VCALL(a1, 1)(a1, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 312, 4) /* likely */;
    } else {
        v14 = (void *)a2 + 315;
        v15 = 3;
        do {
            VCALL(a1, 1)(a1, v14, 1) /* likely */;
            v16 = v15 - 1;
            v14 = v14 - 1;
            v15 = v16;
        } while (v15 > -1);
    }
    if ((int32_t)a1->f0x8_32 > 599) {
        sub_1406d4750(a1, (void *)a2 + 316);
    } else {
        a2->f0x13c_32 = a2->f0x13c_32 & 0xfffffffb;
        a2->f0x148_32 = 0x3f800000;
        a2->f0x14c_32 = 0x3f800000;
        a2->f0x150_32 = 0x3f800000;
    }
    v17 = a1->f0x8_32;
    if (v17 > 669) {
        VCALL(a1, 8)(a1, (void *)a2 + 280) /* likely */;
    } else {
        if (v17 >= 606) {
            VCALL(a1, 7)(a1, &shadow_0) /* likely */;
        }
        shadow_0 = 0;
        a2->f0x118_64 = 0;
    }
    return a1;
}
