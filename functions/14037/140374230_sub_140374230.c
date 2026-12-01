/* sub_140374230 @ 0x140374230
 * 215 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140374230(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140374230_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140374230_0) == 76, "");

// 0x140374230 sub_140374230 (215 bytes)
// likely: that there is no result (heuristic)
void sub_140374230(struct s_140374230_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v9, v12, v13;
    uint32_t v2, v7, v10, v11;
    void *v4, *v5, *v6;
    int32_t v8;

    v1 = a2;
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = a1->f0x40_64;
        v4 = (void *)a1->f0x0_64;
        v5 = v4 + v1 * 24;
        v6 = (void *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + ((*(int32_u *)(v5 + 20) & (int64_t)(int32_t)(v2 - 1)) << 2));
        v7 = *(uint32_u *)v6;
        v8 = v7;
        while (v8 != -1) {
            if (v8 == a2) {
                *(uint32_u *)v6 = *(uint32_u *)(v5 + 16);
                break;
            }
            v9 = v8;
            v6 = v4 + ((v9 + ((v9 + 1) << 1)) << 3);
            v10 = *(uint32_u *)v6;
            v8 = v10;
        }
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v11 = 0xffffffff;
    } else {
        v11 = a1->f0x30_32;
    }
    *(uint32_u *)(a1->f0x0_64 + v1 * 24) = v11;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x30_32 = a2;
    v12 = a1->f0x20_64;
    v13 = ((v12 == 0 ? (uint64_t)a1 + 16 : 0) | v12) + ((int64_t)(a2 / 32) << 2);
    *(uint32_u *)v13 = *(uint32_u *)v13 & ~shl32(1, (uint8_t)((uint32_t)a2 & 0x1f));
    return;
}
