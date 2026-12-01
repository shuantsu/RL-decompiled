/* sub_140db4fa0 @ 0x140db4fa0
 * 686 bytes, 27 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db5058 sub_140394b80
 *   0x140db509a sub_1403963c0
 *   0x140db50af sub_140324820
 *   0x140db50c5 sub_140324820
 *   0x140db5119 sub_140db4fa0
 *   0x140db51b2 sub_140394b80
 *   0x140db51e3 sub_1403963c0
 *   0x140db51fa sub_140324820
 *   0x140db5214 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141e3d730 u"%s%4.1f%%%5.1fms   %s %u draws %u prims"
 *   0x141e3d788 u"%s%4.1f%%%5.1fms Unaccounted"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140db4fa0(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db4fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[100];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4fa0_0) == 156, "");

struct s_140db4fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4fa0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140db4fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4fa0_33) == 28, "");

struct s_140db4fa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4fa0_34) == 12, "");

// 0x140db4fa0 sub_140db4fa0 (686 bytes)
// likely: that there is no result (heuristic)
void sub_140db4fa0(struct s_140db4fa0_0 *a1, uint128_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    int32_t v1, v12, v14, v22, v26, v27;
    void *v2, *v18;
    float v3, v4, v13, v21, v28, v29;
    uint32_t v5, v6, v15, v17, v20, v25;
    uint64_t v7, v9, v10, v11, v16, v19, v23, v31, v32, v33;
    struct s_140db4fa0_32 *v8;
    struct s_140db4fa0_33 *v24;
    struct s_140db4fa0_34 *v30;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
    v1 = a1->f0x10_32;
    if (v1 == 0 && (int32_t)a1->f0x98_32 <= v1) {
        return;
    }
    v2 = (void *)a5;
    *(uint32_u *)v2 = *(uint32_u *)v2 + v1;
    v3 = as_f32((uint32_t)a2) * 1000.0f;
    v4 = a1->f0x18_f32;
    v5 = a1->f0x14_32;
    v6 = a1->f0x10_32;
    if (a1->f0x28_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = a1->f0x20_64;
    }
    local_a8 = 0;
    local_a0 = 0;
    v8 = (struct s_140db4fa0_32 *)sub_140394b80(&local_a8, &local_98, (uint32_t)(a3 * 3));
    if (v8->f0x8_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = v8->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s%4.1f%%%5.1fms   %s %u draws %u prims", v9, (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v4 * 100.0f / v3)), (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v4)), v7, v6, v5) /* likely */;
    local_90 = 0;
    v10 = local_98;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_98 = 0;
    }
    local_a0 = 0;
    v11 = local_a8;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    v12 = a1->f0x98_32;
    if (v12 < 1) {
        v13 = 0.0f;
        v14 = v12;
        v15 = 0;
        v16 = (uint32_t)a3;
    } else {
        v17 = (uint32_t)a3 + 1;
        shadow_3 = v17;
        v18 = (void *)a5;
        v19 = 0;
        v20 = v17;
        v21 = 0.0f;
        v15 = 0;
        v22 = 0;
        do {
            v23 = v19 + a1->f0x90_64;
            v24 = *(ptr_u *)v23;
            shadow_0 = 0;
            sub_140db4fa0(*(uint64_u *)v23, a2, v20, a4, &shadow_0) /* likely */;
            v25 = shadow_0;
            *(uint32_u *)v18 = *(uint32_u *)v18 + v25;
            v13 = v21 + v24->f0x18_f32;
            v15 = v15 + v25;
            v26 = v22 + 1;
            v27 = a1->f0x98_32;
            v19 = v19 + 8;
            v20 = shadow_3;
            v21 = v13;
            v22 = v26;
        } while (v22 < v27);
        v14 = v27;
        v16 = shadow_2;
    }
    v28 = f32_max_x86(a1->f0x18_f32 - v13, 0.0f);
    v29 = v28 * 100.0f / v3;
    if (v14 < 1 || v15 == 0 || !(v29 > 2.0f) || !(v28 > 0.2f)) {
        return;
    }
    local_a8 = 0;
    local_a0 = 0;
    v30 = (struct s_140db4fa0_34 *)sub_140394b80(&local_a8, &local_98, (uint32_t)(v16 + 1) * 3);
    if (v30->f0x8_32 == 0) {
        v31 = (uint64_t)&g_141a682c0;
    } else {
        v31 = v30->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s%4.1f%%%5.1fms Unaccounted", v31, (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v29)), (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v28))) /* likely */;
    local_90 = 0;
    v32 = local_98;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_98 = 0;
    }
    local_a0 = 0;
    v33 = local_a8;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    return;
}
