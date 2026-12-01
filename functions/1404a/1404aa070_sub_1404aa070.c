/* sub_1404aa070 @ 0x1404aa070
 * 312 bytes, 15 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404aa093 sub_1404b0b60
 *   0x1404aa0ae sub_1402d7bd0
 *   0x1404aa0cf sub_140324c10
 *   0x1404aa121 sub_1402dae00
 *   0x1404aa138 sub_1402dae00
 *   0x1404aa172 memcpy (import)
 *   0x1404aa18f memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404aa070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404aa070_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404aa070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa070_1) == 56, "");

struct s_1404aa070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aa070_0) == 56, "");

// 0x1404aa070 sub_1404aa070 (312 bytes)
// likely: the result (heuristic)
struct s_1404aa070_0 *sub_1404aa070(struct s_1404aa070_0 *a1, struct s_1404aa070_1 *a2)
{
    int32_t v1, v2, v7;
    uint64_t v3, v4, v10, v11;
    void *v5, *v6;
    uint32_t v8, v9;

    if ((void *)a1 == a2) {
        return a1;
    }
    sub_1404b0b60(a1, a2->f0x8_32);
    v1 = a2->f0x8_32 + a1->f0x8_32;
    v2 = a1->f0xc_32;
    a1->f0x8_32 = v1;
    if (v1 > v2) {
        v3 = sub_1402d7bd0((uint32_t)v1, (uint32_t)v2, 8);
        a1->f0xc_32 = v3;
        v4 = a1->f0x0_64;
        if (v4 != 0 || (int32_t)v3 >= 1) {
            a1->f0x0_64 = sub_140324c10(v4, (uint32_t)(v3 << 3), 8) /* likely */;
        }
    }
    v5 = (void *)a2 + 16;
    v6 = (void *)a1 + 16;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    if (v6 == v5) {
        memcpy(a1->f0x0_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 3) /* likely */;
        return a1;
    }
    v7 = a2->f0x28_32 + 31;
    a1->f0x28_32 = 0;
    v8 = (v7 + ((uint32_t)(v7 >> 31) & 0x1f)) & 0xffffffe0;
    if (a1->f0x2c_32 != v8) {
        a1->f0x2c_32 = v8;
        sub_1402dae00(v6, 0);
    }
    v9 = a2->f0x28_32;
    a1->f0x2c_32 = v9;
    a1->f0x28_32 = v9;
    if (v9 != 0) {
        sub_1402dae00(v6, 0);
        v10 = a2->f0x20_64;
        v11 = a1->f0x20_64;
        memcpy((v11 == 0 ? (uint64_t)v6 : 0) | v11, (v10 == 0 ? (uint64_t)v5 : 0) | v10, (int64_t)((int32_t)(v9 + 31) / 32) << 2, v10) /* likely */;
    }
    memcpy(a1->f0x0_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 3) /* likely */;
    return a1;
}
