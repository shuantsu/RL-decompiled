/* sub_1407e3580 @ 0x1407e3580
 * 335 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e3594 sub_1407b6340
 *   0x1407e35d8 sub_1402d86e0
 *   0x1407e361e sub_1407b6340
 *   0x1407e3642 sub_1402d86e0
 *   0x1407e366c sub_140516b00
 *   0x1407e3677 sub_1407c3150
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407e3580(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407e3580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[20];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3580_0) == 508, "");

struct s_1407e3580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3580_32) == 28, "");

struct s_1407b6340_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e3580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3580_33) == 166, "");

struct s_1407e3580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3580_34) == 56, "");

// 0x1407e3580 sub_1407e3580 (335 bytes)
// likely: that there is no result (heuristic)
void sub_1407e3580(struct s_1407e3580_0 *a1)
{
    void *v1;
    int32_t v2, v7, v8, v9, v11, v12;
    uint64_t v3, v10;
    struct s_1407b6340_0 *v4;
    struct s_1407e3580_33 *v5;
    struct s_1407e3580_34 *v6;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_1407b6340(a1, 0);
    v1 = (void *)a1 + 432;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a1 + 448;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a1->f0x1d8_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) break;
        v3 = (int64_t)v2 * 96 + *(uint64_u *)local_48;
        v4 = *(ptr_u *)(v3 + 32);
        if (v4 != NULL) {
            sub_1407b6340(v4, v3 + 8);
        }
        v5 = *(ptr_u *)(v3 + 40);
        if (v5 != NULL) {
            v5->f0xa4_16 = 0;
        }
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v6 = (struct s_1407e3580_34 *)local_18;
        sub_140516b00(v6, v6->f0x8_32 - v6->f0x34_32, 1);
    }
    sub_1407c3150(v1, 0);
    v7 = a1->f0x1f8_32;
    if (v7 != 0 && v7 >= 1) {
        v8 = v7;
        v9 = 0;
        do {
            v10 = a1->f0x1f0_64;
            *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 488 : 0) | v10) + ((((int64_t)v8 - 1) & v9) << 2)) = 0xffffffff;
            v11 = v9 + 1;
            v12 = a1->f0x1f8_32;
            v8 = v12;
            v9 = v11;
        } while (v9 < v8);
    }
    return;
}
