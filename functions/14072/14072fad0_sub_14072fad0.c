/* sub_14072fad0 @ 0x14072fad0
 * 472 bytes, 30 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072fb1f sub_1402d86e0
 *   0x14072fb60 (indirect)
 *   0x14072fb75 sub_1402d86e0
 *   0x14072fbad sub_140324c10
 *   0x14072fbd7 sub_1402dae00
 * tail calls:
 *   sub_14030ce40
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14072fad0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14072fad0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14072fad0_0) == 76, "");

struct s_14072fad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072fad0_32) == 28, "");

// 0x14072fad0 sub_14072fad0 (472 bytes)
// likely: that there is no result (heuristic)
void sub_14072fad0(struct s_14072fad0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    int32_t v2, v7, v9, v11, v12, v13, v14, v16, v17;
    uint64_t v3, v6, v15;
    uint32_t v5, v8, v10;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;

    v1 = (void *)a1 + 16;
    local_2c = 0;
    local_48 = (uint64_t)a1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)v1;
    local_30 = 0xffffffff;
    local_28 = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) break;
        v3 = *(uint64_u *)local_48 + (int64_t)v2 * 24 + 8;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1) /* likely */;
        }
        v5 = ~local_3c;
        *(uint64_u *)v3 = 0;
        local_30 = local_30 & v5;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != a2) {
        a1->f0xc_32 = a2;
        v6 = a1->f0x0_64;
        if (v6 != 0 || (int32_t)a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, a2 * 24, 8) /* likely */;
        }
    }
    v7 = a2 + 31;
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    v8 = (v7 + ((uint32_t)(v7 >> 31) & 0x1f)) & 0xffffffe0;
    if (a1->f0x2c_32 != v8) {
        a1->f0x2c_32 = v8;
        sub_1402dae00(v1, 0);
    }
    if (a2 < 4) {
        v9 = 1;
    } else {
        v10 = a2 >> 1;
        v9 = (uint32_t)1 << ((uint8_t)((32 - clz32(v10 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v10 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)a2 >= 1) {
        v11 = a1->f0x48_32;
        if (v11 == 0) {
            a1->f0x48_32 = v9;
            sub_14030ce40(a1); return;
        }
        if (v11 < v9 || v11 > v9) {
            a1->f0x48_32 = v9;
            sub_14030ce40(a1); return;
        }
    }
    v12 = a1->f0x48_32;
    if (v12 != 0 && v12 >= 1) {
        v13 = v12;
        v14 = 0;
        do {
            v15 = a1->f0x40_64;
            v16 = v14 + 1;
            *(uint32_u *)(((v15 == 0 ? (uint64_t)a1 + 56 : 0) | v15) + ((((int64_t)v13 - 1) & v14) << 2)) = 0xffffffff;
            v17 = a1->f0x48_32;
            v13 = v17;
            v14 = v16;
        } while (v14 < v13);
    }
    return;
}
