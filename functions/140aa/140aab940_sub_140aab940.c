/* sub_140aab940 @ 0x140aab940
 * 319 bytes, 21 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aab979 sub_140324c10
 *   0x140aab9a2 sub_1402dae00
 * tail calls:
 *   sub_14030ce40
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140aab940(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140aab940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aab940_0) == 76, "");

// 0x140aab940 sub_140aab940 (319 bytes)
// likely: that there is no result (heuristic)
void sub_140aab940(struct s_140aab940_0 *a1, uint64_t a2)
{
    uint64_t v1, v10;
    int32_t v2, v4, v6, v7, v8, v9, v11, v12;
    uint32_t v3, v5;

    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v1 = a1->f0x0_64;
        if (v1 != 0 || (int32_t)a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v1, (uint32_t)(a2 * 3) << 3, 8) /* likely */;
        }
    }
    a1->f0x30_64 = 0;
    v2 = (uint32_t)a2 + 31;
    a1->f0x28_32 = 0;
    v3 = (v2 + ((uint32_t)(v2 >> 31) & 0x1f)) & 0xffffffe0;
    if (a1->f0x2c_32 != v3) {
        a1->f0x2c_32 = v3;
        sub_1402dae00((void *)a1 + 16, 0);
    }
    if ((uint32_t)a2 < 4) {
        v4 = 1;
    } else {
        v5 = (uint32_t)a2 >> 1;
        v4 = (uint32_t)1 << ((uint8_t)((32 - clz32(v5 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v5 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)a2 >= 1) {
        v6 = a1->f0x48_32;
        if (v6 == 0) {
            a1->f0x48_32 = v4;
            sub_14030ce40(a1); return;
        }
        if (v6 < v4 || v6 > v4) {
            a1->f0x48_32 = v4;
            sub_14030ce40(a1); return;
        }
    }
    v7 = a1->f0x48_32;
    if (v7 != 0 && v7 >= 1) {
        v8 = v7;
        v9 = 0;
        do {
            v10 = a1->f0x40_64;
            v11 = v9 + 1;
            *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 56 : 0) | v10) + ((((int64_t)v8 - 1) & v9) << 2)) = 0xffffffff;
            v12 = a1->f0x48_32;
            v8 = v12;
            v9 = v11;
        } while (v9 < v8);
    }
    return;
}
