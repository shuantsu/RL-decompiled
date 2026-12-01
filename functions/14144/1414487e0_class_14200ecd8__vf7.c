/* class_14200ecd8::vf7 @ 0x1414487e0
 * name: class_14200ecd8::vf7 (vtable); C name class_14200ecd8__vf7
 * 681 bytes, 15 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141448852 sub_141363bf0
 *   0x141448860 sub_141363bf0
 *   0x14144886e sub_141363bf0
 *   0x14144887a (indirect)
 *   0x141448886 (indirect)
 *   0x1414488ab (indirect)
 *   0x1414488b6 (indirect)
 *   0x1414488c5 (indirect)
 *   0x1414488f0 (indirect)
 *   0x1414488fb (indirect)
 *   0x14144890b (indirect)
 *   0x141448936 (indirect)
 *   0x14144895e (indirect)
 *   0x141448971 (indirect)
 *   0x141448984 (indirect)
 *   0x1414489b4 (indirect)
 *   0x1414489cb (indirect)
 *   0x141448a4e (indirect)
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200ecd8 (slot 7, overrides class_14200f138::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x14200ecd8 vtable_14200ecd8 [code]
 * interface:
 *   signature: void class_14200ecd8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414487e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414487e0_32 * */
    uint64_t f0x8_64; /* struct s_141363bf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414487e0_3) == 16, "");

struct s_141363bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414487e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414487e0_1) == 16, "");

struct class_14200ecd8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x30_64 */

struct s_1414487e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414487e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414487e0_32) == 24, "");

struct s_1414487e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414487e0_33) == 8, "");

struct s_1414487e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414487e0_34) == 73, "");

struct s_1414487e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414487e0_35) == 73, "");

// 0x1414487e0 class_14200ecd8__vf7 (681 bytes)
// likely: that there is no result (heuristic)
void class_14200ecd8__vf7(struct class_14200ecd8 *this, struct s_1414487e0_1 *a2, struct s_141363bf0_0 *a3, struct s_1414487e0_3 *a4)
{
    struct s_1414487e0_32 *v1;
    struct s_141363bf0_0 *v2;
    uint64_t v3, v4, v10, v14, v18, v23;
    void *v5, *v6, *v7, *v8, *v9, *v11, *v12, *v13, *v15, *v17, *v19, *v20, *v22, *v24, *v37;
    uint32_t v16, v21, v26, v38, v39;
    uint8_t v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[24];
    uint8_t local_58[32];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17
    uint8_t shadow_1_2; // in the caller's frame: entry sp + 18
    uint8_t shadow_1_3; // in the caller's frame: entry sp + 19
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_1; // in the caller's frame: entry sp + 25
    uint8_t shadow_2_2; // in the caller's frame: entry sp + 26
    uint8_t shadow_2_3; // in the caller's frame: entry sp + 27
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = (struct s_1414487e0_32 *)a4->f0x0_64;
    v2 = (struct s_141363bf0_0 *)a4->f0x8_64;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    v3 = (uint64_t)local_70;
    v4 = 2;
    do {
        *(uint64_u *)(v3 - 8) = 0;
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0;
        *(uint64_u *)(v3 + 16) = 0;
        v3 = v3 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_141363bf0(a3, 0, &local_98);
    sub_141363bf0(v1, 0, local_78);
    sub_141363bf0(v2, 0, local_58);
    v5 = (void *)a2->f0x8_64;
    v6 = (void *)VCALL(v5, 58)(v5) /* likely */;
    v7 = (void *)VCALL(v6, 15)(v6) /* likely */;
    local_c0 = 0;
    local_c8 = (uint64_t)v7;
    local_b8 = (uint64_t)a3;
    local_b0 = 0;
    local_a8 = 0;
    VCALL(v7, 1)(v7, &local_c8) /* likely */;
    v8 = (void *)a2->f0x8_64;
    v9 = (void *)VCALL(v8, 58)(v8) /* likely */;
    v10 = a4->f0x0_64;
    v11 = (void *)VCALL(v9, 15)(v9) /* likely */;
    local_120 = 0;
    local_128 = (uint64_t)v11;
    local_118 = v10;
    local_110 = 0;
    local_108 = 0;
    VCALL(v11, 1)(v11, &local_128) /* likely */;
    v12 = (void *)a2->f0x8_64;
    v13 = (void *)VCALL(v12, 58)(v12) /* likely */;
    v14 = a4->f0x8_64;
    v15 = (void *)VCALL(v13, 15)(v13) /* likely */;
    local_f0 = 0;
    local_f8 = (uint64_t)v15;
    local_e8 = v14;
    local_e0 = 0;
    local_d8 = 0;
    VCALL(v15, 1)(v15, &local_f8) /* likely */;
    if (*(uint32_u *)(v1->f0x10_64 + 4) == 0) {
        return;
    }
    v16 = 0;
    do {
        v17 = (void *)local_c8;
        v18 = v16;
        VCALL(v17, 2)(v17, &local_c8, v18) /* likely */;
        v19 = (void *)local_128;
        VCALL(v19, 2)(v19, &local_128, v18) /* likely */;
        v20 = (void *)local_f8;
        VCALL(v20, 2)(v20, &local_f8, v18) /* likely */;
        if (*(uint32_u *)v1->f0x10_64 == 0) goto continue_b13;
        v21 = 0;
        do {
            v22 = (void *)local_128;
            v23 = v21;
            VCALL(v22, 5)(v22, &shadow_1, &local_128, v23) /* likely */;
            v24 = (void *)local_f8;
            VCALL(v24, 5)(v24, &shadow_2, &local_f8, v23) /* likely */;
            v25 = shadow_1_2;
            v26 = *(uint8_t *)(this->f0x10_64 + 72) != 0 ? (uint32_t)shadow_1_3 : 255;
            v27 = shadow_1;
            v28 = shadow_1_1;
            v29 = shadow_2_1;
            v30 = *(uint8_t *)(this->f0x30_64 + 72) != 0 ? (uint32_t)shadow_2_3 : 255;
            v31 = shadow_2;
            v32 = shadow_2_2;
            if (v25 != v32 || v28 != v29 || v27 != v31 || (uint8_t)v26 == v30) {
                v33 = v28 - v29;
                v34 = 255;
                v35 = v27 - v31;
                v36 = v25 - v32;
            } else {
                v33 = 255;
                v34 = (uint8_t)v26 - v30;
                v35 = 255;
                v36 = 255;
            }
            *(uint8_t *)&shadow_3[1] = v33;
            v37 = (void *)local_c8;
            *(uint8_t *)&shadow_3[3] = v34;
            *(uint8_t *)shadow_3 = v35;
            *(uint8_t *)&shadow_3[2] = v36;
            VCALL(v37, 3)(v37, &local_c8, v23, *(uint32_u *)shadow_3) /* likely */;
            v38 = v21 + 1;
            v21 = v38;
        } while (v21 < *(uint32_u *)v1->f0x10_64);
    continue_b13:
        v39 = v16 + 1;
        v16 = v39;
    } while (v16 < *(uint32_u *)(v1->f0x10_64 + 4));
    return;
}
