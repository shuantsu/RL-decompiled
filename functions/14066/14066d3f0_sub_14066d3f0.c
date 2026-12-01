/* sub_14066d3f0 @ 0x14066d3f0
 * 284 bytes, 3 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066d435 (indirect)
 *   0x14066d474 (indirect)
 *   0x14066d4ad (indirect)
 *   0x14066d4e4 (indirect)
 *   0x14066d4f9 sub_1407384b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14066d3f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14066d3f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066d3f0_1) == 48, "");

// 0x14066d3f0 sub_14066d3f0 (284 bytes)
// likely: that there is no result (heuristic)
void sub_14066d3f0(uint64_t a1, struct s_14066d3f0_1 *a2)
{
    void *v1, *v5, *v8, *v10, *v12;
    uint64_t v2, v3, v6, v9, v14;
    bool v4, v7, v11;
    uint32_t v13;
    uint32_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_28 = 1;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_28) /* likely */;
    shadow_3 = 1;
    v4 = local_28 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    local_28 = v4;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    v7 = shadow_3 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_3 = v7;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = shadow_1 != 0;
    v12 = v10 + 1;
    shadow_1 = v11;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 != 65) {
        v13 = v11;
    } else {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
        v13 = shadow_1;
    }
    sub_1407384b0(a1, local_28, shadow_3, v13) /* likely */;
    return;
}
