/* class_14205c3f8::vf23 @ 0x1416b6530
 * name: class_14205c3f8::vf23 (vtable); C name class_14205c3f8__vf23
 * 984 bytes, 31 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b6579 (indirect)
 *   0x1416b6583 ImmGetContext (import)
 *   0x1416b6598 ImmGetCompositionStringW (import)
 *   0x1416b65b8 (indirect)
 *   0x1416b65cd ImmGetCompositionStringW (import)
 *   0x1416b660e sub_1413f6290
 *   0x1416b663f ImmGetCompositionStringW (import)
 *   0x1416b664b sub_1413f62a0
 *   0x1416b6668 sub_1413f5e30
 *   0x1416b6680 ImmGetCompositionStringW (import)
 *   0x1416b668b sub_1413f62a0
 *   0x1416b66ac sub_1413f5cd0
 *   0x1416b6701 sub_1416b90e0
 *   0x1416b675e (indirect)
 *   0x1416b677e (indirect)
 *   0x1416b67aa sub_1416b90e0
 *   0x1416b6807 (indirect)
 *   0x1416b6827 (indirect)
 *   0x1416b6854 (indirect)
 *   0x1416b6871 (indirect)
 *   0x1416b6882 sub_1414e6e50
 *   0x1416b6899 (indirect)
 *   0x1416b68a3 ImmReleaseContext (import)
 *   0x1416b68b5 (indirect)
 *   0x1416b68c0 sub_14135f700
 *   0x1416b68de (indirect)
 *   0x1416b68e8 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14205c558 "RepositionInputWindow"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14205c3f8 (slot 23, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 23 of 0x14205c3f8 vtable_14205c3f8 [code]
 * interface:
 *   signature: void class_14205c3f8__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c3f8::vf10 at 0x1416b7c5d, through class_14205c3f8::vf23 (vf23_DumpTempAllocsToFile)
 * virtual caller (likely): class_14205c3f8::vf10 at 0x1416b7dd5, through class_14205c3f8::vf23 (vf23_DumpTempAllocsToFile)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x64_32, f0x98_8, f0x98_32, f0xa8_64 */

struct s_1416b6530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6530_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1416b6530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b6530_33) == 32, "");

// 0x1416b6530 class_14205c3f8__vf23 (984 bytes)
// likely: that there is no result (heuristic)
void class_14205c3f8__vf23(struct class_14205c3f8 *this, void *a2)
{
    void *v1, *v5, *v6, *v14, *v15, *v16, *v18, *v19, *v22, *v23, *v24, *v25, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33;
    struct s_14135f700_0 *v2;
    uint64_t v3, v4, v13, v17, v21, v26;
    int32_t v7;
    uint16_t v8;
    uint32_t v9, v10, v11, v12;
    uint128_t v20;
    uint8_t local_128;
    uint8_t local_118[16];
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)(this->f0x8_64 + 16);
    local_90 = 0;
    local_88 = 0;
    v2 = (struct s_14135f700_0 *)VCALL(v1, 3)(v1, 24) /* likely */;
    v3 = ImmGetContext(this->f0x28_64) /* likely */;
    v4 = ImmGetCompositionStringW(v3, 8, 0, 0) /* likely */;
    v5 = *(ptr_u *)&g_14251f348;
    v6 = (void *)VCALL(v5, 10)(v5, (int64_t)(int32_t)((v4 << 1) + 2), 0) /* likely */;
    ImmGetCompositionStringW(v3, 8, v6, (uint32_t)v4) /* likely */;
    v7 = (int32_t)((uint32_t)v4 - ((int32_t)v4 >> 31)) >> 1;
    *(uint16_u *)(v6 + ((int64_t)v7 << 1)) = 0;
    v8 = *(uint16_u *)v6;
    if (v8 == 32 || v8 == 0x3000) {
        *(uint16_u *)v6 = 160;
    }
    sub_1413f6290(v2, v6, 0xffffffffffffffff);
    *(uint32_u *)a2 = v7;
    v9 = this->f0x98_32;
    if (v9 == 0x210000 || v9 == 0x110000 || v9 == 0xd10000) {
        v10 = (uint32_t)ImmGetCompositionStringW(v3, 128, 0, 0) /* likely */;
        sub_1413f62a0(v2, v10);
        v11 = *(uint32_u *)a2 - v10;
        local_128 = 0;
        this->f0x64_32 = v11;
        sub_1413f5e30(v2, 0, *(uint32_u *)a2, 0);
    }
    if ((uint32_t)v4 != 0) {
        sub_1413f62a0(v2, (int64_t)(int32_t)ImmGetCompositionStringW(v3, 128, 0, 0) /* likely */);
    }
    local_58 = 0;
    *(uint128_u *)local_68 = 0;
    sub_1413f5cd0(v2, &local_58, local_68, 0);
    if ((this->f0x98_8 & 0xf) == 0) {
        v12 = *(uint32_u *)local_68;
        local_100 = 5;
        local_e8 = 0;
        local_e0 = 0;
        local_d8 = 0;
        local_c0 = 0;
        local_b8 = 0;
        local_108 = 0;
        local_f8 = v_fconvert32to64x2((uint64_t)v12);
        sub_1416b90e0(&local_e8, &local_e8, 1);
        v13 = local_e0;
        v14 = (void *)(local_e8 - 48 + v13 * 48);
        if (v14 != NULL) {
            v15 = v14 + 16;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)(v14 + 24) = local_100;
            v16 = v14 + 32;
            *(uint64_u *)v16 = local_f8;
            *(uint64_u *)(v14 + 40) = local_f0;
            if (((uint8_t)(local_100 >> 6) & 1) != 0) {
                v17 = *(uint64_u *)v16;
                *(uint64_u *)v15 = local_108;
                v18 = (void *)local_108;
                VCALL(v18, 1)(v18, v14, v17) /* likely */;
            }
        }
        if (((uint8_t)(local_100 >> 6) & 1) != 0) {
            v19 = (void *)local_108;
            VCALL(v19, 2)(v19, local_118, local_f8) /* likely */;
        }
        v20 = v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_68[12]);
        local_108 = 0;
        local_100 = 5;
        local_f8 = v20;
        sub_1416b90e0(&local_e8, &local_e8, v13 + 1);
        v21 = local_e0;
        v22 = (void *)local_e8;
        v23 = v22 - 48 + v21 * 48;
        if (v23 != NULL) {
            v24 = v23 + 16;
            *(uint64_u *)v24 = 0;
            *(uint32_u *)(v23 + 24) = local_100;
            v25 = v23 + 32;
            *(uint64_u *)v25 = local_f8;
            *(uint64_u *)(v23 + 40) = local_f0;
            if (((uint8_t)(local_100 >> 6) & 1) != 0) {
                v26 = *(uint64_u *)v25;
                *(uint64_u *)v24 = local_108;
                v27 = (void *)local_108;
                VCALL(v27, 1)(v27, v23, v26) /* likely */;
            }
        }
        if (((uint8_t)(local_100 >> 6) & 1) != 0) {
            v28 = (void *)local_108;
            VCALL(v28, 2)(v28, local_118, local_f8) /* likely */;
        }
        v29 = *(ptr_u *)(this->f0xa8_64 + 24);
        if (v29 != NULL) {
            VCALL(v29, 15)(v29, "RepositionInputWindow", local_d0, v22, 2) /* likely */;
        }
        if (((uint8_t)(local_b8 >> 6) & 1) != 0) {
            v30 = (void *)local_c0;
            VCALL(v30, 2)(v30, local_d0, local_b0) /* likely */;
            local_c0 = 0;
        }
        local_b8 = 0;
        sub_1414e6e50(v22, v21);
        if (v22 != NULL) {
            v31 = *(ptr_u *)&g_14251f348;
            VCALL(v31, 12)(v31, v22) /* likely */;
        }
    }
    ImmReleaseContext(this->f0x28_64, v3) /* likely */;
    v32 = *(ptr_u *)&g_14251f348;
    VCALL(v32, 12)(v32, v6) /* likely */;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    if (((uint8_t)(local_88 >> 6) & 1) != 0) {
        v33 = (void *)local_90;
        VCALL(v33, 2)(v33, local_a0, local_80) /* likely */;
    }
    return;
}
