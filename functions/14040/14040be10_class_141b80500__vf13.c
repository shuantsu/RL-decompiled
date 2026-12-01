/* class_141b80500::vf13 @ 0x14040be10
 * name: class_141b80500::vf13 (vtable); C name class_141b80500__vf13
 * 717 bytes, 43 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bdf70
 * calls:
 *   0x14040be3c sub_1403b6a50
 *   0x14040be51 (indirect)
 *   0x14040be63 (indirect)
 *   0x14040be8b sub_140324c10
 *   0x14040beab memcpy (import)
 *   0x14040bebf sub_140393430
 *   0x14040bed2 sub_140324820
 *   0x14040bef4 sub_140324c10
 *   0x14040bf46 _wcsicmp (import)
 *   0x14040bf9d sub_140324c10
 *   0x14040bfb6 sub_140324e20
 *   0x14040bfe6 sub_140324c10
 *   0x14040c003 memcpy (import)
 *   0x14040c03c sub_140324820
 *   0x14040c050 sub_140324820
 *   0x14040c05e sub_140324820
 *   0x14040c068 sub_1402f1d90
 *   0x14040c08a sub_1403a6150
 *   0x14040c0a3 sub_140324820
 *   0x14040c0b9 sub_140324820
 * structure: 22 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b80500 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b80500 vtable_141b80500 [code]
 * interface:
 *   signature: i64@rax class_141b80500__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040be10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040be10_1) == 28, "");

struct class_141b80500; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_14040be10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040be10_32) == 476, "");

struct s_14040be10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040be10_33) == 8, "");

// 0x14040be10 class_141b80500__vf13 (717 bytes)
// likely: the result (heuristic)
uint64_t class_141b80500__vf13(struct class_141b80500 *this, struct s_14040be10_1 *a2)
{
    struct s_14040be10_33 *v1;
    struct s_14040be10_32 *v2;
    int32_t v3, v4, v11, v15, v16, v18;
    uint64_t v5, v6, v10, v13, v17, v19, v20, v22, v24, v25, v26, v27;
    void *v7;
    uint32_t v8, v12, v21, v23;
    bool v9, v14;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (struct s_14040be10_33 *)sub_1403b6a50(this, a2);
    if (a2->f0x18_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14040be10_33 *)VCALL(a2, 10)(a2) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14040be10_32 *)VCALL(a2, 10)(a2) /* likely */;
    v3 = v2->f0x1d8_32;
    local_68 = 0;
    *(uint32_u *)local_60 = v3;
    *(uint32_u *)&local_60[4] = v3;
    if (v3 < 1) {
        v4 = v3;
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_68 = v5;
        v4 = *(uint32_u *)local_60;
    }
    if (v4 != 0) {
        memcpy(v5, v2->f0x1d0_64, (int64_t)v4 << 1) /* likely */;
    }
    sub_140393430(&local_68, &local_78, 1);
    *(uint64_u *)local_60 = 0;
    v6 = local_68;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    local_38 = 0;
    local_30 = 4;
    local_2c = 4;
    v7 = (void *)sub_140324c10(0, 8, 8) /* likely */;
    local_38 = (uint64_t)v7;
    *(uint64_u *)v7 = 0x460053005f;
    v8 = *(uint32_u *)local_70;
    v9 = v8 == 0;
    if (v9) {
        v10 = v8;
    } else if ((int32_t)(v8 - 1) < 3) {
        v10 = v8;
    } else {
        if (v9) {
            v11 = 0xfffffffd;
        } else {
            v11 = v8 - 4;
        }
        if ((uint32_t)_wcsicmp(local_78 + ((int64_t)v11 << 1), v7) /* likely */ == 0) {
            v12 = *(uint32_u *)local_70;
            v13 = v12 != 0 ? local_78 : (uint64_t)&g_141a682c0;
            v14 = v12 == 0;
            v15 = v14 ? 0 : v12 - 1;
            v16 = v14 ? 0xfffffffd : v12 - 4;
            if (v16 > -1) {
                v17 = (uint32_t)(v16 < v15 ? v16 : v15);
            } else {
                v17 = 0;
            }
            v18 = (uint32_t)v17 == 0 ? 0 : (uint32_t)(v17 + 1);
            local_48 = 0;
            local_40 = v18;
            local_3c = v18;
            if (v18 < 1) {
                v19 = 0;
            } else {
                v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                local_48 = v19;
            }
            if (v18 != 0) {
                sub_140324e20(v19, v13, (uint32_t)v18) /* likely */;
            }
            v20 = (uint64_t)&local_48;
            v21 = 5;
            goto L_b28;
        }
        v10 = *(uint32_u *)local_70;
    }
    local_68 = 0;
    *(uint32_u *)local_60 = v10;
    *(uint32_u *)&local_60[4] = v10;
    if ((int32_t)v10 < 1) {
        v19 = 0;
    } else {
        v19 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        local_68 = v19;
    }
    if ((uint32_t)v10 != 0) {
        memcpy(v19, local_78, (int64_t)(int32_t)v10 << 1) /* likely */;
    }
    v20 = (uint64_t)&local_68;
    v21 = 2;
L_b28:
    local_58 = v19;
    *(uint64_u *)v20 = 0;
    v22 = v20 + 8;
    *(uint32_u *)local_50 = *(uint32_u *)v22;
    *(uint32_u *)&local_50[4] = *(uint32_u *)(v20 + 12);
    *(uint64_u *)v22 = 0;
    if (((uint8_t)v21 & 2) != 0) {
        v23 = v21 & 0xfffffffd;
        shadow_1 = v23;
        v24 = local_68;
        if (v24 == 0) {
            v21 = v23;
        } else {
            sub_140324820(v24) /* likely */;
            v21 = v23;
        }
    }
    if (((uint8_t)v21 & 1) != 0) {
        v25 = local_48;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    v1 = (struct s_14040be10_33 *)sub_1402f1d90(&local_58);
    if ((uint32_t)(uint64_t)v1 != 0) {
        v1 = (struct s_14040be10_33 *)sub_1403a6150(&shadow_1, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0, 1);
        this->f0x70_64 = v1->f0x0_64;
    }
    *(uint64_u *)local_50 = 0;
    v26 = local_58;
    if (v26 != 0) {
        v1 = (struct s_14040be10_33 *)sub_140324820(v26) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v27 = local_78;
    if (v27 != 0) {
        v1 = (struct s_14040be10_33 *)sub_140324820(v27) /* likely */;
    }
    return (uint64_t)v1;
}
