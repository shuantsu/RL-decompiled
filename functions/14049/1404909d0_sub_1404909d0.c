/* sub_1404909d0 @ 0x1404909d0
 * 813 bytes, 47 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404909ff (indirect)
 *   0x140490a2e (indirect)
 *   0x140490a6f (indirect)
 *   0x140490a8c (indirect)
 *   0x140490a95 sub_140498250
 *   0x140490ae6 sub_1402d7bd0
 *   0x140490b06 sub_140324c10
 *   0x140490b16 sub_1402d58b0
 *   0x140490b78 sub_140560d70
 *   0x140490b8f sub_140560bf0
 *   0x140490baf sub_140565ac0
 *   0x140490bbc sub_14057a1e0
 *   0x140490c1f (indirect)
 *   0x140490c3c (indirect)
 *   0x140490c6b sub_1402d86e0
 *   0x140490c98 sub_140560d70
 *   0x140490caf sub_140560bf0
 *   0x140490cd0 sub_140565ac0
 *   0x140490cdd sub_14057a1e0
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404909d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404909d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404909d0_1) == 56, "");

struct s_1404909d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404909d0_0) == 84, "");

struct s_1404909d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140565ac0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404909d0_32) == 16, "");

struct s_1404909d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404909d0_33) == 28, "");

struct s_140565ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404909d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404909d0_34) == 28, "");

struct s_1404909d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404909d0_35) == 28, "");

struct s_14057a1e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404909d0 sub_1404909d0 (813 bytes)
// likely: the result (heuristic)
struct s_1404909d0_0 *sub_1404909d0(struct s_1404909d0_0 *a1, struct s_1404909d0_1 *a2)
{
    uint32_t v1, v17, v23;
    uint64_t v2, v11, v20, v21, v22, v25, v27;
    int32_t v3, v4, v5, v12, v13, v15, v16, v18, v19, v26, v31;
    void *v6, *v8, *v14;
    struct s_1404909d0_35 *v7;
    struct s_14057a1e0_0 *v9;
    struct s_140565ac0_0 *v10;
    struct s_1404909d0_32 *v24;
    struct s_1404909d0_33 *v28;
    struct s_140565ac0_0 *v29, *v30;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 24, (int64_t)(int32_t)a2->f0xc_32 * 24) /* likely */;
    VCALL(a1, 6)(a1, (int64_t)((int32_t)a2->f0x28_32 / 32) << 2, (int64_t)((int32_t)a2->f0x2c_32 / 32) << 2) /* likely */;
    if (a1->f0x18_32 == 0) {
        v1 = a1->f0x50_32;
        *(uint32_u *)shadow_0 = a2->f0x8_32 - a2->f0x34_32;
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_0[3];
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        local_68 = (uint64_t)a2;
        local_60 = 0;
        local_5c = 1;
        local_58 = (uint64_t)a2 + 16;
        local_50 = 0xffffffff;
        *(uint64_u *)local_4c = 0;
        if (a2->f0x28_32 == 0) {
            v5 = 0;
        L_b36:
            if (v5 < 0 || v5 >= *(int32_u *)(local_58 + 24)) {
                return a1;
            }
            v6 = (void *)(*(uint64_u *)local_68 + (int64_t)v5 * 24);
            v7 = (struct s_1404909d0_35 *)sub_140560d70(a1, v6);
            v8 = v6 + 8;
            shadow_1 = *(uint64_u *)v8;
            sub_140560bf0(v7, &shadow_1);
            if (v7->f0x18_32 != 0) {
                v9 = *(ptr_u *)v8;
                v10 = (struct s_140565ac0_0 *)shadow_1;
                if ((void *)v9 != v10) {
                    *(ptr_u *)v8 = v10;
                    if (v10 != NULL) {
                        sub_140565ac0(v10);
                    }
                    if (v9 != NULL) {
                        sub_14057a1e0(v9);
                    }
                }
            }
            local_50 = local_50 & ~local_5c;
        }
        sub_1402d86e0(&local_60);
        v5 = *(uint32_u *)local_4c;
        goto L_b36;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v11 = (uint64_t)&shadow_0[3];
        v12 = 3;
        do {
            VCALL(a1, 1)(a1, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    sub_140498250(a2, *(uint32_u *)shadow_0);
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v14 = (void *)a2 + 16;
    v15 = 0;
    do {
        v16 = a2->f0x34_32;
        if (v16 < 1) {
            v17 = a2->f0x8_32;
            v18 = a2->f0xc_32;
            v19 = v17 + 1;
            a2->f0x8_32 = v19;
            if (v19 > v18) {
                v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 24);
                a2->f0xc_32 = v20;
                v21 = a2->f0x0_64;
                if (v21 != 0 || (int32_t)v20 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 * 3) << 3, 8) /* likely */;
                }
            }
            sub_1402d58b0(v14, 1);
            v22 = v17;
        } else {
            v22 = (int32_t)a2->f0x30_32;
            v23 = *(uint32_u *)(a2->f0x0_64 + v22 * 24);
            a2->f0x34_32 = v16 - 1;
            a2->f0x30_32 = v23;
        }
        v24 = (struct s_1404909d0_32 *)(a2->f0x0_64 + (int64_t)(int32_t)v22 * 24);
        v25 = a2->f0x20_64;
        if ((int32_t)v22 > -1) {
            v26 = v22;
        } else {
            v26 = v22 + 31;
        }
        v27 = ((v25 == 0 ? (uint64_t)v14 : 0) | v25) + ((int64_t)(v26 >> 5) << 2);
        *(uint32_u *)v27 = *(uint32_u *)v27 | shl32(1, (uint8_t)((uint32_t)v22 & 0x1f));
        if (v24 != NULL) {
            v24->f0x8_64 = 0;
            *(uint32_u *)((void *)v24 + 16) = 0xffffffff;
        }
        v28 = (struct s_1404909d0_33 *)sub_140560d70(a1, v24);
        shadow_1 = v24->f0x8_64;
        sub_140560bf0(v28, &shadow_1);
        if (v28->f0x18_32 == 0) goto continue_b26;
        v29 = (struct s_140565ac0_0 *)v24->f0x8_64;
        v30 = (struct s_140565ac0_0 *)shadow_1;
        if (v29 == v30) goto continue_b26;
        v24->f0x8_64 = (uint64_t)v30;
        if (v30 != NULL) {
            sub_140565ac0(v30);
        }
        if (v29 != NULL) {
            sub_14057a1e0(v29);
        }
    continue_b26:
        v31 = v15 + 1;
        v15 = v31;
    } while (v15 < *(int32_u *)shadow_0);
    return a1;
}
