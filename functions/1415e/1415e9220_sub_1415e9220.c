/* sub_1415e9220 @ 0x1415e9220
 * 307 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e9277 sub_141624410
 *   0x1415e92a0 sub_141650600
 *   0x1415e92a7 sub_141650390
 *   0x1415e92d7 sub_141625540
 *   0x1415e9304 sub_141625540
 *   0x1415e9333 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142044378 g_142044378 arg
 *   0x1425351a0 g_1425351a0 read 8
 *   0x1425351a8 g_1425351a8 read 4
 * interface:
 *   signature: i64@rax sub_1415e9220(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e9220_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e9220_2) == 24, "");

struct s_1415e9220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e9220_1) == 177, "");

// 0x1415e9220 sub_1415e9220 (307 bytes)
// likely: the result (heuristic)
uint64_t sub_1415e9220(uint64_t a1, struct s_1415e9220_1 *a2, struct s_1415e9220_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4, v5, v8;
    uint8_t v6, v7;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    if (a5 == 0) {
        v3 = 0;
    } else {
        local_58 = 0;
        local_50 = 0;
        sub_141624410(a2, &g_142044378, &local_58, v2);
        v4 = local_58;
        local_28 = local_48;
        v5 = v4 & 0x1f;
        if ((uint8_t)v5 < 10) {
            v3 = v5;
        } else if (((uint8_t)(v4 >> 9) & 1) == 0) {
            v3 = sub_141650390(&local_58);
        } else {
            v3 = sub_141650600(&local_58);
        }
    }
    v6 = a2->f0xb0_8;
    local_20 = 0xffffffff;
    if (v6 == 0 && a5 >= 2) {
        v3 = sub_141625540(v2 + 32, shadow_1, &local_20);
    }
    v7 = a2->f0xb0_8;
    local_18 = 0xffffffff;
    if (v7 != 0) {
        return v3;
    }
    if (a5 < 3) {
        v8 = 0xffffffff;
    } else {
        v3 = sub_141625540(v2 + 64, &a5, &local_18);
        v8 = local_18;
    }
    if (a2->f0xb0_8 == 0) {
        v3 = ((fn_t)*(uint64_u *)&g_1425351a0)(*(int32_u *)&g_1425351a8 + v1, local_30, local_28, local_20, v8) /* likely */;
    }
    return v3;
}
