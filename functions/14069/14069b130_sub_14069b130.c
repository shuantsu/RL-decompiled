/* sub_14069b130 @ 0x14069b130
 * 468 bytes, 5 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14069b174 (indirect)
 *   0x14069b19e (indirect)
 *   0x14069b1d3 (indirect)
 *   0x14069b208 (indirect)
 *   0x14069b23a (indirect)
 *   0x14069b27b (indirect)
 *   0x14069b2b0 (indirect)
 *   0x14069b2e8 sub_14086d8e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14069b130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14069b130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b130_1) == 48, "");

struct s_14060f550_2; /* likely: accessed elsewhere (types.h) */

struct s_14060f550_0; /* likely: accessed elsewhere (types.h) */

// 0x14069b130 sub_14069b130 (468 bytes)
// likely: that there is no result (heuristic)
void sub_14069b130(struct s_14060f550_2 *a1, struct s_14069b130_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v18, *v20;
    uint64_t v2, v3, v5, v8, v11, v14, v17, v22, v23;
    uint32_t v6, v9, v15, v21, v24, v25, v27;
    bool v12, v19;
    struct s_14060f550_0 *v26;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_50 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_50) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    local_58 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v6 = local_58;
    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    local_58 = v6 != 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v9 = shadow_3;
    shadow_2 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_3 = v9 != 0;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v12 = shadow_2 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_2 = v12;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v15 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v15 & 2) != 0) {
        local_48 = 0;
        local_40 = 0;
    }
    shadow_1 = 1;
    *(uint32_u *)&g_1423b0d1c = v15 & 0xfffffffd;
    v16 = (void *)a2->f0x28_64;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v18 = (void *)a2->f0x28_64;
    v19 = shadow_1 != 0;
    v20 = v18 + 1;
    shadow_1 = v19;
    a2->f0x28_64 = (uint64_t)v20;
    if (*(uint8_t *)v20 != 65) {
        v21 = v19;
    } else {
        v22 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v18 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v22, a2, 0) /* likely */;
        v21 = shadow_1;
    }
    v23 = local_48;
    v24 = shadow_3;
    v25 = local_58;
    v26 = (struct s_14060f550_0 *)local_50;
    local_30 = local_40;
    v27 = shadow_2;
    local_38 = v23;
    *(uint64_u *)a3 = sub_14086d8e0(a1, v26, v25, v24, v27, &local_38, v21);
    return;
}
