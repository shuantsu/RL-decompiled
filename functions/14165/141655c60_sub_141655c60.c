/* sub_141655c60 @ 0x141655c60
 * 375 bytes, 13 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141655d2f sub_14154f7e0
 *   0x141655d3d sub_14154f7e0
 *   0x141655d4b sub_14154f7e0
 *   0x141655d6f sub_141654cc0
 *   0x141655d91 sub_141543270
 *   0x141655db4 sub_141543270
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141655c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141620330_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141655c60_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655c60_3) == 36, "");

struct s_141655c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655c60_0) == 64, "");

struct s_141655c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655c60_32) == 36, "");

// 0x141655c60 sub_141655c60 (375 bytes)
// likely: that there is no result (heuristic)
void sub_141655c60(struct s_141655c60_0 *a1, uint64_t a2, void *a3, struct s_141655c60_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_141655c60_32 *v1;
    uint32_t v2, v7, v10, v11;
    uint8_t v3;
    bool v4;
    uint64_t v5, v6, v8;
    void *v9;
    uint32_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_141655c60_32 *)a5;
    v2 = local_58;
    v3 = a7;
    *(ptr_u *)local_50 = a4;
    local_48 = 0;
    local_40 = (uint64_t)v1;
    v4 = v1 == NULL;
    if (!v4) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
        a2 = shadow_1;
    }
    v5 = a6;
    v6 = a1->f0x38_64 + 16;
    v7 = (v2 & 0xfffffc00) | 0x7fffc00 | ((uint32_t)(v3 != 0) + 2);
    v8 = ((uint32_t)a2 - a1->f0x28_64) * 56;
    local_38 = v5;
    v9 = (void *)(v6 + v8);
    local_58 = v7;
    if ((void *)v9 != &local_58) {
        *(uint32_u *)v9 = *(uint32_u *)v9 & 0xfffffc00;
        *(uint32_u *)v9 = *(uint32_u *)v9 | (v7 & 0x3ff);
        sub_14154f7e0(v9 + 8, local_50);
        sub_14154f7e0(v9 + 16, &local_48);
        sub_14154f7e0(v9 + 24, &local_40);
        *(uint32_u *)v9 = *(uint32_u *)v9 & 0xf80003ff;
        *(uint32_u *)v9 = *(uint32_u *)v9 | 0x7fffc00;
        *(uint64_u *)(v9 + 32) = v5;
    }
    sub_141654cc0((void *)a1 + 40, a2, a3);
    if (!v4 && ((uint8_t)(uint64_t)v1 & 1) == 0) {
        v10 = v1->f0x20_32;
        if ((v10 & 0x3fffff) != 0) {
            v1->f0x20_32 = v10 - 1;
            sub_141543270(v1);
        }
    }
    if (a4 != NULL && (*(uint8_t *)local_50 & 1) == 0) {
        v11 = a4->f0x20_32;
        if ((v11 & 0x3fffff) != 0) {
            a4->f0x20_32 = v11 - 1;
            sub_141543270(a4);
        }
    }
    return;
}
