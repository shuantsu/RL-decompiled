/* class_141f41a30::vf6 @ 0x14110d910
 * name: class_141f41a30::vf6 (vtable); C name class_141f41a30__vf6
 * 774 bytes, 43 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110d94b (indirect)
 *   0x14110d96e (indirect)
 *   0x14110d97c (indirect)
 *   0x14110d98e (indirect)
 *   0x14110d9aa sub_141113760
 *   0x14110d9e9 (indirect)
 *   0x14110d9f8 sub_14110e1e0
 *   0x14110da17 sub_14110f310
 *   0x14110da2b sub_141111c00
 *   0x14110da41 (indirect)
 *   0x14110da50 sub_141112370
 *   0x14110da6d sub_1411125a0
 *   0x14110dab5 (indirect)
 *   0x14110dabe (indirect)
 * structure: 21 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142397fc0 g_142397fc0 write 8
 * class: class_141f41a30 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f41a30 vtable_141f41a30 [code]
 * interface:
 *   signature: i32@rax class_141f41a30__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41a30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

struct s_14110d910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d910_32) == 256, "");

struct s_14110e1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14110d910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d910_33) == 8, "");

struct s_14110d910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d910_34) == 104, "");

struct s_141112370_0; /* likely: accessed elsewhere (types.h) */

struct s_14110d910_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d910_35) == 380, "");

struct s_14110d910_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d910_36) == 40, "");

struct s_14110d910_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d910_37) == 44, "");

struct s_14110d910_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d910_38) == 12, "");

// 0x14110d910 class_141f41a30__vf6 (774 bytes)
// likely: the result (heuristic)
int32_t class_141f41a30__vf6(struct class_141f41a30 *this, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v14;
    struct s_14110d910_32 *v4, *v10, *v39;
    uint32_t v5, v16, v17, v18, v20, v21, v22, v23, v25, v26, v27, v29, v30, v31, v33, v34, v35, v37,
        v38, v40, v42, v44;
    struct s_14110e1e0_0 *v6;
    struct s_14110d910_33 *v7;
    struct s_141112370_0 *v8;
    struct s_14110d910_35 *v9, *v12;
    struct s_14110d910_34 *v11;
    uint128_t v13;
    uint64_t v15, v19, v24, v28, v32, v36;
    struct s_14110d910_36 *v41;
    struct s_14110d910_37 *v43;
    struct s_14110d910_38 *v45;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    this->f0x30_64 = (uint64_t)a3;
    this->f0x20_64 = a4;
    v1 = *(ptr_u *)a3;
    shadow_3 = 0;
    shadow_0 = 0;
    VTCALL(v1, 4)(a3, 0, &shadow_3, &shadow_0) /* likely */;
    if (shadow_3 == 0) {
        return 7;
    }
    v2 = (void *)VCALL(a3, 1)(a3) /* likely */;
    v3 = (void *)VCALL(v2, 25)(v2, 1) /* likely */;
    *(uint64_u *)&g_142397fc0 = *(uint64_u *)VCALL(v3, 2)(v3, &shadow_2) /* likely */;
    v4 = (struct s_14110d910_32 *)shadow_3;
    this->f0x18_64 = (uint64_t)v4;
    if ((uint8_t)sub_141113760(v4, &shadow_2) == 0) {
        v5 = shadow_2;
        if (v5 == 0 || v5 == 1) {
            return 7;
        }
        if (v5 == 2) {
            return 64;
        }
    }
    v6 = (struct s_14110e1e0_0 *)VCALL(a2, 1)(a2, 0x91b8, 0, 0) /* likely */;
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        v7 = (struct s_14110d910_33 *)sub_14110e1e0(v6);
        this->f0x10_64 = (uint64_t)v7;
        if (v7 == NULL) {
            return 52;
        }
        sub_14110f310(v7, this->f0x18_64, 0xffffffff);
        sub_141111c00(this->f0x10_64, this->f0x20_64 + 104, 0);
        v8 = (struct s_141112370_0 *)VCALL(a2, 1)(a2, 408, 0, 0) /* likely */;
        if (v8 != NULL) {
            v9 = (struct s_14110d910_35 *)sub_141112370(v8);
            this->f0x8_64 = (uint64_t)v9;
            if (v9 == NULL) {
                return 52;
            }
            v10 = (struct s_14110d910_32 *)this->f0x18_64;
            sub_1411125a0(v9, (void *)v10 + 60, v10);
            v11 = (struct s_14110d910_34 *)this->f0x20_64;
            v12 = (struct s_14110d910_35 *)this->f0x8_64;
            *(uint128_u *)((void *)v12 + 312) = *(uint128_u *)((void *)v11 + 36);
            *(uint128_u *)((void *)v12 + 328) = *(uint128_u *)((void *)v11 + 52);
            *(uint128_u *)((void *)v12 + 344) = *(uint128_u *)((void *)v11 + 68);
            v13 = *(uint128_u *)((void *)v11 + 84);
            *(uint128_u *)((void *)v12 + 360) = v13;
            v12->f0x178_32 = v11->f0x64_32;
            v14 = (void *)VCALL(a3, 2)(a3, v13, v10) /* likely */;
            this->f0x28_64 = VCALL(v14, 1)(v14) /* likely */;
            v15 = 3;
            do {
                v16 = (uint32_t)v15 & (uint32_t)(v15 - 1);
                v15 = v16;
            } while (v16 != 0);
            v17 = *(uint32_u *)(this->f0x10_64 + 4);
            if (v17 == 1) {
                v18 = 0;
                v19 = 4;
                do {
                    v20 = v18 + 1;
                    v21 = (uint32_t)v19 & (uint32_t)(v19 - 1);
                    v18 = v20;
                    v19 = v21;
                } while (v21 != 0);
                v22 = (uint32_t)(uint8_t)v20 | 0x4100;
            } else if (v17 == 2) {
                v23 = 0;
                v24 = 3;
                do {
                    v25 = v23 + 1;
                    v26 = (uint32_t)v24 & (uint32_t)(v24 - 1);
                    v23 = v25;
                    v24 = v26;
                } while (v26 != 0);
                v22 = (uint32_t)(uint8_t)v25 | 0x3100;
            } else if (v17 == 4) {
                v27 = 0;
                v28 = 1539;
                do {
                    v29 = v27 + 1;
                    v30 = (uint32_t)v28 & (uint32_t)(v28 - 1);
                    v27 = v29;
                    v28 = v30;
                } while (v30 != 0);
                v22 = (uint32_t)(uint8_t)v29 | 0x603100;
            } else if (v17 == 5) {
                v31 = 0;
                v32 = 1543;
                do {
                    v33 = v31 + 1;
                    v34 = (uint32_t)v32 & (uint32_t)(v32 - 1);
                    v31 = v33;
                    v32 = v34;
                } while (v34 != 0);
                v22 = (uint32_t)(uint8_t)v33 | 0x607100;
            } else {
                if (v17 != 6) {
                    return 78;
                }
                v35 = 0;
                v36 = 1551;
                do {
                    v37 = v35 + 1;
                    v38 = (uint32_t)v36 & (uint32_t)(v36 - 1);
                    v35 = v37;
                    v36 = v38;
                } while (v38 != 0);
                v22 = (uint32_t)(uint8_t)v37 | 0x60f100;
            }
            v39 = (struct s_14110d910_32 *)this->f0x18_64;
            v40 = v39->f0xfc_32;
            if (v40 != 0) {
                v41 = (void *)v39 + v40;
            } else {
                v41 = NULL;
            }
            v42 = v41->f0x24_32;
            if (v42 == 0) {
                v43 = NULL;
            } else {
                v43 = (void *)v39 + v42;
            }
            v44 = f32_to_i64_trunc(v43->f0x28_f32);
            v45 = (struct s_14110d910_38 *)a5;
            v45->f0x4_32 = v22;
            v45->f0x0_32 = v44;
            v45->f0x8_32 = (v45->f0x8_32 & 0xfffd0120) | 0x50120;
            return 1;
        }
        this->f0x8_64 = 0;
    }
    return 52;
}
