/* sub_140e91a20 @ 0x140e91a20
 * 668 bytes, 10 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e91a74 (indirect)
 *   0x140e91aa9 (indirect)
 *   0x140e91acc (indirect)
 *   0x140e91af6 (indirect)
 *   0x140e91b2b (indirect)
 *   0x140e91b40 sub_14036c520
 *   0x140e91c92 sub_140f1df10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140e91a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e91a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91a20_1) == 48, "");

struct s_140e91a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2168];
    union { uint32_t f0x878_32; float f0x878_f32; };
    union { uint32_t f0x87c_32; float f0x87c_f32; };
    union { uint32_t f0x880_32; float f0x880_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e91a20_0) == 2180, "");

// 0x140e91a20 sub_140e91a20 (668 bytes)
// likely: that there is no result (heuristic)
void sub_140e91a20(struct s_140e91a20_0 *a1, struct s_140e91a20_1 *a2, void *a3)
{
    void *v1, *v6, *v8, *v10, *v12, *v14;
    uint64_t v2, v3, v4, v5, v7, v9, v11, v16;
    bool v13;
    uint32_t v15;
    float v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[80];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_a8) /* likely */;
    v4 = *(uint64_u *)&g_1423b0dd0;
    shadow_2 = 0;
    v5 = v4 != 0 ? v4 : (uint64_t)local_a8;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v8 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v10 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v12 = (void *)a2->f0x28_64;
    v13 = shadow_0 != 0;
    v14 = v12 + 1;
    shadow_0 = v13;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 != 65) {
        v15 = v13;
    } else {
        v16 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v16, a2, 0) /* likely */;
        v15 = shadow_0;
    }
    sub_14036c520(&local_e8, v5 + 16, &g_1423e7980);
    v17 = a1->f0x880_f32 - as_f32(local_b0);
    v18 = a1->f0x87c_f32 - as_f32(local_b4);
    v19 = a1->f0x878_f32 - as_f32(local_b8);
    v20 = *(float_u *)(v5 + 52) - (v18 * as_f32(local_e4) + v19 * as_f32(local_e8) + v17 * as_f32(local_e0) + *(float_u *)(v5 + 4));
    v21 = *(float_u *)(v5 + 56) - (v18 * as_f32(local_d4) + v19 * as_f32(local_d8) + v17 * as_f32(local_d0) + *(float_u *)(v5 + 8));
    v22 = *(float_u *)(v5 + 60) - (v18 * as_f32(local_c4) + v19 * as_f32(local_c8) + v17 * as_f32(local_c0) + *(float_u *)(v5 + 12));
    v23 = v21 * v21 + v20 * v20 + v22 * v22;
    if (f32_unordered(v23, 1.0f) || f32_lessgreater(v23, 1.0f)) {
        if (!(1e-8f > v23)) {
            v24 = 1.0f / f32_sqrt(v23);
            *(float_u *)local_f8 = v20 * v24;
            *(float_u *)&local_f8[4] = v21 * v24;
            v25 = v22 * v24;
            local_f0 = as_u32(v25);
        } else {
            *(uint64_u *)local_f8 = 0;
            local_f0 = 0;
        }
    } else {
        *(float_u *)local_f8 = v20;
        *(float_u *)&local_f8[4] = v21;
        local_f0 = as_u32(v22);
    }
    *(uint32_u *)a3 = (uint32_t)sub_140f1df10(&local_e8, local_f8, shadow_2, shadow_1, v15);
    return;
}
