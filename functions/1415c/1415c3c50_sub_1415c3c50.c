/* sub_1415c3c50 @ 0x1415c3c50
 * 339 bytes, 16 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c3c7d NaN
 *   0x1415c3cba sub_141624410
 *   0x1415c3cdf sub_141650600
 *   0x1415c3ce6 sub_141650390
 *   0x1415c3d0a sub_1416257c0
 *   0x1415c3d25 sub_1416253e0
 *   0x1415c3d51 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203c4e8 g_14203c4e8 arg
 *   0x142533b90 g_142533b90 read 8
 *   0x142533b98 g_142533b98 read 4
 * interface:
 *   signature: void sub_1415c3c50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c3c50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c3c50_2) == 24, "");

struct s_1415c3c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c3c50_1) == 177, "");

struct s_1415c3c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c3c50_32) == 177, "");

// 0x1415c3c50 sub_1415c3c50 (339 bytes)
// likely: that there is no result (heuristic)
void sub_1415c3c50(uint64_t a1, struct s_1415c3c50_1 *a2, struct s_1415c3c50_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v5, v9;
    uint128_t v2, v11;
    void *v3, *v10;
    uint32_t v4, v6, v7;
    uint8_t v8;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    v3 = (void *)a6;
    local_40 = a4;
    v4 = a5;
    local_48 = (uint64_t)a2;
    local_38 = 0;
    local_30 = 0;
    if (v4 == 0) {
        v5 = 0;
    } else {
        *(uint32_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0;
        sub_141624410(a2, &g_14203c4e8, local_68, v3);
        v6 = *(uint32_u *)local_68;
        local_30 = local_58;
        v7 = v6 & 0x1f;
        if ((uint8_t)v7 < 10) {
            v5 = v7;
        } else if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(local_68, /*out rax*/ &v5);
        } else {
            sub_141650600(local_68, /*out rax*/ &v5);
        }
    }
    v8 = a2->f0xb0_8;
    local_28 = v2;
    if (v8 == 0 && v4 >= 2) {
        sub_1416257c0(v3 + 32, &a5, &local_28, /*out rax*/ &v5);
    }
    v9 = (v5 & 0xffffffffffffff00) | 0;
    local_20 = 0;
    if (a2->f0xb0_8 == 0 && v4 >= 3) {
        v9 = sub_1416253e0(v3 + 64);
        local_20 = v9;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142533b90)(*(int32_u *)&g_142533b98 + v1, &local_38, local_30, local_28, (uint8_t)v9) /* likely */;
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        v10 = (void *)local_40;
        *(uint8_t *)local_68 = local_38;
        v11 = *(uint128_u *)local_68;
        *(uint32_u *)v10 = (*(uint32_u *)v10 & 0xffffffe1) | 1;
        *(uint128_u *)(v10 + 16) = v11;
    }
    return;
}
