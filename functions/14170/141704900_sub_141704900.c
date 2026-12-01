/* sub_141704900 @ 0x141704900
 * 396 bytes, 7 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170495b sub_141212290
 *   0x141704981 (indirect)
 *   0x1417049c5 sub_141212290
 *   0x141704a18 (indirect)
 *   0x141704a2e sub_1416e9160
 *   0x141704a58 sub_1416fc7f0
 *   0x141704a62 sub_1417045c0
 *   0x141704a70 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420674d8 "NTLM handshake failure (type-3 message): Status=%x\n"
 * globals:
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_141704900(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

struct s_141704900_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704900_3) == 120, "");

struct s_141704900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704900_32) == 96, "");

struct s_141704900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704900_33) == 56, "");

// 0x141704900 sub_141704900 (396 bytes)
// likely: the result (heuristic)
int32_t sub_141704900(struct s_1416e9160_0 *a1, uint64_t a2, uint64_t a3, struct s_141704900_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v13;
    uint32_t v6, v12, v14;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[32];

    v1 = a5;
    v2 = a6;
    v3 = a4->f0x68_64;
    local_c0 = (uint64_t)&local_80;
    local_78 = a4->f0x60_64;
    local_c8 = 0;
    local_c4 = 1;
    local_7c = 2;
    v4 = sub_141212290(v3);
    v5 = a4->f0x0_64;
    local_80 = v4;
    if (v5 != 0) {
        local_98 = (uint64_t)local_58;
        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 88))(v5, 26, &local_a0) /* likely */ == 0) {
            v6 = local_a0;
            local_c4 = local_c4 + 1;
            local_70 = v6;
            local_68 = local_98;
            local_6c = 14;
        }
    }
    v7 = a4->f0x50_64;
    local_88 = (uint64_t)&local_b8;
    local_b0 = a4->f0x58_64;
    local_90 = 0;
    local_8c = 1;
    local_b4 = 2;
    v8 = sub_141212290(v7);
    v9 = a4->f0x10_64;
    v10 = a4->f0x70_64;
    v11 = a4->f0x8_64;
    local_b8 = v8;
    v12 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 48))(v11, v9, v10, 0, 0, 0, &local_c8, 0, v9, &local_90, local_a8, local_60) /* likely */;
    if (v12 == 0) {
        v13 = sub_1416fc7f0(a1, a4->f0x58_64, local_b8, v1, v2);
        sub_1417045c0(a4);
        v14 = v13;
    } else {
        sub_1416e9160(a1, "NTLM handshake failure (type-3 message): Status=%x\n", v12) /* likely */;
        v14 = v12 == 0x80090300 ? (uint32_t)27 : 94;
    }
    return v14;
}
