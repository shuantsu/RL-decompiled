/* sub_140683ac0 @ 0x140683ac0
 * 393 bytes, 3 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140683afe (indirect)
 *   0x140683b2a (indirect)
 *   0x140683b5f (indirect)
 *   0x140683b98 (indirect)
 *   0x140683bc6 (indirect)
 *   0x140683bfb (indirect)
 *   0x140683c2e sub_1408166c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140683ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140683ac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683ac0_1) == 48, "");

struct s_1408166c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140683ac0 sub_140683ac0 (393 bytes)
// likely: that there is no result (heuristic)
void sub_140683ac0(struct s_1408166c0_0 *a1, struct s_140683ac0_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v10, *v12, *v14, *v16;
    uint64_t v2, v3, v5, v8, v11, v13, v18;
    bool v6, v9, v15;
    uint32_t v17, v19, v20, v21, v22;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_50) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_2 = 0;
    v6 = shadow_3 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_3 = v6;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    local_58 = 0xbf800000;
    v9 = shadow_2 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_2 = v9;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v12 = (void *)a2->f0x28_64;
    shadow_1 = 1;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v14 = (void *)a2->f0x28_64;
    v15 = shadow_1 != 0;
    v16 = v14 + 1;
    shadow_1 = v15;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 != 65) {
        v17 = v15;
    } else {
        v18 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v18, a2, 0) /* likely */;
        v17 = shadow_1;
    }
    v19 = local_48;
    v20 = shadow_2;
    v21 = shadow_3;
    local_38 = local_50;
    v22 = local_58;
    local_30 = v19;
    *(uint32_u *)a3 = (uint32_t)sub_1408166c0(a1, &local_38, v21, v20, v22, v17);
    return;
}
