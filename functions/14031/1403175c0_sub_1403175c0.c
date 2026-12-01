/* sub_1403175c0 @ 0x1403175c0
 * 539 bytes, 25 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140317677 sub_140ddc960
 *   0x140317692 (indirect)
 *   0x1403176b1 sub_1402db370
 *   0x140317733 sub_1402d86e0
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: i32@rax sub_1403175c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5420_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1403175c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403175c0_0) == 76, "");

struct s_1403175c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403175c0_32) == 28, "");

// 0x1403175c0 sub_1403175c0 (539 bytes)
// likely: the result (heuristic)
int32_t sub_1403175c0(struct s_1403175c0_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v3, v8, v9, v10, v12, v13, v14, v16;
    uint32_t v2, v7;
    uint64_t v4, v5, v11, v15, v17, v18;
    void *v6;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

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
        v6 = *(ptr_u *)&g_1423b8e90;
        if (v6 == NULL) {
            sub_140ddc960();
            v6 = *(ptr_u *)&g_1423b8e90;
        }
        a1->f0x40_64 = VCALL(v6, 3)(v6, v5, 0, 8) /* likely */;
    }
    v7 = a1->f0x48_32;
    if (v7 == 0) {
        return 1;
    }
    sub_1402db370(v4, 0, v7, 4);
    v8 = a1->f0x48_32;
    if (v8 >= 1) {
        v9 = v8;
        v10 = 0;
        do {
            v11 = a1->f0x40_64;
            v12 = v10 + 1;
            *(uint32_u *)(((v11 == 0 ? v4 : 0) | v11) + ((((int64_t)v9 - 1) & v10) << 2)) = 0xffffffff;
            v13 = a1->f0x48_32;
            v9 = v13;
            v10 = v12;
        } while (v10 < v9);
    }
    local_38 = (uint64_t)a1;
    local_28 = (uint64_t)a1 + 16;
    local_30 = 0;
    local_2c = 1;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (a1->f0x28_32 == 0) {
        v14 = 0;
    L_b18:
        if (v14 < 0) {
            return 1;
        }
        if (v14 >= *(int32_u *)(local_28 + 24)) {
            return 1;
        }
        v15 = ((int64_t)v14 << 5) + *(uint64_u *)local_38;
        v16 = (a1->f0x48_32 - 1) & *(uint32_u *)v15;
        *(uint32_u *)(v15 + 28) = v16;
        v17 = a1->f0x40_64;
        *(uint32_u *)(v15 + 24) = *(uint32_u *)(((v17 == 0 ? v4 : 0) | v17) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2));
        v18 = a1->f0x40_64;
        *(uint32_u *)(((v18 == 0 ? v4 : 0) | v18) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2)) = v14;
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v14 = *(uint32_u *)local_1c;
    goto L_b18;
}
