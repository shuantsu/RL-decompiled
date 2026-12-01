/* sub_140670170 @ 0x140670170
 * 389 bytes, 3 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406701ad (indirect)
 *   0x1406701d3 (indirect)
 *   0x1406701f4 (indirect)
 *   0x14067021f (indirect)
 *   0x140670264 (indirect)
 *   0x1406702a1 (indirect)
 *   0x1406702df sub_14089fa60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140670170(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140670170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140670170_1) == 48, "");

struct s_140d9d6b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140da12a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140670170 sub_140670170 (389 bytes)
// likely: that there is no result (heuristic)
void sub_140670170(uint64_t a1, struct s_140670170_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v11, *v13, *v15;
    uint64_t v2, v3, v5, v7, v9, v12, v17, v18;
    bool v10, v14;
    uint32_t v16, v21;
    struct s_140d9d6b0_1 *v19;
    struct s_140da12a0_1 *v20;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_40 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_40) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_48 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v8 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    v10 = shadow_3 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_3 = v10;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v13 = (void *)a2->f0x28_64;
    v14 = shadow_1 != 0;
    v15 = v13 + 1;
    shadow_1 = v14;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 != 65) {
        v16 = v14;
    } else {
        v17 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v17, a2, 0) /* likely */;
        v16 = shadow_1;
    }
    v18 = local_38;
    v19 = (struct s_140d9d6b0_1 *)local_48;
    v20 = (struct s_140da12a0_1 *)local_40;
    local_20 = local_30;
    v21 = shadow_3;
    local_28 = v18;
    sub_14089fa60(a1, v20, v19, &local_28, v21, v16);
    return;
}
