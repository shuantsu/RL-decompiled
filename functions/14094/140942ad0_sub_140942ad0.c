/* sub_140942ad0 @ 0x140942ad0
 * 641 bytes, 17 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140942b1f (indirect)
 *   0x140942b40 (indirect)
 *   0x140942b6d (indirect)
 *   0x140942b89 (indirect)
 *   0x140942bcc (indirect)
 *   0x140942bfe (indirect)
 *   0x140942c0e (indirect)
 *   0x140942c29 (indirect)
 *   0x140942c35 (indirect)
 *   0x140942c43 sub_140417690
 *   0x140942ce9 sub_14092cf40
 *   0x140942d0a sub_14093cf30
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140942ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140942ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140942ad0_1) == 48, "");

struct s_140942ad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[196];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[440];
    uint64_t f0x288_64; /* struct s_140942ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140942ad0_0) == 656, "");

struct s_140942ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[80];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[172];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140942ad0_32) == 364, "");

// 0x140942ad0 sub_140942ad0 (641 bytes)
// likely: that there is no result (heuristic)
void sub_140942ad0(struct s_140942ad0_0 *a1, struct s_140942ad0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v11, *v12, *v18;
    uint64_t v2, v3, v5, v7, v9, v10, v13, v17;
    struct s_140942ad0_32 *v14, *v16;
    uint32_t v15, v19, v20;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_108[64];
    uint8_t local_c8[152];
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_1c8) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_1b8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, shadow_0) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = v9 != 0 ? v9 : (uint64_t)shadow_0;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
    }
    v14 = (struct s_140942ad0_32 *)a1->f0x288_64;
    if (v14 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if (v14->f0xb8_32 == 0 || v14->f0x168_32 != 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if ((uint32_t)VCALL(a1, 133)(a1) /* likely */ != 0) {
        if ((int32_t)VCALL(a1, 134)(a1) /* likely */ < 1) {
            *(uint32_u *)a3 = 0;
            return;
        }
    }
    VCALL(a1, 135)(a1, local_108, 0) /* likely */;
    if ((uint32_t)VCALL(a1, 133)(a1) /* likely */ == 0) {
        v15 = a1->f0xcc_32;
    } else {
        v15 = (uint32_t)sub_140417690(local_108);
    }
    v16 = (struct s_140942ad0_32 *)a1->f0x288_64;
    local_1a0 = (uint64_t)v16;
    local_1a8 = (uint64_t)a1;
    local_198 = 0;
    v17 = *(uint64_u *)v16->f0x60_64;
    local_188 = (uint64_t)local_108;
    local_180 = v15;
    local_190 = v17 + 88;
    local_178 = 0;
    local_168 = 0;
    local_158 = 0;
    local_150 = 0x3f800000;
    local_14c = 0xffffffff;
    local_148 = 0;
    local_138 = 0;
    local_128 = 0;
    local_120 = 0;
    local_118 = 0xffffffff;
    local_114 = 0;
    sub_14092cf40(local_c8, local_1b8, local_1c8, 0, &local_1a8, &local_178);
    v18 = (void *)(a1->f0x288_64 + 176);
    local_28 = 1;
    v19 = (uint32_t)sub_14093cf30(v18, local_c8);
    if (v19 != 0) {
        v20 = local_2c;
        *(uint32_u *)v10 = local_30;
        *(uint32_u *)(v10 + 4) = v20;
    }
    *(uint32_u *)a3 = v19;
    return;
}
