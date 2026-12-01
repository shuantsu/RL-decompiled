/* sub_14139e650 @ 0x14139e650
 * 866 bytes, 31 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139e76b sub_14136b1c0
 *   0x14139e82e (indirect)
 *   0x14139e84c class_14200e768::class_14200e768
 *   0x14139e8cf (indirect)
 *   0x14139e8df sub_141418000
 *   0x14139e8e7 sub_141418d60
 *   0x14139e95a sub_141418000
 *   0x14139e962 sub_14141aa90
 *   0x14139e96f sub_141418ff0
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139e650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14139e650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3764 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e650_1) == 32, "");

struct s_14139e650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14139e650_33 * */
    uint8_t _pad_0x58[3584];
    uint64_t f0xe58_64; /* struct class_3764 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e650_0) == 3680, "");

struct class_14200e768; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_8 */

struct s_14139e650_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e650_32) == 16, "");

struct s_14139e650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14139e650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e650_33) == 48, "");

struct s_14139e650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[176];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e650_34) == 641, "");

// 0x14139e650 sub_14139e650 (866 bytes)
// likely: that there is no result (heuristic)
void sub_14139e650(struct s_14139e650_0 *a1, struct s_14139e650_1 *a2)
{
    struct class_14200e768 *v1;
    uint64_t v2, v4, v5, v9;
    void *v3, *v22, *v23;
    struct s_14139e650_32 *v6;
    uint32_t v7, v8, v11, v12, v24;
    struct s_14139e650_34 *v10;
    uint8_t v13;
    float v14, v15, v16, v17, v18, v19, v20, v21;
    uint16_t v25;
    struct class_14200e768 *v26;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct class_14200e768 *)a2->f0x18_64;
    v2 = (uint64_t)a2 & 0xfffffffffffff000;
    v3 = (void *)(v2 + 40);
    v4 = (uint64_t)(uint32_t)((int64_t)((uint64_t)a2 - v2 - 56) / 56) << 3;
    v5 = *(uint64_u *)(*(uint64_u *)v3 + v4 + 40) & 0xfffffffffffffffe;
    v6 = (struct s_14139e650_32 *)(v5 + 160);
    if (v6->f0x0_32 == 0 || *(uint32_u *)(v5 + 164) == 0) {
        v6 = (void *)a1 + 3624;
    } else {
        v7 = *(uint32_u *)(v5 + 168);
        v8 = *(uint32_u *)(v5 + 172);
        v9 = a1->f0x50_64 + 40;
        v10 = *(ptr_u *)v9;
        if ((((*(uint32_u *)(v5 + 200) & 0x30) - 16) & 0xffffffdf) == 0) {
            v11 = *(uint32_u *)(v5 + 180);
            v12 = *(uint32_u *)(v5 + 176);
        } else {
            v11 = *(uint32_u *)(v5 + 176);
            v12 = *(uint32_u *)(v5 + 180);
        }
        v10->f0x1c0_32 = v7;
        v10->f0x1c4_32 = v8;
        v10->f0x1c8_32 = v11 + v7;
        v10->f0x1cc_32 = v12 + v8;
        *(uint8_t *)(*(uint64_u *)v9 + 640) = 1;
    }
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_88 = 0;
    if ((uint8_t)sub_14136b1c0(v6, local_88, 1) != 0) {
        v13 = 1;
        v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)local_88 - v6->f0x8_32)));
        v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)&local_88[4] - v6->f0xc_32)));
        v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)&local_88[8] - v6->f0x8_32)));
        v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint32_u *)&local_88[12] - v6->f0xc_32)));
    } else {
        v13 = 0;
        v14 = *(float_u *)local_78;
        v15 = *(float_u *)&local_78[4];
        v16 = *(float_u *)&local_78[8];
        v17 = *(float_u *)&local_78[12];
    }
    if (v6->f0x0_32 == 0 || v6->f0x4_32 == 0) {
        return;
    }
    if (v1 != NULL) {
        if (v13 == v1->f0xb0_8) {
            v18 = v1->f0xa0_f32;
            if (!f32_unordered(v14, v18) && !f32_lessgreater(v14, v18)) {
                v19 = v1->f0xa8_f32;
                if (!f32_unordered(v16, v19) && !f32_lessgreater(v16, v19)) {
                    v20 = v1->f0xa4_f32;
                    if (!f32_unordered(v15, v20) && !f32_lessgreater(v15, v20)) {
                        v21 = v1->f0xac_f32;
                        if (!f32_unordered(v17, v21) && !f32_lessgreater(v17, v21)) goto L_b27;
                    }
                }
            }
        }
        v1->f0xb0_8 = v13;
        v1->f0xa0_f32 = v14;
        v1->f0xa4_f32 = v15;
        v1->f0xa8_f32 = v16;
        v1->f0xac_f32 = v17;
        sub_141418000(v1, v1, 1);
    } else {
        v22 = (void *)(v5 + 10);
        v23 = *(ptr_u *)&g_14251f348;
        v24 = (uint32_t)*(uint16_u *)v22 & 0xc;
        shadow_1 = 71;
        v25 = (v24 == 0 ? 4 : v24) | ((uint32_t)*(uint8_t *)v22 & 1);
        v26 = (struct class_14200e768 *)VCALL(v23, 14)(v23, a1, 496, &shadow_1) /* likely */;
        if (v26 == NULL) {
            return;
        }
        v1 = (struct class_14200e768 *)class_14200e768__ctor(v26, a1, a1->f0x50_64, v25, a2);
        if (v1 == NULL) {
            return;
        }
        a2->f0x18_64 = (uint64_t)v1;
        v1->f0x10_64 = a1->f0xe58_64;
        v1->f0x18_64 = (uint64_t)a1 + 3656;
        *(ptr_u *)(a1->f0xe58_64 + 24) = v1;
        a1->f0xe58_64 = (uint64_t)v1;
        v1->f0xb0_8 = v13;
        v1->f0xa0_f32 = v14;
        v1->f0xa4_f32 = v15;
        v1->f0xa8_f32 = v16;
        v1->f0xac_f32 = v17;
        v1->vt->vf2(v1, *(uint64_u *)(*(uint64_u *)v3 + v4 + 40) & 0xfffffffffffffffe, 1) /* likely */;
        sub_141418000(v1, v1, 0x1000003);
        sub_141418d60(v1);
    }
    sub_14141aa90(v1);
L_b27:
    if (v13 != 0) {
        sub_141418ff0(v1);
    }
    return;
}
