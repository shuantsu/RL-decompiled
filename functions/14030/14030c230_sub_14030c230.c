/* sub_14030c230 @ 0x14030c230
 * 525 bytes, 38 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030c268 (indirect)
 *   0x14030c28b (indirect)
 *   0x14030c2b0 (indirect)
 *   0x14030c2cc (indirect)
 *   0x14030c2fa sub_14030ab10
 *   0x14030c311 sub_140324820
 *   0x14030c327 sub_140324820
 *   0x14030c33d sub_140324820
 *   0x14030c353 sub_140324820
 *   0x14030c36e (indirect)
 *   0x14030c397 (indirect)
 *   0x14030c3b3 (indirect)
 *   0x14030c3d7 sub_14030ab10
 *   0x14030c3ed sub_140324820
 *   0x14030c403 sub_140324820
 *   0x14030c419 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14030c230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030c230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c230_32) == 12, "");

struct s_14030c230_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c230_33) == 12, "");

struct s_14030c230_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c230_34) == 12, "");

struct s_14030c230_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c230_35) == 12, "");

struct s_14030c230_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c230_36) == 12, "");

struct s_14030c230_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c230_37) == 12, "");

struct s_14030c230_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c230_38) == 12, "");

// 0x14030c230 sub_14030c230 (525 bytes)
// likely: that there is no result (heuristic)
void sub_14030c230(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v7, *v12, *v22, *v27;
    uint64_t v2, v4, v6, v8, v10, v15, v16, v17, v18, v19, v21, v23, v25, v28, v29, v30;
    struct s_14030c230_32 *v3;
    struct s_14030c230_33 *v5;
    struct s_14030c230_34 *v9;
    struct s_14030c230_35 *v11;
    uint32_t v13, v14;
    struct s_14030c230_36 *v20;
    struct s_14030c230_37 *v24;
    struct s_14030c230_38 *v26;
    uint32_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)(v1 + 176);
    v3 = (struct s_14030c230_32 *)VTCALL(v1, 21)(a1, &local_48) /* likely */;
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    v5 = (struct s_14030c230_33 *)((fn_t)v2)(a1, &local_58, v4) /* likely */;
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    v7 = *(ptr_u *)a1;
    v8 = *(uint64_u *)(v7 + 176);
    v9 = (struct s_14030c230_34 *)VTCALL(v7, 21)(a1, &local_68, a2) /* likely */;
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    v11 = (struct s_14030c230_35 *)((fn_t)v8)(a1, &local_78, v10) /* likely */;
    if (v11->f0x8_32 == 0) {
        v12 = (void *)&g_141a682c0;
    } else {
        v12 = (void *)v11->f0x0_64;
    }
    v13 = a6;
    local_80 = v13;
    v14 = a5;
    local_88 = v14;
    v15 = sub_14030ab10(a1, v12, v6, shadow_3) /* likely */;
    local_70 = 0;
    v16 = local_78;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_78 = 0;
    }
    local_60 = 0;
    v17 = local_68;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v18 = local_58;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_58 = 0;
    }
    local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    if ((uint32_t)v15 == 0) {
        v20 = (struct s_14030c230_36 *)VCALL(a1, 21)(a1, &local_48, a3) /* likely */;
        if (v20->f0x8_32 == (uint32_t)v15) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = v20->f0x0_64;
        }
        v22 = *(ptr_u *)a1;
        v23 = *(uint64_u *)(v22 + 176);
        v24 = (struct s_14030c230_37 *)VTCALL(v22, 21)(a1, &local_68, shadow_1) /* likely */;
        if (v24->f0x8_32 == 0) {
            v25 = (uint64_t)&g_141a682c0;
        } else {
            v25 = v24->f0x0_64;
        }
        v26 = (struct s_14030c230_38 *)((fn_t)v23)(a1, &local_58, v25) /* likely */;
        if (v26->f0x8_32 == 0) {
            v27 = (void *)&g_141a682c0;
        } else {
            v27 = (void *)v26->f0x0_64;
        }
        local_80 = v13;
        local_88 = v14;
        sub_14030ab10(a1, v27, v21, shadow_3) /* likely */;
        local_50 = 0;
        v28 = local_58;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_58 = 0;
        }
        local_60 = 0;
        v29 = local_68;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_68 = 0;
        }
        local_40 = 0;
        v30 = local_48;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
    }
    return;
}
