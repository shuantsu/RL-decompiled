/* sub_1409d14c0 @ 0x1409d14c0
 * 508 bytes, 8 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d1525 sub_1409d4760
 *   0x1409d155d sub_1402d2e70
 *   0x1409d15a1 sub_140a12b20
 *   0x1409d15b0 sub_1402d2e70
 *   0x1409d15f5 sub_140a12b20
 *   0x1409d1604 sub_1402d2e70
 *   0x1409d1649 sub_140a12b20
 *   0x1409d167f sub_140a129b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fef00 g_1424fef00 read 8
 * interface:
 *   signature: void sub_1409d14c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409d14c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409d14c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d14c0_2) == 12, "");

struct s_1409d14c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d14c0_1) == 288, "");

struct s_1409d14c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1409d4760_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d14c0_0) == 160, "");

struct s_1409d4760_0; /* likely: accessed elsewhere (types.h) */

struct s_140a124b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409d14c0 sub_1409d14c0 (508 bytes)
// likely: that there is no result (heuristic)
void sub_1409d14c0(struct s_1409d14c0_0 *a1, struct s_1409d14c0_1 *a2, struct s_1409d14c0_2 *a3, uint32_t a4)
{
    uint64_t v1, v4, v6;
    struct s_1409d4760_0 *v2;
    struct s_140a124b0_0 *v3;
    void *v5;
    uint32_t v7, v9, v11;
    int64_t v8, v10, v12;
    int32_t v13;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint8_t local_74[16];
    uint8_t local_64[16];
    uint8_t local_54[28];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == NULL) {
        v1 = *(uint64_u *)&g_1424fef00;
    } else {
        v1 = a2->f0x118_64;
        if (v1 == 0) {
            v1 = *(uint64_u *)&g_1424fef00;
        }
    }
    v2 = (struct s_1409d4760_0 *)a1->f0x98_64;
    local_78 = 0;
    local_98 = 0;
    local_88 = 0;
    v3 = (struct s_140a124b0_0 *)sub_1409d4760(v2, 1, 0, v1, 0, &local_98);
    shadow_3 = a4;
    shadow_0 = 0;
    if ((int32_t)a3->f0x8_32 >= 1) {
        v4 = 0;
        do {
            v5 = (void *)a3->f0x0_64;
            sub_1402d2e70(local_74, &shadow_3);
            v6 = v4 + (uint64_t)v5;
            v7 = *(uint32_u *)(v6 + 4);
            local_c8 = *(uint32_u *)v6;
            local_c4 = v7;
            local_c0 = 0;
            local_bc = 0x3f800000;
            local_e8 = 0xffffffff;
            v8 = sub_140a12b20(v3, &local_c8, v5 + 8 + v4, local_74);
            sub_1402d2e70(local_64, &shadow_3);
            v9 = *(uint32_u *)(v6 + 20);
            local_b8 = *(uint32_u *)(v6 + 16);
            local_b4 = v9;
            local_b0 = 0;
            local_ac = 0x3f800000;
            local_e8 = 0xffffffff;
            v10 = sub_140a12b20(v3, &local_b8, v5 + 24 + v4, local_64);
            sub_1402d2e70(local_54, &shadow_3);
            v11 = *(uint32_u *)(v6 + 36);
            local_a8 = *(uint32_u *)(v6 + 32);
            local_a4 = v11;
            local_a0 = 0;
            local_9c = 0x3f800000;
            local_e8 = 0xffffffff;
            v12 = sub_140a12b20(v3, &local_a8, v5 + 40 + v4, local_54);
            local_78 = 0;
            local_98 = 0;
            local_88 = 0;
            sub_140a129b0(v3, (uint32_t)v8, (uint32_t)v10, (uint32_t)v12, v1, 0, &local_98);
            v13 = shadow_0 + 1;
            shadow_0 = v13;
            v4 = v4 + 48;
        } while (v13 < (int32_t)a3->f0x8_32);
    }
    return;
}
