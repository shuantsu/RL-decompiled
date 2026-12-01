/* sub_1419679d0 @ 0x1419679d0
 * 305 bytes, 21 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419679d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419645b0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1419679d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419679d0_0) == 64, "");

// 0x1419679d0 sub_1419679d0 (305 bytes)
// likely: that there is no result (heuristic)
void sub_1419679d0(struct s_1419679d0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a2 / 3;
    v2 = a1->f0x28_32;
    v3 = v1 / v2;
    v4 = v1 % v2;
    *(uint32_u *)a4 = 0;
    v5 = a2 % 3;
    if (a2 == v1 * 3) {
        v6 = a1->f0x28_32;
        if (v4 >= v6 - 1) {
            return;
        }
        if (v3 != 0) {
            v7 = v1 - v6;
            if (*(uint8_t *)(a1->f0x30_32 * v7 + a1->f0x38_64 + 2) > 127) {
                v8 = v7 << 1;
            } else {
                v8 = ((uint64_t)v7 << 1) + 1;
            }
            *(uint32_u *)a3 = v8;
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
        }
        if (v3 >= a1->f0x24_32 - 1) {
            return;
        }
        if (*(uint8_t *)(a1->f0x30_32 * v1 + a1->f0x38_64 + 2) > 127) {
            v9 = ((uint64_t)v1 << 1) + 1;
        } else {
            v9 = v1 << 1;
        }
    } else {
        if (v5 == 1) {
            if (v3 >= a1->f0x24_32 - 1) {
                return;
            }
            if (v4 >= a1->f0x28_32 - 1) {
                return;
            }
            *(uint32_u *)a3 = v1 << 1;
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
            *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)a4 << 2)) = ((uint64_t)v1 << 1) + 1;
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
            return;
        }
        if (v5 != 2) {
            return;
        }
        if (v3 >= a1->f0x24_32 - 1) {
            return;
        }
        if (v4 != 0) {
            *(uint32_u *)a3 = ((uint64_t)v1 << 1) - 1;
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
        }
        if (v4 >= a1->f0x28_32 - 1) {
            return;
        }
        v9 = v1 << 1;
    }
    *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)a4 << 2)) = v9;
    *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
    return;
}
