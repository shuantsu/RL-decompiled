/* sub_14156dd10 @ 0x14156dd10
 * 360 bytes, 23 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156dd34 sub_141640f40
 *   0x14156dd67 sub_1416202b0
 *   0x14156dd6e sub_141620270
 *   0x14156dda3 sub_1416202b0
 *   0x14156ddaa sub_141620270
 *   0x14156ddcb sub_141650600
 *   0x14156ddd2 sub_141650390
 *   0x14156de0b (indirect)
 *   0x14156de53 sub_141650600
 *   0x14156de5a sub_141650390
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425313e0 g_1425313e0 read 8
 *   0x1425313e8 g_1425313e8 read 4
 * interface:
 *   signature: void sub_14156dd10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14156dd10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156dd10_2) == 24, "");

struct s_14156dd10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156dd10_1) == 177, "");

// 0x14156dd10 sub_14156dd10 (360 bytes)
// likely: that there is no result (heuristic)
void sub_14156dd10(uint64_t a1, struct s_14156dd10_1 *a2, struct s_14156dd10_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v2, v9;
    uint32_t v3, v4, v5, v6, v8, v11, v13;
    uint128_t v7, v12;
    uint8_t v10;
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a3->f0x10_64;
    v2 = sub_141640f40();
    v3 = *(uint32_u *)v2;
    *(uint32_u *)local_68 = v3;
    *(uint64_u *)&local_68[8] = *(uint64_u *)(v2 + 8);
    local_58 = *(uint128_u *)(v2 + 16);
    v4 = *(uint32_u *)v2;
    v5 = v4 & 0x1f;
    if ((uint8_t)v5 < 10) {
        v6 = v3;
        v2 = v5;
    } else {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141620270(v2);
        } else {
            sub_1416202b0(v2);
        }
        v6 = *(uint32_u *)local_68;
    }
    v7 = local_58;
    local_20 = *(uint64_u *)&local_68[8];
    local_28 = v6;
    local_18 = v7;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141620270(local_68);
        } else {
            sub_1416202b0(local_68);
        }
        v6 = *(uint32_u *)local_68;
        v2 = (uint64_t)local_68;
    }
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(local_68);
            v2 = __clobbered_rcx;
        } else {
            sub_141650600(local_68);
            v2 = __clobbered_rcx;
        }
    }
    local_48 = (uint64_t)a2;
    v8 = a5;
    local_40 = (uint64_t)a4;
    v9 = v8 != 0 ? a6 : (uint64_t)&local_28;
    local_30 = v9;
    local_38 = 0;
    if (a2->f0xb0_8 != 0) {
        v10 = 0;
    } else {
        ((fn_t)*(uint64_u *)&g_1425313e0)(*(int32_u *)&g_1425313e8 + v1, &local_38, v9) /* likely */;
        a2 = (struct s_14156dd10_1 *)local_48;
        a4 = (void *)local_40;
        v10 = local_38;
    }
    if (a2->f0xb0_8 == 0) {
        v11 = *(uint32_u *)a4;
        *(uint8_t *)local_68 = v10;
        v12 = *(uint128_u *)local_68;
        *(uint32_u *)a4 = (v11 & 0xffffffe1) | 1;
        *(uint128_u *)(a4 + 16) = v12;
    }
    v13 = local_28;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    return;
}
