/* class_141ce8028::vf8 @ 0x14092b4a0
 * name: class_141ce8028::vf8 (vtable); C name class_141ce8028__vf8
 * 854 bytes, 37 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092b55f (indirect)
 *   0x14092b5cf (indirect)
 *   0x14092b657 sub_1403a3420
 *   0x14092b771 (indirect)
 *   0x14092b7e5 __security_check_cookie
 * structure: 23 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ce8028 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: i64@rax class_141ce8028__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14092b4a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b4a0_1) == 28, "");

struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64, f0x88_64, f0x90_32 */

struct s_14092b4a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b4a0_32) == 28, "");

struct s_14092b4a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b4a0_33) == 312, "");

struct s_14092b4a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[108];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b4a0_34) == 324, "");

struct s_14092b4a0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092b4a0_35) == 8, "");

// 0x14092b4a0 class_141ce8028__vf8 (854 bytes)
// likely: the result (heuristic)
uint64_t class_141ce8028__vf8(struct class_141ce8028 *this, struct s_14092b4a0_1 *a2)
{
    struct s_14092b4a0_33 *v1;
    struct s_14092b4a0_32 *v2;
    uint64_t v3, v4, v6, v10, v12, v18, v21, v22, v24, v26, v27, v31, v32, v34, v38, v39;
    struct s_14092b4a0_1 *v5;
    struct s_14092b4a0_34 *v7;
    void *v8, *v9, *v15, *v16, *v17, *v20, *v25, *v29, *v40, *v42;
    int32_t v11, v13, v23, v30, v35, v41, v43;
    uint32_t v14, v28, v33;
    struct s_14092b4a0_35 *v19;
    int64_t v36, v37;
    uint8_t local_a8[48];
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_14092b4a0_33 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_a8);
    v2 = (struct s_14092b4a0_32 *)(((int64_t)(int32_t)a2->f0x0_32 << 5) + this->f0x8_64);
    local_58 = (uint64_t)this;
    local_60 = (uint64_t)v2;
    if (v2->f0x18_32 == 0) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)((void *)v2 + 16) != 0) {
        return (uint64_t)v1;
    }
    local_78 = 0;
    if ((int32_t)this->f0x90_32 < 1) {
        return (uint64_t)v1;
    }
    local_68 = 0;
    local_70 = 0;
    v3 = 0;
    v4 = 0;
    v5 = a2;
    do {
        v1 = (struct s_14092b4a0_33 *)this->f0x68_64;
        v6 = this->f0x88_64 + v3;
        v7 = *(ptr_u *)(v4 + v1->f0x130_64);
        if (v2->f0x18_32 != 0) {
            v8 = (void *)(v6 + 80);
            if (*(uint64_u *)(v6 + 120) == 0) {
                v1 = (struct s_14092b4a0_33 *)VCALL(v8, 6)(v8, v5, v4, v3) /* likely */;
                v4 = local_68;
                v3 = local_70;
            }
        }
        v9 = (void *)(v6 + 120);
        v10 = *(uint64_u *)v9;
        if (v10 == 0) goto continue_b33;
        v11 = v2->f0x14_32;
        if (v11 < 0 || v11 >= (int32_t)v7->f0x140_32) {
            v1 = (struct s_14092b4a0_33 *)(uint64_t)v11;
            goto continue_b33;
        }
        v12 = (int64_t)v11 * 232 + v7->f0x138_64;
        v13 = *(uint32_u *)(v12 + 64);
        if (v13 < 1) {
            v1 = (struct s_14092b4a0_33 *)(uint64_t)(uint32_t)v13;
            goto continue_b33;
        }
        v14 = v7->f0x54_32;
        if ((uint32_t)v13 != v14) {
            v1 = (struct s_14092b4a0_33 *)(uint64_t)(uint32_t)v13;
            goto continue_b33;
        }
        v15 = *(ptr_u *)&g_1424f43b0;
        v16 = (void *)VCALL(v15, 29)(v15, v10, 0, v14 << 3, 0) /* likely */;
        if (a2->f0x18_32 != 0) {
            v17 = (void *)v7->f0xc0_64;
            if (v14 != 0) {
                v18 = (int32_t)v7->f0xc8_32;
                v19 = v17 + 8;
                v20 = v16;
                v21 = v14;
                do {
                    *(uint32_u *)v20 = v19->f0x4_32;
                    *(uint32_u *)(v20 + 4) = v19->f0x0_32;
                    v19 = (void *)v19 + v18;
                    v20 = v20 + 8;
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
        }
        if ((int32_t)a2->f0x10_32 >= 1) {
            v22 = 0;
            v23 = 0;
            do {
                v24 = *(uint64_u *)(v22 + a2->f0x8_64);
                v25 = (void *)(v12 + 152);
                if (*(uint32_u *)v25 == 0) goto continue_b30;
                local_50 = v24;
                v26 = sub_1403a3420(&local_50, 8, 0);
                v27 = *(uint64_u *)(v12 + 144);
                v28 = *(uint32_u *)(((v27 == 0 ? v12 + 136 : 0) | v27) + ((((int64_t)*(int32_u *)v25 - 1) & (int32_t)v26) << 2));
                if (v28 == -1) goto continue_b30;
                v29 = *(ptr_u *)(v12 + 80);
                v30 = v28;
                for (;;) {
                    v31 = ((int64_t)v30 << 5) + (uint64_t)v29;
                    v32 = *(uint64_u *)v31;
                    if ((uint32_t)v32 == (uint32_t)v24 && (uint32_t)(v32 >> 32) == (uint32_t)(v24 >> 32)) break;
                    v33 = *(uint32_u *)(v31 + 24);
                    if (v33 == -1) goto continue_b30;
                    v30 = v33;
                }
                if (v30 == -1) goto continue_b30;
                v34 = v31 == 0 ? 0 : v31 + 8;
                if (v34 == 0) goto continue_b30;
                v35 = *(uint32_u *)(v34 + 8);
                if (v35 < 1) goto continue_b30;
                v36 = 0;
                do {
                    v37 = v36 + 1;
                    v38 = (int64_t)*(int32_u *)(*(uint64_u *)v34 + (v36 << 2)) << 3;
                    v39 = *(uint64_u *)(v12 + 56) + v38;
                    v40 = v16 + v38;
                    *(uint8_t *)v40 = *(uint8_t *)v39;
                    *(uint8_t *)(v40 + 4) = *(uint8_t *)(v39 + 4);
                    *(uint8_t *)(v40 + 1) = *(uint8_t *)(v39 + 1);
                    *(uint8_t *)(v40 + 5) = *(uint8_t *)(v39 + 5);
                    *(uint8_t *)(v40 + 2) = *(uint8_t *)(v39 + 2);
                    *(uint8_t *)(v40 + 6) = *(uint8_t *)(v39 + 6);
                    *(uint8_t *)(v40 + 3) = *(uint8_t *)(v39 + 3);
                    *(uint8_t *)(v40 + 7) = *(uint8_t *)(v39 + 7);
                    v36 = v37;
                } while (v36 < v35);
            continue_b30:
                v41 = v23 + 1;
                v22 = v22 + 8;
                v23 = v41;
            } while (v23 < (int32_t)a2->f0x10_32);
            v2 = (struct s_14092b4a0_32 *)local_60;
        }
        v42 = *(ptr_u *)&g_1424f43b0;
        v1 = (struct s_14092b4a0_33 *)VCALL(v42, 30)(v42, *(uint64_u *)v9) /* likely */;
        v3 = local_70;
        v4 = local_68;
    continue_b33:
        v3 = v3 + 352;
        this = (struct class_141ce8028 *)local_58;
        v43 = local_78 + 1;
        v4 = v4 + 8;
        local_78 = v43;
        local_70 = v3;
        local_68 = v4;
        v5 = (struct s_14092b4a0_1 *)(uint64_t)(uint32_t)v43;
    } while (v43 < (int32_t)this->f0x90_32);
    return (uint64_t)v1;
}
