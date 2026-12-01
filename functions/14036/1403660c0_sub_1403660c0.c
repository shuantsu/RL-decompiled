/* sub_1403660c0 @ 0x1403660c0
 * 302 bytes, 5 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140366108 (indirect)
 *   0x140366124 (indirect)
 *   0x140366163 (indirect)
 *   0x14036618e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403660c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403660c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403660c0_1) == 48, "");

struct s_1403660c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403660c0_2) == 12, "");

// 0x1403660c0 sub_1403660c0 (302 bytes)
// likely: that there is no result (heuristic)
void sub_1403660c0(uint64_t a1, struct s_1403660c0_1 *a2, struct s_1403660c0_2 *a3)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint64_t v2, v4, v5, v7, v10, v12, v14;
    float v11;
    uint128_t v13, v15;
    int32_t v16;
    uint8_t local_18[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_18) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v5 = v4 != 0 ? v4 : (uint64_t)local_18;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = as_f32(shadow_1);
    v12 = v5 + 4;
    v13 = v_sitof32x4((uint128_t)*(uint32_u *)v12);
    *(uint32_u *)v5 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v5)) * v11);
    v14 = v5 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v12 = f32_to_i32_trunc(as_f32((uint32_t)v13) * v11);
    v16 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4(v15)) * v11);
    *(uint32_u *)v14 = v16;
    a3->f0x0_64 = *(uint64_u *)v5;
    a3->f0x8_32 = v16;
    return;
}
