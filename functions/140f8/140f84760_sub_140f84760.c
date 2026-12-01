/* sub_140f84760 @ 0x140f84760
 * 605 bytes, 34 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9f80
 * calls:
 *   0x140f847a2 sub_140f813f0
 *   0x140f84855 sub_140f813f0
 *   0x140f8488c sub_140f813f0
 *   0x140f848e9 sub_140f813f0
 *   0x140f8490f sub_140f85230
 *   0x140f84959 sub_140f813f0
 *   0x140f8498a sub_140f813f0
 *   0x140f8499d sub_14038f780
 * structure: 19 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f84760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f84760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f84760_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84760_1) == 36, "");

struct s_140f84760_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84760_0) == 36, "");

struct s_140f813f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f84760 sub_140f84760 (605 bytes)
// likely: the result (heuristic)
int8_t sub_140f84760(struct s_140f84760_0 *a1, struct s_140f84760_1 *a2)
{
    uint16_t v1, v2;
    uint64_t v3, v17, v23, v26;
    int32_t v4, v5, v7, v10, v11, v14, v15, v16, v19, v20, v21, v25, v27, v30, v31, v32;
    void *v6, *v12, *v22, *v29;
    struct s_140f813f0_0 *v8;
    uint8_t v9;
    uint32_t v13, v18, v24, v28;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_58 = 0xfffffffffffffffe;
    v1 = a1->f0x4_16;
    v2 = a2->f0x4_16;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    sub_140f813f0(&local_50, a1->f0x10_32);
    if ((int32_t)a1->f0x10_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            *(uint32_u *)(v3 + local_50) = *(uint32_u *)(v3 + a1->f0x8_64);
            v5 = v4 + 1;
            v3 = v3 + 4;
            v4 = v5;
        } while (v4 < (int32_t)a1->f0x10_32);
    }
    shadow_0 = (uint64_t)&a2->f0x8_64;
    v6 = (void *)local_50;
    v7 = *(uint32_u *)local_48;
    if (v7 < 1) {
        v8 = NULL;
        v9 = 0;
        sub_14038f780();
        return v9;
    }
    v8 = NULL;
    while (*(uint32_u *)v6 != v2) {
        v10 = (uint32_t)(uint64_t)v8 + 1;
        if (v10 >= v7) {
            v8 = (struct s_140f813f0_0 *)(uint64_t)(uint32_t)v10;
            v9 = 0;
            sub_14038f780();
            return v9;
        }
        v6 = v6 + 4;
        v8 = (struct s_140f813f0_0 *)(uint64_t)(uint32_t)v10;
    }
    if ((uint32_t)(uint64_t)v8 == -1) {
        v9 = 0;
        sub_14038f780();
        return v9;
    }
    v11 = a2->f0x10_32;
    if (v11 < 1) {
        v9 = 0;
        sub_14038f780();
        return v9;
    }
    v12 = (void *)a2->f0x8_64;
    v13 = 0;
    while (*(uint32_u *)v12 != v1) {
        v14 = v13 + 1;
        if (v14 >= v11) {
            v9 = 0;
            sub_14038f780();
            return v9;
        }
        v12 = v12 + 4;
        v13 = v14;
    }
    if (v13 == -1) {
        v9 = 0;
        sub_14038f780();
        return v9;
    }
    sub_140f813f0((void *)a1 + 8, 0);
    v15 = *(uint32_u *)local_48;
    v16 = v15 - 1;
    if (v16 >= 1) {
        v17 = 0;
        do {
            v18 = *(uint32_u *)(local_50 + ((int64_t)((int32_t)((uint32_t)((uint64_t)v8 + 1) + v17) % v15) << 2));
            sub_140f813f0((void *)a1 + 8, a1->f0x10_32 + 1);
            *(uint32_u *)(a1->f0x8_64 + ((int64_t)(int32_t)(a1->f0x10_32 - 1) << 2)) = v18;
            v19 = (uint32_t)v17 + 1;
            v17 = (uint32_t)v19;
        } while (v19 < v16);
        a2 = (struct s_140f84760_1 *)shadow_1;
        v8 = (struct s_140f813f0_0 *)(uint64_t)v18;
    }
    v20 = a2->f0x10_32;
    v21 = v20 - 1;
    if (v21 >= 1) {
        v22 = (void *)shadow_0;
        v23 = 0;
        do {
            v24 = *(uint32_u *)(*(uint64_u *)v22 + ((int64_t)((int32_t)(v13 + 1 + v23) % v20) << 2));
            sub_140f813f0((void *)a1 + 8, a1->f0x10_32 + 1);
            *(uint32_u *)(a1->f0x8_64 + ((int64_t)(int32_t)(a1->f0x10_32 - 1) << 2)) = v24;
            v25 = (uint32_t)v23 + 1;
            v23 = (uint32_t)v25;
        } while (v25 < v21);
        a2 = (struct s_140f84760_1 *)shadow_1;
        v8 = (struct s_140f813f0_0 *)(uint64_t)v24;
    }
    sub_140f85230(a1);
    if ((int32_t)a2->f0x20_32 >= 1) {
        v26 = 0;
        v27 = 0;
        do {
            v28 = *(uint32_u *)(v26 + a2->f0x18_64);
            if ((int32_t)a1->f0x20_32 >= 1) {
                v29 = (void *)a1->f0x18_64;
                v30 = 0;
                do {
                    if (*(uint32_u *)v29 == v28) goto continue_b30;
                    v31 = v30 + 1;
                    v29 = v29 + 4;
                    v30 = v31;
                } while (v30 < (int32_t)a1->f0x20_32);
            }
            sub_140f813f0((void *)a1 + 24, a1->f0x20_32 + 1);
            *(uint32_u *)(a1->f0x18_64 + ((int64_t)(int32_t)(a1->f0x20_32 - 1) << 2)) = v28;
        continue_b30:
            v32 = v27 + 1;
            v26 = v26 + 4;
            v27 = v32;
        } while (v27 < (int32_t)a2->f0x20_32);
        v8 = (void *)a1 + 24;
    }
    a1->f0x0_32 = a1->f0x0_32 + a2->f0x0_32;
    a2->f0x0_32 = 0;
    sub_140f813f0((void *)a2 + 8, 0);
    v9 = 1;
    sub_14038f780();
    return v9;
}
