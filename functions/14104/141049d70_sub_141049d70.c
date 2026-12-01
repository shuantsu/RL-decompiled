/* sub_141049d70 @ 0x141049d70
 * 1031 bytes, 45 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141049d96 sub_14100c6e0
 *   0x141049dcb void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141049e10 __chkstk
 *   0x141049e57 sub_1410473a0
 *   0x141049e7f sub_141060990
 *   0x141049e8d sub_1410608d0
 *   0x141049eba memset (import)
 *   0x141049ec8 memset (import)
 *   0x141049f03 memset (import)
 *   0x141049f20 sub_14104b8e0
 *   0x14104a0e6 sub_140fa8530
 *   0x14104a142 memcpy (import)
 *   0x14104a161 void AK::MemoryMgr::Free(int, void*)
 * structure: 25 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141049d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100c6e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141049d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_0) == 308, "");

struct s_141049d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_32) == 40, "");

struct s_141049d70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_33) == 16, "");

struct s_141049d70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_34) == 188, "");

struct s_141049d70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_35) == 248, "");

struct s_141049d70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_36) == 248, "");

struct s_141049d70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_37) == 248, "");

struct s_141049d70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_38) == 248, "");

struct s_141049d70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_39) == 248, "");

struct s_141049d70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_40) == 185, "");

struct s_140fa8530_1; /* likely: accessed elsewhere (types.h) */

struct s_141049d70_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[55];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049d70_41) == 73, "");

// 0x141049d70 sub_141049d70 (1031 bytes)
// likely: that there is no result (heuristic)
void sub_141049d70(struct s_141049d70_0 *a1, void *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t v1, v4, v7, v8, v12, v17, v19, v20, v27, v28, v30, v34, v36, v44;
    uint32_t v2, v5, v9, v11, v13, v15, v18, v21, v22, v25, v26, v29, v31, v32, v33, v35, v37, v38, v39,
        v40, v42, v45, v47;
    uint8_t v3, v16, v46;
    void *v6, *v14, *v23, *v41;
    struct s_141049d70_32 *v10;
    struct s_141049d70_33 *v24;
    struct s_141049d70_41 *v43;
    uint8_t local_98[32];
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = sub_14100c6e0(a1, local_78);
    v2 = a1->f0x130_32;
    shadow_2 = 0;
    local_58 = 0;
    v3 = *(uint8_t *)v1;
    shadow_3 = v3;
    *(uint64_u *)local_50 = 0;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = AK__MemoryMgr__Malloc(0, (uint64_t)v2 << 4) /* likely */;
        if (v4 == 0) goto L_b42;
        local_58 = v4;
        *(uint32_u *)&local_50[4] = v2;
    }
    v5 = a1->f0x130_32;
    v6 = (void *)a1->f0x128_64;
    local_60 = (uint64_t)v6;
    local_68 = v5;
    v7 = (uint64_t)v5 + 15;
    if (v7 <= v5) {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = (uint64_t)local_98 - (v7 & 0xfffffffffffffff0) + 32;
    local_70 = v8;
    if (v5 == 0) {
        v9 = 0;
    } else {
        v10 = v6 + 224;
        v11 = shadow_2;
        v12 = v5;
        do {
            *(uint8_t *)v8 = 0;
            v13 = v10->f0x24_32;
            v14 = (void *)v10 - 40;
            if ((uint8_t)v13 != *(uint8_t *)v14) {
                if ((uint32_t)sub_1410473a0(v14, v13) != 1) goto continue_b19;
                v15 = *(uint32_u *)((void *)v10 - 48);
                if ((v15 & 0xf00) != 768) {
                    v16 = v15;
                } else {
                    v16 = *(uint32_u *)v14;
                }
                v17 = v16;
                sub_141060990(v10);
                if ((uint32_t)sub_1410608d0(v10, (uint8_t)v13, v17) != 1) goto continue_b19;
                v18 = ((uint32_t)(v17 + 7) & 0xfffffff8) * (uint8_t)v13;
                if (v18 != 0) {
                    v19 = (uint64_t)v18 << 2;
                    memset(v10->f0x18_64, 0, v19) /* likely */;
                    memset(v10->f0x10_64, 0, v19) /* likely */;
                }
                *(uint8_t *)v8 = 1;
            }
            if (v10->f0x0_64 == 0) goto continue_b19;
            v20 = v10->f0x18_64;
            v10->f0x18_64 = v10->f0x10_64;
            v10->f0x10_64 = v20;
            v21 = (uint8_t)*(uint32_u *)v14;
            v22 = ((uint32_t)((uint64_t)v3 + 7) & 0xfffffff8) * v21;
            if (v22 != 0) {
                memset(v20, 0, (uint64_t)v22 << 2) /* likely */;
            }
            v23 = (void *)v10 - 224;
            v24 = (struct s_141049d70_33 *)sub_14104b8e0(&local_58, *(uint64_u *)v23, &shadow_2);
            v24->f0x0_64 = *(uint64_u *)v23;
            v24->f0x8_64 = (uint64_t)v23;
            v11 = v11 + v21;
        continue_b19:
            v8 = v8 + 1;
            v10 = (void *)v10 + 264;
            v12 = v12 - 1;
        } while (v12 != 0);
        v4 = local_58;
        shadow_2 = v11;
        v9 = shadow_2;
        v8 = local_70;
    }
    v25 = v3 < v9 ? (uint32_t)v3 : v9;
    shadow_2 = v25;
    if (v25 != 0) {
        v26 = 0;
        v27 = v3;
        v28 = 0;
        v29 = v25;
        do {
            v30 = v4 + ((uint64_t)v26 << 4) + 8;
            v31 = (uint32_t)v27 - (uint32_t)v28;
            v32 = (uint8_t)*(uint32_u *)(*(uint64_u *)v30 + 184);
            v33 = v32 >= v31 ? v31 : v32;
            if (v33 < 4) {
                v34 = 0;
            } else {
                v35 = (uint32_t)(v27 + 7) >> 3;
                v36 = (uint32_t)(v28 + 2);
                v37 = 0;
                do {
                    v38 = v37 + 4;
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v30 + 240) + ((((v35 * v37) << 3) + (uint64_t)(uint32_t)(v36 - 2)) << 2)) = 0x3f800000;
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v30 + 240) + (((((uint32_t)(v36 + ~(uint32_t)v28) * v35) << 3) + (uint64_t)(uint32_t)(v36 - 1)) << 2)) = 0x3f800000;
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v30 + 240) + ((((((uint32_t)v36 - (uint32_t)v28) * v35) << 3) + (uint64_t)(uint32_t)v36) << 2)) = 0x3f800000;
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v30 + 240) + (((((uint32_t)(1 - (uint32_t)v28 + v36) * v35) << 3) + (uint64_t)(uint32_t)(v36 + 1)) << 2)) = 0x3f800000;
                    v36 = (uint32_t)v36 + 4;
                    v37 = v38;
                } while (v37 < v33 - 3);
                v34 = v38;
                v27 = shadow_3;
                v29 = shadow_2;
            }
            if ((uint32_t)v34 >= v33) goto continue_b29;
            do {
                v39 = (uint32_t)v34 + 1;
                *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v30 + 240) + (((uint32_t)(v34 + v28) + (uint64_t)(((uint32_t)(v27 + 7) & 0xfffffff8) * (uint32_t)v34)) << 2)) = 0x3f800000;
                v34 = v39;
            } while (v39 < v33);
        continue_b29:
            v40 = (uint32_t)v28 + *(uint8_t *)(*(uint64_u *)v30 + 184);
            v26 = v26 + 1;
            v28 = v40;
        } while (v40 < v29);
        v8 = local_70;
    }
    v41 = (void *)shadow_1;
    if (v41 != NULL) {
        sub_140fa8530(v41, shadow_0);
    }
    v42 = local_68;
    if (v42 != 0) {
        v43 = (struct s_141049d70_41 *)(local_60 + 184);
        v44 = v42;
        do {
            if (*(uint8_t *)v8 == 0 || v43->f0x48_8 == 0) goto continue_b41;
            v45 = *(uint32_u *)((void *)v43 - 8);
            if ((v45 & 0xf00) != 768) {
                v46 = v45;
            } else {
                v46 = v43->f0x0_32;
            }
            v47 = (((uint32_t)v46 + 7) & 0xfffffff8) * v43->f0x0_8;
            if (v47 != 0) {
                memcpy(v43->f0x40_64, v43->f0x38_64, (uint64_t)v47 << 2) /* likely */;
            }
        continue_b41:
            v8 = v8 + 1;
            v43 = (void *)v43 + 264;
            v44 = v44 - 1;
        } while (v44 != 0);
    }
L_b42:
    if (v4 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}
