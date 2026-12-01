/* sub_1408fe630 @ 0x1408fe630
 * 603 bytes, 26 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408fe6ed sub_140324c10
 *   0x1408fe713 sub_1402db370
 *   0x1408fe795 sub_1402d86e0
 *   0x1408fe7e0 sub_1403a3420
 *   0x1408fe83e sub_1402d86e0
 *   0x1408fe86b __security_check_cookie
 *   0x1408fe880 __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1408fe630(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1408fe630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe630_0) == 76, "");

struct s_1408fe630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fe630_32) == 28, "");

// 0x1408fe630 sub_1408fe630 (603 bytes)
// likely: the result (heuristic)
int32_t sub_1408fe630(struct s_1408fe630_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v3, v7, v8, v9, v11, v12, v13, v16;
    uint32_t v2, v6;
    uint64_t v4, v5, v10, v14, v15, v17, v18;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint64_t local_30;

    if (a2 < 4) {
        v1 = 1;
    } else {
        v2 = a2 >> 1;
        v1 = (uint32_t)1 << ((uint8_t)(~((int32_t)(0x7c000000 - ((31 - clz32(v2 + 8)) << 26)) >> 31) & (32 - clz32(v2 + 7))) & 0x1f);
    }
    if ((int32_t)a2 < 1) {
        return 0;
    }
    v3 = a1->f0x48_32;
    if (v3 != 0) {
        if (v3 >= v1 && (v3 <= v1 || a3 == 0)) {
            return 0;
        }
    }
    v4 = (uint64_t)a1 + 56;
    a1->f0x48_32 = v1;
    v5 = a1->f0x40_64;
    if (v5 != 0) {
        a1->f0x40_64 = sub_140324c10(v5, 0, 8) /* likely */;
    }
    v6 = a1->f0x48_32;
    if (v6 == 0) {
        return 1;
    }
    sub_1402db370(v4, 0, v6, 4);
    v7 = a1->f0x48_32;
    if (v7 >= 1) {
        v8 = v7;
        v9 = 0;
        do {
            v10 = a1->f0x40_64;
            v11 = v9 + 1;
            *(uint32_u *)(((v10 == 0 ? v4 : 0) | v10) + ((((int64_t)v8 - 1) & v9) << 2)) = 0xffffffff;
            v12 = a1->f0x48_32;
            v8 = v12;
            v9 = v11;
        } while (v9 < v8);
    }
    local_58 = (uint64_t)a1;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)a1 + 16;
    local_40 = 0xffffffff;
    *(uint64_u *)local_3c = 0;
    if (a1->f0x28_32 == 0) {
        v13 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v13 = *(uint32_u *)local_3c;
    }
    for (;;) {
        if (v13 < 0 || v13 >= *(int32_u *)(local_48 + 24)) break;
        v14 = ((int64_t)v13 << 5) + *(uint64_u *)local_58;
        local_30 = *(uint64_u *)v14;
        v15 = sub_1403a3420(&local_30, 8, 0);
        v16 = (a1->f0x48_32 - 1) & (uint32_t)v15;
        *(uint32_u *)(v14 + 28) = v16;
        v17 = a1->f0x40_64;
        *(uint32_u *)(v14 + 24) = *(uint32_u *)(((v17 == 0 ? v4 : 0) | v17) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2));
        v18 = a1->f0x40_64;
        *(uint32_u *)(((v18 == 0 ? v4 : 0) | v18) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2)) = v13;
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v13 = *(uint32_u *)local_3c;
    }
    return 1;
}
