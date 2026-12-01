/* sub_140e19b00 @ 0x140e19b00
 * 443 bytes, 14 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e19b6d sub_1402d7bd0
 *   0x140e19b8d sub_140324c10
 *   0x140e19b9f sub_1402d58b0
 *   0x140e19bea sub_140e0e640
 *   0x140e19c25 sub_140e6b230
 *   0x140e19c3c sub_140e2b580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e19b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0fe20_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140e0e640_1; /* likely: accessed elsewhere (types.h) */

struct s_140e19b00_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e19b00_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e19b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[344];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e19b00_32) == 360, "");

// 0x140e19b00 sub_140e19b00 (443 bytes)
// likely: the result (heuristic)
void *sub_140e19b00(struct s_140e19b00_0 *a1, void *a2, struct s_140e0e640_1 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v5, v17;
    uint32_t v2, v9, v14, v15;
    uint64_t v6, v8, v10, v12, v13, v16, v18, v19;
    struct s_1402d58b0_0 *v7;
    struct s_140e19b00_32 *v11;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 360);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 360), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(v8 * 360 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (struct s_140e19b00_32 *)((int64_t)(int32_t)v8 * 360 + a1->f0x0_64);
    v12 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v11 != NULL) {
        sub_140e0e640(v11, a3);
        v11->f0x160_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v13 = v11->f0x0_64;
    v14 = (uint32_t)(v13 >> 32) * 23 + (uint32_t)v13;
    if ((uint8_t)sub_140e6b230(a1, v14, v11, a2, a4) == 0) {
        v15 = *(uint32_u *)a2;
        if ((uint32_t)sub_140e2b580(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v16 = (uint64_t)a1 + 56;
            v17 = (a1->f0x48_32 - 1) & v14;
            v11->f0x164_32 = v17;
            v18 = a1->f0x40_64;
            v11->f0x160_32 = *(uint32_u *)(((v18 == 0 ? v16 : 0) | v18) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v17) << 2));
            v19 = a1->f0x40_64;
            *(uint32_u *)(((v19 == 0 ? v16 : 0) | v19) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v17) << 2)) = v15;
        }
    }
    return a2;
}
