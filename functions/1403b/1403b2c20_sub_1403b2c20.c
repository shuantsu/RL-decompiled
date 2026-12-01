/* sub_1403b2c20 @ 0x1403b2c20
 * 218 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403b2c20(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032f2c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1403b2c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b2c20_0) == 76, "");

// 0x1403b2c20 sub_1403b2c20 (218 bytes)
// likely: that there is no result (heuristic)
void sub_1403b2c20(struct s_1403b2c20_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v5, v6, v11, v12;
    uint32_t v2, v7, v9, v10;
    void *v4;
    int32_t v8;

    v1 = a2;
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = a1->f0x40_64;
        v4 = (void *)a1->f0x0_64;
        v5 = (v1 << 5) + (uint64_t)v4;
        v6 = ((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + ((*(int32_u *)(v5 + 28) & (int64_t)(int32_t)(v2 - 1)) << 2);
        v7 = *(uint32_u *)v6;
        v8 = v7;
        while (v8 != -1) {
            if (v8 == a2) {
                *(uint32_u *)v6 = *(uint32_u *)(v5 + 24);
                break;
            }
            v6 = ((int64_t)v8 << 5) + 24 + (uint64_t)v4;
            v9 = *(uint32_u *)v6;
            v8 = v9;
        }
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v10 = 0xffffffff;
    } else {
        v10 = a1->f0x30_32;
    }
    *(uint32_u *)((v1 << 5) + a1->f0x0_64) = v10;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x30_32 = a2;
    v11 = a1->f0x20_64;
    v12 = ((v11 == 0 ? (uint64_t)a1 + 16 : 0) | v11) + ((int64_t)(a2 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 & ~shl32(1, (uint8_t)((uint32_t)a2 & 0x1f));
    return;
}
