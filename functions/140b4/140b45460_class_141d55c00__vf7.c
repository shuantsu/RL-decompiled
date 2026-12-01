/* class_141d55c00::vf7 @ 0x140b45460
 * name: class_141d55c00::vf7 (vtable); C name class_141d55c00__vf7
 * 836 bytes, 37 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b454dd sub_140754170
 *   0x140b4552b virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140b45567 (indirect)
 *   0x140b455a6 sub_140324c10
 *   0x140b455e8 sub_1402d86e0
 *   0x140b4564d sub_1408c0550
 *   0x140b45659 sub_1408c4100
 *   0x140b4568c sub_1403b7ad0
 *   0x140b456da class_141cd7100::class_141cd7100
 *   0x140b456ff sub_1402d7bd0
 *   0x140b45720 sub_140324c10
 *   0x140b4574b (indirect)
 *   0x140b4575c sub_1402d86e0
 *   0x140b4577e (indirect)
 * structure: 19 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422db7ec g_1422db7ec read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ff648 g_1424ff648 read|write 8
 * class: class_141d55c00 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141d55c00 vtable_141d55c00 [code]
 * interface:
 *   signature: void class_141d55c00__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b45460_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45460_3) == 81, "");

struct class_141d55c00; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64 */

struct s_140b45460_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45460_2) == 56, "");

struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x18b_8, f0x258_64, f0x338_64, f0x340_32, f0x344_32, f0x348_64 */

struct s_140b45460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45460_32) == 448, "");

struct s_140b45460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45460_33) == 32, "");

struct s_140b45460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45460_34) == 28, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct class_141cd7100; /* likely: a class, its layout is in types.h */

// 0x140b45460 class_141d55c00__vf7 (836 bytes)
// likely: that there is no result (heuristic)
void class_141d55c00__vf7(struct class_141d55c00 *this, uint64_t a2, struct s_140b45460_2 *a3, struct s_140b45460_3 *a4)
{
    struct class_141d53cc0 *v1, *v10, *v14, *v20, *v28;
    uint64_t v2, v4, v6, v8, v12, v17, v21, v25, v26;
    uint32_t v3, v9;
    struct s_140b45460_33 *v5, *v7;
    int32_t v11, v13, v22, v23, v24;
    struct class_141b5e8a8 *v15;
    struct s_1403b7ad0_1 *v16;
    struct class_141cd7100 *v18;
    struct class_141cd7100 *v19;
    void *v27;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = a2;
    v1 = (struct class_141d53cc0 *)this->f0x38_64;
    v2 = v1->f0x258_64;
    if (v2 == 0) {
        v2 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
    }
    if (a4 != NULL) {
        v1->f0x18b_8 = a4->f0x50_8;
        a2 = shadow_1;
        a4 = (struct s_140b45460_3 *)shadow_3;
    }
    v3 = *(uint32_u *)&g_1422db7ec != 0 ? (uint32_t)0 : 2;
    if (a2 == 0) {
        if (a4 != NULL) {
            if ((uint32_t)sub_140754170(a4) != 0) goto L_140b454ff;
        }
        v4 = this->f0x38_64 + 840;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto L_b15;
        *(uint64_u *)v4 = 0;
        goto L_b13;
    }
L_140b454ff:
    v6 = this->f0x38_64;
    local_88 = 0;
    local_90 = v3;
    local_98 = v6 + 164;
    v7 = (struct s_140b45460_33 *)AK__WriteBytesCount__Bytes();
    v8 = this->f0x38_64 + 840;
    v5 = *(ptr_u *)v8;
    if (v5 != v7) {
        *(ptr_u *)v8 = v7;
        if (v7 != NULL) {
            v7->f0x1c_32 = v7->f0x1c_32 + 1;
        }
        if (v5 == NULL) goto L_b15;
    L_b13:
        v9 = v5->f0x1c_32;
        v5->f0x1c_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v5, 10)(v5) /* likely */;
        }
    }
L_b15:
    v10 = (struct class_141d53cc0 *)this->f0x38_64;
    v11 = a3->f0x8_32 - a3->f0x34_32;
    v10->f0x340_32 = 0;
    if (v10->f0x344_32 != (uint32_t)v11) {
        v10->f0x344_32 = v11;
        v12 = v10->f0x338_64;
        if (v12 != 0 || v11 >= 1) {
            v10->f0x338_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
        }
    }
    local_68 = (uint64_t)a3;
    local_58 = (uint64_t)a3 + 16;
    local_60 = 0;
    local_5c = 1;
    local_50 = 0xffffffff;
    *(uint64_u *)local_4c = 0;
    if (a3->f0x28_32 == 0) {
        v13 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v13 = *(uint32_u *)local_4c;
        a3 = (struct s_140b45460_2 *)local_68;
    }
    for (;;) {
        if (v13 < 0 || v13 >= *(int32_u *)(local_58 + 24)) break;
        v14 = (struct class_141d53cc0 *)this->f0x38_64;
        v15 = *(ptr_u *)&g_1424ff648;
        v16 = (struct s_1403b7ad0_1 *)this->f0x18_64;
        v17 = *(uint64_u *)&g_1423b8e68;
        shadow_0 = 0;
        if (v15 == NULL) {
            *(uint64_u *)&g_1424ff648 = sub_1408c0550(u"Engine");
            sub_1408c4100();
            v15 = *(ptr_u *)&g_1424ff648;
        }
        v18 = (struct class_141cd7100 *)sub_1403b7ad0(v15, v16, shadow_0, 0, 0, v17, 0, 0, 0);
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            v20 = (struct class_141d53cc0 *)this->f0x38_64;
            v21 = a3->f0x0_64 + (int64_t)v13 * 24;
            v19 = (struct class_141cd7100 *)class_141cd7100__ctor(v18, v20, *(uint64_u *)(v21 + 8), *(uint64_u *)v21 + 304, v2, (void *)v20 + 164, 0, 0, 0);
        }
        v22 = v14->f0x340_32;
        v23 = v14->f0x344_32;
        v24 = v22 + 1;
        v14->f0x340_32 = v24;
        if (v24 > v23) {
            v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 8);
            v14->f0x344_32 = v25;
            v26 = v14->f0x338_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                v14->f0x338_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v14->f0x338_64 + ((int64_t)v22 << 3)) = v19;
        v27 = *(ptr_u *)(a3->f0x0_64 + (int64_t)v13 * 24 + 8);
        if (v27 != NULL) {
            VCALL(v27, 0)(v27, 1) /* likely */;
        }
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v13 = *(uint32_u *)local_4c;
        a3 = (struct s_140b45460_2 *)local_68;
    }
    v28 = (struct class_141d53cc0 *)this->f0x38_64;
    v28->vt->vf58(v28, 1, 0) /* likely */;
    return;
}
