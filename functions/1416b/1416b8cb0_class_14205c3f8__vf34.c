/* class_14205c3f8::vf34 @ 0x1416b8cb0
 * name: class_14205c3f8::vf34 (vtable); C name class_14205c3f8__vf34
 * 742 bytes, 24 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b8ceb (indirect)
 *   0x1416b8d0d sub_1413f5cd0
 *   0x1416b8d4d sub_1416b90e0
 *   0x1416b8da2 (indirect)
 *   0x1416b8dbe (indirect)
 *   0x1416b8de5 sub_1416b90e0
 *   0x1416b8e3a (indirect)
 *   0x1416b8e56 (indirect)
 *   0x1416b8e82 sub_1416b90e0
 *   0x1416b8ed7 (indirect)
 *   0x1416b8ef3 (indirect)
 *   0x1416b8f1f (indirect)
 *   0x1416b8f3b (indirect)
 *   0x1416b8f4c sub_1414e6e50
 *   0x1416b8f63 (indirect)
 *   0x1416b8f6e sub_14135f700
 *   0x1416b8f7a __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205c540 "RepositionCandWindow"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c3f8 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: void class_14205c3f8__vf34(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c3f8::vf21 at 0x1416b8be8, through class_14205c3f8::vf34
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xa8_64 */

struct s_1416b8cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b8cb0_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416b8cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b8cb0_33) == 32, "");

// 0x1416b8cb0 class_14205c3f8__vf34 (742 bytes)
// likely: that there is no result (heuristic)
void class_14205c3f8__vf34(struct class_14205c3f8 *this, uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v9, *v10, *v13, *v14, *v15, *v17, *v18, *v21, *v22, *v23, *v24, *v26, *v27,
        *v28, *v29, *v30;
    struct s_14135f700_0 *v2;
    uint32_t v3;
    uint64_t v4, v8, v12, v16, v20, v25;
    uint128_t v11;
    float v19;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (void *)(this->f0x8_64 + 16);
    v2 = (struct s_14135f700_0 *)VCALL(v1, 3)(v1, 24) /* likely */;
    local_48 = 0;
    *(uint128_u *)local_58 = 0;
    sub_1413f5cd0(v2, &local_48, local_58, a2);
    v3 = *(uint32_u *)local_58;
    local_c0 = 5;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_80 = 0;
    local_78 = 0;
    local_c8 = 0;
    local_b8 = v_fconvert32to64x2((uint64_t)v3);
    sub_1416b90e0(&local_a8, &local_a8, 1);
    v4 = local_a0;
    v5 = (void *)(local_a8 - 48 + v4 * 48);
    if (v5 != NULL) {
        v6 = v5 + 16;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(v5 + 24) = local_c0;
        v7 = v5 + 32;
        *(uint64_u *)v7 = local_b8;
        *(uint64_u *)(v5 + 40) = local_b0;
        if (((uint8_t)(local_c0 >> 6) & 1) != 0) {
            v8 = *(uint64_u *)v7;
            *(uint64_u *)v6 = local_c8;
            v9 = (void *)local_c8;
            VCALL(v9, 1)(v9, v5, v8) /* likely */;
        }
    }
    if (((uint8_t)(local_c0 >> 6) & 1) != 0) {
        v10 = (void *)local_c8;
        VCALL(v10, 2)(v10, local_d8, local_b8) /* likely */;
    }
    v11 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_58[12]);
    local_c8 = 0;
    local_c0 = 5;
    local_b8 = v11;
    sub_1416b90e0(&local_a8, &local_a8, v4 + 1);
    v12 = local_a0;
    v13 = (void *)(local_a8 - 48 + v12 * 48);
    if (v13 != NULL) {
        v14 = v13 + 16;
        *(uint64_u *)v14 = 0;
        *(uint32_u *)(v13 + 24) = local_c0;
        v15 = v13 + 32;
        *(uint64_u *)v15 = local_b8;
        *(uint64_u *)(v13 + 40) = local_b0;
        if (((uint8_t)(local_c0 >> 6) & 1) != 0) {
            v16 = *(uint64_u *)v15;
            *(uint64_u *)v14 = local_c8;
            v17 = (void *)local_c8;
            VCALL(v17, 1)(v17, v13, v16) /* likely */;
        }
    }
    if (((uint8_t)(local_c0 >> 6) & 1) != 0) {
        v18 = (void *)local_c8;
        VCALL(v18, 2)(v18, local_d8, local_b8) /* likely */;
    }
    v19 = *(float_u *)&local_58[12] - *(float_u *)&local_58[4];
    local_c8 = 0;
    local_c0 = 5;
    local_b8 = v_fconvert32to64x2((uint64_t)as_u32(v19));
    sub_1416b90e0(&local_a8, &local_a8, v12 + 1);
    v20 = local_a0;
    v21 = (void *)local_a8;
    v22 = v21 - 48 + v20 * 48;
    if (v22 != NULL) {
        v23 = v22 + 16;
        *(uint64_u *)v23 = 0;
        *(uint32_u *)(v22 + 24) = local_c0;
        v24 = v22 + 32;
        *(uint64_u *)v24 = local_b8;
        *(uint64_u *)(v22 + 40) = local_b0;
        if (((uint8_t)(local_c0 >> 6) & 1) != 0) {
            v25 = *(uint64_u *)v24;
            *(uint64_u *)v23 = local_c8;
            v26 = (void *)local_c8;
            VCALL(v26, 1)(v26, v22, v25) /* likely */;
        }
    }
    if (((uint8_t)(local_c0 >> 6) & 1) != 0) {
        v27 = (void *)local_c8;
        VCALL(v27, 2)(v27, local_d8, local_b8) /* likely */;
    }
    v28 = *(ptr_u *)(this->f0xa8_64 + 24);
    if (v28 != NULL) {
        VCALL(v28, 15)(v28, "RepositionCandWindow", local_90, v21, 3) /* likely */;
    }
    if (((uint8_t)(local_78 >> 6) & 1) != 0) {
        v29 = (void *)local_80;
        VCALL(v29, 2)(v29, local_90, local_70) /* likely */;
        local_80 = 0;
    }
    local_78 = 0;
    sub_1414e6e50(v21, v20);
    if (v21 != NULL) {
        v30 = *(ptr_u *)&g_14251f348;
        VCALL(v30, 12)(v30, v21) /* likely */;
    }
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return;
}
