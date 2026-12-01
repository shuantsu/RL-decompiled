/* sub_1415c3610 @ 0x1415c3610
 * 278 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c3664 sub_141624410
 *   0x1415c368d sub_141650600
 *   0x1415c3694 sub_141650390
 *   0x1415c36b5 sub_1416253e0
 *   0x1415c36df (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203c4e8 g_14203c4e8 arg
 *   0x142533b70 g_142533b70 read 8
 *   0x142533b78 g_142533b78 read 4
 * interface:
 *   signature: void sub_1415c3610(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c3610_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c3610_2) == 24, "");

struct s_1415c3610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c3610_1) == 177, "");

struct s_1415c3610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c3610_32) == 177, "");

// 0x1415c3610 sub_1415c3610 (278 bytes)
// likely: that there is no result (heuristic)
void sub_1415c3610(uint64_t a1, struct s_1415c3610_1 *a2, struct s_1415c3610_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v6;
    void *v2, *v7;
    uint32_t v4, v5;
    uint128_t v8;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    local_20 = 0;
    if (a5 == 0) {
        v3 = 0;
    } else {
        *(uint32_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0;
        sub_141624410(a2, &g_14203c4e8, local_58, v2);
        v4 = *(uint32_u *)local_58;
        local_20 = local_48;
        v5 = v4 & 0x1f;
        if ((uint8_t)v5 < 10) {
            v3 = v5;
        } else if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(local_58, /*out rax*/ &v3);
        } else {
            sub_141650600(local_58, /*out rax*/ &v3);
        }
    }
    v6 = (v3 & 0xffffffffffffff00) | 0;
    local_18 = 0;
    if (a2->f0xb0_8 == 0 && a5 >= 2) {
        v6 = sub_1416253e0(v2 + 32);
        local_18 = v6;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142533b70)(*(int32_u *)&g_142533b78 + v1, &local_28, local_20, (uint8_t)v6) /* likely */;
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        v7 = (void *)local_30;
        *(uint8_t *)local_58 = local_28;
        v8 = *(uint128_u *)local_58;
        *(uint32_u *)v7 = (*(uint32_u *)v7 & 0xffffffe1) | 1;
        *(uint128_u *)(v7 + 16) = v8;
    }
    return;
}
