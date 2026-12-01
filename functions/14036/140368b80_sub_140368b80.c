/* sub_140368b80 @ 0x140368b80
 * 423 bytes, 5 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140368bb5 (indirect)
 *   0x140368bd6 (indirect)
 *   0x140368bff (indirect)
 *   0x140368c2d (indirect)
 *   0x140368c64 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140368b80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140368b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368b80_1) == 48, "");

struct s_140368b80_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368b80_2) == 12, "");

// 0x140368b80 sub_140368b80 (423 bytes)
// likely: that there is no result (heuristic)
void sub_140368b80(uint64_t a1, struct s_140368b80_1 *a2, struct s_140368b80_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11;
    uint64_t v2, v4, v6, v8, v13;
    bool v10;
    uint32_t v12, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    float v23;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v5 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = shadow_1 != 0;
    v11 = v9 + 1;
    shadow_1 = v10;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 != 65) {
        v12 = v10;
    } else {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
        v12 = shadow_1;
    }
    v14 = local_28;
    v15 = local_38 - v14;
    v16 = local_24;
    v17 = local_34 - v16;
    v18 = local_20;
    v19 = local_30 - v18;
    if (v12 == 0) {
        v20 = v15;
        v21 = v17;
        v22 = v19;
    } else {
        v20 = (uint16_t)v15 < 0x8000 ? (uint32_t)(uint16_t)v15 : (uint32_t)((uint64_t)(uint16_t)v15 - 0x10000);
        v21 = (uint16_t)v17 < 0x8000 ? (uint32_t)(uint16_t)v17 : (uint32_t)((uint64_t)(uint16_t)v17 - 0x10000);
        v22 = (uint16_t)v19 < 0x8000 ? (uint32_t)(uint16_t)v19 : (uint32_t)((uint64_t)(uint16_t)v19 - 0x10000);
    }
    v23 = as_f32(shadow_2);
    a3->f0x0_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v20)) * v23) + v14;
    a3->f0x4_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v21)) * v23) + v16;
    a3->f0x8_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v22)) * v23) + v18;
    return;
}
