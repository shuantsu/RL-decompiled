/* sub_1418f10a0 @ 0x1418f10a0
 * 289 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f10d9 (indirect)
 *   0x1418f1113 sub_1417b1030
 *   0x1418f112d sub_1417b1060
 *   0x1418f1154 sub_1418f1260
 *   0x1418f119d sub_1418f1010
 *   0x1418f11ac sub_1418f1960
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b960 g_14255b960 read 8
 * interface:
 *   signature: i8@rax sub_1418f10a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f1010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418f10a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f10a0_1) == 48, "");

struct s_1418f10a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f10a0_0) == 56, "");

struct s_1418f10a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f10a0_32) == 8, "");

struct s_1418f10a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f10a0_33) == 8, "");

// 0x1418f10a0 sub_1418f10a0 (289 bytes)
// likely: the result (heuristic)
int8_t sub_1418f10a0(struct s_1418f10a0_0 *a1, struct s_1418f10a0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6;
    struct s_1418f10a0_33 *v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[8];
    uint8_t local_20[8];
    uint32_t local_18;
    uint32_t local_c;
    uint8_t local_8[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a2->f0x28_64 == 0) {
        v1 = 0;
        return sub_1418f1960(a1, a2, v1);
    }
    v2 = *(uint64_u *)&g_14255b960;
    if (v2 != 0) {
        ((fn_t)v2)(a2->f0x8_64, &local_18, 0) /* likely */;
    }
    v3 = a1->f0x20_32;
    local_38 = local_18;
    v4 = local_c;
    local_30 = v4;
    local_34 = *(uint32_u *)(local_8 + (v3 << 2) - 16);
    shadow_1 = v4;
    shadow_1_4 = v4;
    *(uint64_u *)local_28 = *(uint64_u *)sub_1417b1030(&local_38, shadow_2, &shadow_1);
    v5 = (struct s_1418f10a0_33 *)sub_1417b1060(&local_38, shadow_2, &shadow_1);
    v6 = (uint32_t)((a2->f0x28_64 - a1->f0x30_64) >> 8);
    *(uint64_u *)local_20 = v5->f0x0_64;
    sub_1418f1260(a1, v6, &local_38);
    if (!(as_f32(local_38) > *(float_u *)local_28)) {
        if (!(as_f32(local_34) > *(float_u *)&local_28[4])) {
            if (as_f32(local_30) >= *(float_u *)local_20) {
                if (as_f32(local_2c) >= *(float_u *)&local_20[4]) {
                    return 0;
                }
            }
        }
    }
    sub_1418f1010(a1, a2);
    v1 = (uint64_t)local_28;
    return sub_1418f1960(a1, a2, v1);
}
