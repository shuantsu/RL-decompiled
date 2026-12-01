/* sub_1414002e0 @ 0x1414002e0
 * 360 bytes, 12 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414002e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ff660_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1414002e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414002e0_32 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414002e0_0) == 40, "");

struct s_1414002e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414002e0_32) == 40, "");

// 0x1414002e0 sub_1414002e0 (360 bytes)
// likely: that there is no result (heuristic)
void sub_1414002e0(struct s_1414002e0_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v6;
    uint32_t v2, v7, v8, v10, v11, v12, v13, v14;
    void *v3, *v9;
    uint64_t v4, v5;
    bool v15;

    v1 = a1->f0x20_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = a1->f0x24_32;
    v3 = *(ptr_u *)(a1->f0x10_64 + 32);
    v4 = 0;
    v5 = (uint32_t)v1;
    do {
        v6 = v4 + v5;
        v7 = (v6 - (v6 >> 31)) >> 1;
        v8 = v7 * 6 + v2;
        v9 = *(ptr_u *)(a1->f0x10_64 + 32);
        v10 = v8 + 1;
        v11 = v8 + 2;
        v12 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)v10 >> 12 << 3)) + (v10 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)v8 >> 12 << 3)) + (v8 & 0xfff));
        v13 = v8 + 3;
        v14 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v13 >> 12 << 3)) + (v13 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v11 >> 12 << 3)) + (v11 & 0xfff));
        if (a2 != v12) {
            v15 = a2 < v12;
        } else {
            if (v14 == a3) {
                return;
            }
            v15 = a3 < v14;
        }
        if (v15) {
            v5 = v7 - 1;
        } else {
            v4 = v7 + 1;
        }
    } while ((int32_t)v4 <= (int32_t)v5);
    return;
}
