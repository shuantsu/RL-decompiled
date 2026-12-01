/* class_141b54fb8::vf89 @ 0x1403cb550
 * name: class_141b54fb8::vf89 (vtable); C name class_141b54fb8__vf89
 * 724 bytes, 38 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cb64e sub_1402d7bd0
 *   0x1403cb66b sub_140324c10
 *   0x1403cb6a8 sub_1402d7bd0
 *   0x1403cb6c5 sub_140324c10
 *   0x1403cb72f (indirect)
 *   0x1403cb77c (indirect)
 *   0x1403cb7df sub_1402d7bd0
 *   0x1403cb7fc sub_140324c10
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 89, overrides class_141a8bc00::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf89(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403cb550_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb550_3) == 12, "");

struct s_1403cb550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb550_1) == 16, "");

struct s_1403cb550_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb550_2) == 12, "");

struct s_1403cb550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403cb550_33 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_1403cb550_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb550_32) == 208, "");

struct s_1403cb550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb550_33) == 492, "");

struct s_1403cb550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb550_34) == 336, "");

// 0x1403cb550 class_141b54fb8__vf89 (724 bytes)
// likely: that there is no result (heuristic)
void class_141b54fb8__vf89(struct class_141b54fb8 *this, struct s_1403cb550_1 *a2, struct s_1403cb550_2 *a3, struct s_1403cb550_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v8, v17, v18, v19, v22, v23, v24, v25, v26, v33, v34, v35;
    uint32_t v2, v3, v7;
    bool v4, v15, v20, v31;
    uint16_t v5;
    struct s_1403cb550_32 *v6, *v27, *v28;
    int32_t v9, v10, v11, v12, v13, v14, v16, v21, v29, v30, v32;
    uint32_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = v3 == 0;
    v5 = v4 ? 40 : 91;
    local_48 = v5;
    v6 = (struct s_1403cb550_32 *)this->f0xc8_64;
    v7 = v6->f0x74_32;
    if (v6 == NULL || (*(uint32_u *)(v6->f0x50_64 + 488) & 0x100000) == 0) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)(v6->f0xc8_64 + 328);
    }
    if ((int32_t)a3->f0x8_32 < 1) {
        return;
    }
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = a2->f0x8_32;
        v12 = a2->f0xc_32;
        v13 = v9 + 1;
        v14 = v11 - 1;
        if (v9 != 0) {
            v15 = v11 < 1;
            v16 = v11 + ((uint32_t)v15 + 1);
            a2->f0x8_32 = v16;
            if (v16 > v12) {
                v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v12, 2);
                a2->f0xc_32 = v17;
                v18 = a2->f0x0_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
                }
            }
            v19 = v15 ? 0 : v14;
            *(uint16_u *)(a2->f0x0_64 + (v19 << 1)) = 44;
        } else {
            v20 = v11 < 1;
            v21 = v11 + ((uint32_t)v20 + 1);
            a2->f0x8_32 = v21;
            if (v21 > v12) {
                v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v12, 2);
                a2->f0xc_32 = v22;
                v23 = a2->f0x0_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 << 1), 8) /* likely */;
                }
            }
            v19 = v20 ? 0 : v14;
            *(uint16_u *)(a2->f0x0_64 + (v19 << 1)) = v5;
        }
        *(uint16_u *)(a2->f0x0_64 + (v19 << 1) + 2) = 0;
        v24 = v10;
        v25 = a3->f0x0_64 + v24;
        if (a4 == NULL || (int32_t)a4->f0x8_32 <= v9) {
            v26 = v8;
        } else {
            v26 = a4->f0x0_64 + v24;
        }
        if ((v2 & 0x80) != 0) {
            v27 = (struct s_1403cb550_32 *)this->f0xc8_64;
            if ((uint32_t)VCALL(v27, 86)(v27, v25, v26, 0) /* likely */ != 0) goto L_b26;
        }
        v28 = (struct s_1403cb550_32 *)this->f0xc8_64;
        VCALL(v28, 89)(v28, a2, v25, v26, v1, v2 | 2, v3) /* likely */;
    L_b26:
        if (v13 < (int32_t)a3->f0x8_32) goto continue_1403cb621;
        if (v13 < 1) {
            return;
        }
        v29 = a2->f0x8_32;
        v30 = a2->f0xc_32;
        v31 = v29 < 1;
        v32 = v29 + ((uint32_t)v31 + 1);
        a2->f0x8_32 = v32;
        if (v32 > v30) {
            v33 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v30, 2);
            a2->f0xc_32 = v33;
            v34 = a2->f0x0_64;
            if (v34 != 0 || (int32_t)v33 >= 1) {
                a2->f0x0_64 = sub_140324c10(v34, (uint32_t)(v33 << 1), 8) /* likely */;
            }
        }
        v35 = (int64_t)(v31 ? 0 : v29 - 1) << 1;
        *(uint16_u *)(a2->f0x0_64 + v35) = v4 ? 41 : 93;
        *(uint16_u *)(a2->f0x0_64 + v35 + 2) = 0;
        return;
    continue_1403cb621:
        v9 = v13;
        v10 = v10 + v7;
    }
}
