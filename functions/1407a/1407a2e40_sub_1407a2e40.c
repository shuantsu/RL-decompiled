/* sub_1407a2e40 @ 0x1407a2e40
 * 408 bytes, 15 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a2ea9 sub_1402d7bd0
 *   0x1407a2ec9 sub_140324c10
 *   0x1407a2edd sub_1402d58b0
 *   0x1407a2f2b sub_14079d750
 *   0x1407a2f61 sub_1407b83d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407a2e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14079f5d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1407a2e40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a2e40_2) == 58, "");

struct s_1407a2e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a2e40_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a2e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a2e40_32) == 72, "");

// 0x1407a2e40 sub_1407a2e40 (408 bytes)
// likely: the result (heuristic)
void *sub_1407a2e40(struct s_1407a2e40_0 *a1, void *a2, struct s_1407a2e40_2 *a3, void *a4)
{
    int32_t v1, v3, v4, v13;
    uint32_t v2, v12;
    uint64_t v5, v6, v8, v10, v11, v14, v15, v16;
    struct s_1402d58b0_0 *v7;
    struct s_1407a2e40_32 *v9;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = v2 + 1;
        a1->f0x8_32 = v3;
        v4 = a1->f0xc_32;
        if (v3 > v4) {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 72);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 9) << 3, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        a1->f0x30_32 = *(uint32_u *)(a1->f0x0_64 + v8 * 72);
        a1->f0x34_32 = v1 - 1;
        v7 = (void *)a1 + 16;
    }
    v9 = (struct s_1407a2e40_32 *)(a1->f0x0_64 + (int64_t)(int32_t)v8 * 72);
    v10 = a1->f0x20_64;
    v11 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v9 != NULL) {
        sub_14079d750(v9, a3);
        *(uint16_u *)((void *)v9 + 56) = a3->f0x38_16;
        v9->f0x40_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v12 = v9->f0x30_32;
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    if ((uint32_t)sub_1407b83d0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
        v13 = (a1->f0x48_32 - 1) & v12;
        v9->f0x44_32 = v13;
        v14 = (uint64_t)a1 + 56;
        v15 = a1->f0x40_64;
        v9->f0x40_32 = *(uint32_u *)(((v15 == 0 ? v14 : 0) | v15) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v13) << 2));
        v16 = a1->f0x40_64;
        *(uint32_u *)(((v16 == 0 ? v14 : 0) | v16) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v13) << 2)) = v8;
    }
    return a2;
}
