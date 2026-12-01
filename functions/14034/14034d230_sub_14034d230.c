/* sub_14034d230 @ 0x14034d230
 * 395 bytes, 22 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034d277 (indirect)
 *   0x14034d29d (indirect)
 *   0x14034d2c8 (indirect)
 *   0x14034d313 wcslen (import)
 *   0x14034d33f sub_140324c10
 *   0x14034d35c memcpy (import)
 *   0x14034d374 sub_140324820
 *   0x14034d38d sub_140324820
 *   0x14034d3a2 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034d230(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034d230_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d230_2) == 16, "");

struct s_14034d230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d230_1) == 48, "");

// 0x14034d230 sub_14034d230 (395 bytes)
// likely: that there is no result (heuristic)
void sub_14034d230(uint64_t a1, struct s_14034d230_1 *a2, struct s_14034d230_2 *a3)
{
    void *v1, *v3, *v5, *v6, *v8, *v12;
    uint64_t v2, v4, v13, v14, v15, v16;
    uint32_t v7;
    int32_t v9, v10, v11;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = *(uint32_u *)local_30;
    v8 = (void *)(v7 != 0 ? local_38 : (uint64_t)&g_141a682c0);
    v9 = v7 == 0 ? 0 : v7 - 1;
    v10 = shadow_1;
    if (v10 > -1) {
        v11 = v10 < v9 ? v10 : v9;
    } else {
        v11 = 0;
    }
    v12 = v8 + ((v9 - (int64_t)v11) << 1);
    if (v12 == NULL || *(uint16_u *)v12 == 0) {
        v13 = 0;
    } else {
        v13 = (uint32_t)(wcslen(v12, (uint32_t)v10, v8) /* likely */ + 1);
    }
    local_28 = 0;
    local_20 = v13;
    local_1c = v13;
    if ((int32_t)v13 < 1) {
        v14 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
        local_28 = v14;
    }
    if ((uint32_t)v13 != 0) {
        memcpy(v14, v12, (int64_t)(int32_t)v13 << 1) /* likely */;
    }
    if ((void *)a3 != &local_28) {
        v15 = a3->f0x0_64;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a3->f0x0_64 = v14;
        a3->f0x8_32 = v13;
        a3->f0xc_32 = v13;
        v14 = 0;
    }
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    *(uint64_u *)local_30 = 0;
    v16 = local_38;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
