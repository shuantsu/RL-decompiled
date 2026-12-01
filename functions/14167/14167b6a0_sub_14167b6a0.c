/* sub_14167b6a0 @ 0x14167b6a0
 * 403 bytes, 23 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167b6da sub_1413c5580
 *   0x14167b747 sub_1413c5580
 *   0x14167b76b sub_141625d40
 *   0x14167b79f sub_141625540
 *   0x14167b7d3 (indirect)
 *   0x14167b7e9 sub_1413c5580
 *   0x14167b828 sub_1413c5580
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536770 g_142536770 read 8
 *   0x142536778 g_142536778 read 4
 * interface:
 *   signature: void sub_14167b6a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167b6a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14167b6a0_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6a0_1) == 177, "");

struct s_14167b6a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6a0_2) == 24, "");

struct s_14167b6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14167b6a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6a0_32) == 512, "");

struct s_14167b6a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6a0_33) == 92, "");

struct s_14167b6a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6a0_34) == 24, "");

struct s_14167b6a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14167b6a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6a0_35) == 16, "");

struct s_14167b6a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6a0_36) == 132, "");

struct s_14167b6a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6a0_37) == 28, "");

struct s_14167b6a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6a0_38) == 28, "");

struct s_14167b6a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6a0_39) == 177, "");

// 0x14167b6a0 sub_14167b6a0 (403 bytes)
// likely: that there is no result (heuristic)
void sub_14167b6a0(uint64_t a1, struct s_14167b6a0_1 *a2, struct s_14167b6a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_14167b6a0_33 *v1;
    uint64_t v2, v10;
    void *v3, *v13;
    uint32_t v4, v8, v12, v15;
    struct s_14167b6a0_34 *v5;
    struct s_14167b6a0_36 *v6;
    struct s_14167b6a0_37 *v7;
    uint8_t v9;
    struct s_14167b6a0_38 *v11;
    uint128_t v14;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a2->f0x10_64 + 504);
    v2 = a3->f0x10_64;
    v3 = (void *)v1 + 64;
    v4 = v1->f0x58_32;
    v1->f0x58_32 = v4 + 1;
    if (v4 == -1) {
        sub_1413c5580(v3);
    }
    local_40 = a4;
    v5 = (struct s_14167b6a0_34 *)a6;
    local_48 = (uint64_t)a2;
    local_38 = 0;
    local_30 = (uint64_t)v3;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (a5 != 0) {
        if ((v5->f0x0_32 & 0x1f) - 12 > 3 || v5->f0x10_64 != 0) {
            sub_141625d40(v5, shadow_1, &local_30);
        } else {
            v6 = *(ptr_u *)(local_30 + 8);
            v6->f0x80_32 = v6->f0x80_32 + 1;
            v7 = (struct s_14167b6a0_37 *)local_30;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
            }
            local_30 = (uint64_t)v6 + 104;
        }
    }
    v9 = a2->f0xb0_8;
    local_28 = 0x7fffffff;
    if (v9 != 0 || a5 < 2) {
        v10 = 0x7fffffff;
    } else {
        sub_141625540((void *)v5 + 32, &a5, &local_28);
        v10 = local_28;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142536770)(*(int32_u *)&g_142536778 + v2, &local_38, &local_30, v10) /* likely */;
    }
    v11 = (struct s_14167b6a0_38 *)local_30;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    if (*(uint8_t *)(local_48 + 176) == 0) {
        v13 = (void *)local_40;
        *(uint32_u *)local_58 = local_38;
        v14 = *(uint128_u *)local_58;
        *(uint32_u *)v13 = (*(uint32_u *)v13 & 0xffffffe2) | 2;
        *(uint128_u *)(v13 + 16) = v14;
    }
    v15 = v1->f0x58_32;
    v1->f0x58_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
