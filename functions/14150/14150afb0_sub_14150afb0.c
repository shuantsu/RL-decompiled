/* sub_14150afb0 @ 0x14150afb0
 * 755 bytes, 45 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150aff7 (indirect)
 *   0x14150b024 sub_1414cc6a0
 *   0x14150b057 sub_1414f4940
 *   0x14150b088 sub_141517940
 *   0x14150b099 sub_1414d64f0
 *   0x14150b0ae sub_141517940
 *   0x14150b0be sub_1414d64f0
 *   0x14150b0d3 sub_141517940
 *   0x14150b0e4 sub_1414d64f0
 *   0x14150b107 sub_141517940
 *   0x14150b118 sub_1414d64f0
 *   0x14150b127 sub_1414e77a0
 *   0x14150b132 (indirect)
 *   0x14150b14c (indirect)
 *   0x14150b1f5 (indirect)
 *   0x14150b1fc class_14201a6a0::~class_14201a6a0
 *   0x14150b209 sub_1414e77a0
 *   0x14150b21e sub_1415147e0
 *   0x14150b230 sub_1414d8df0
 *   0x14150b23d sub_14135f720
 *   0x14150b282 sub_1414e77a0
 *   0x14150b291 sub_1414e77a0
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: i8@rax sub_14150afb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150afb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150afb0_32) == 16, "");

struct s_14150afb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150afb0_0) == 96, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14150afb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150afb0_35 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[188];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150afb0_1) == 241, "");

struct s_14150afb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150afb0_33) == 32, "");

struct s_14150afb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150afb0_34) == 16, "");

struct s_14150afb0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150afb0_35) == 1, "");

struct s_14150afb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150afb0_36) == 110, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

// 0x14150afb0 sub_14150afb0 (755 bytes)
// likely: the result (heuristic)
int8_t sub_14150afb0(struct s_14150afb0_0 *a1, struct s_14150afb0_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    struct s_14150afb0_32 *rbx; // = rbx at entry
    void *v1, *v2, *v5, *v7, *v18, *v22;
    uint8_t v3, v8;
    struct s_14150afb0_34 *v4;
    int64_t v6;
    struct s_14150afb0_35 *v9, *v10, *v11, *v13, *v25;
    struct s_14150afb0_33 *v12;
    struct s_14150afb0_36 *v14;
    bool v15;
    uint64_t v16, v19, v20, v23;
    uint32_t v17, v21, v24;
    uint8_t local_a8;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint128_t local_70;
    uint8_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48;

    v1 = (void *)a1->f0x20_64;
    local_48 = 0;
    VTCALL(v1, 4)((void *)a1 + 32, a2, a3, &local_48) /* likely */;
    v2 = (void *)a1->f0x58_64;
    v3 = a2->f0xf0_8;
    local_a8 = 0;
    if (v3 < 7) {
        v4 = (struct s_14150afb0_34 *)sub_1414f4940(v2, a3);
    } else {
        rbx = *(ptr_u *)v2;
        if (rbx == NULL) {
            v5 = NULL;
            v4 = (struct s_14150afb0_34 *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
        } else {
            v6 = sub_1414cc6a0(v2, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & rbx->f0x8_64);
            if (v6 < 0) {
                v7 = NULL;
            } else {
                v7 = (void *)rbx + (((v6 << 3) + 3 + v6) << 3);
            }
            v4 = (struct s_14150afb0_34 *)(v7 == NULL ? 0 : (uint64_t)v7 + 8);
        }
    }
    if (v4 == NULL || a1->f0x58_64 == 0) {
        v8 = 0;
    } else {
        a2->f0x8_64 = a2->f0x8_64 + 32;
        if (a2->f0x8_64 >= a2->f0x18_64) {
            sub_141517940((void *)a2 + 8);
        }
        v9 = (struct s_14150afb0_35 *)a2->f0x8_64;
        if (v9 != NULL) {
            sub_1414d64f0(v9, (void *)v4 + 24);
        }
        a2->f0x8_64 = a2->f0x8_64 + 32;
        if (a2->f0x8_64 >= a2->f0x18_64) {
            sub_141517940((void *)a2 + 8);
        }
        v10 = (struct s_14150afb0_35 *)a2->f0x8_64;
        if (v10 != NULL) {
            sub_1414d64f0(v10, a4);
        }
        a2->f0x8_64 = a2->f0x8_64 + 32;
        if (a2->f0x8_64 >= a2->f0x18_64) {
            sub_141517940((void *)a2 + 8);
        }
        v11 = (struct s_14150afb0_35 *)a2->f0x8_64;
        if (v11 != NULL) {
            sub_1414d64f0(v11, &local_48);
        }
        v12 = *(ptr_u *)a3;
        local_80 = (uint64_t)v12;
        *(uint8_t *)local_88 = 5;
        v12->f0x18_32 = v12->f0x18_32 + 1;
        a2->f0x8_64 = a2->f0x8_64 + 32;
        if (a2->f0x8_64 >= a2->f0x18_64) {
            sub_141517940((void *)a2 + 8);
        }
        v13 = (struct s_14150afb0_35 *)a2->f0x8_64;
        if (v13 == NULL) {
            sub_1414e77a0(local_88);
        } else {
            sub_1414d64f0(v13, local_88);
            if (*(uint8_t *)local_88 >= 5) {
                sub_1414e77a0(local_88);
            }
        }
        v14 = (struct s_14150afb0_36 *)VCALL(a1, 7)(a1) /* likely */;
        v15 = v14 == NULL;
        if (v15) {
            v16 = a2->f0x8_64 - a2->f0x10_64;
            v17 = (a2->f0x30_32 << 5) - 32;
            *(ptr_u *)local_88 = (void *)&g_14201a6a0;
            local_4c = v17 + (uint32_t)(v16 >> 5);
            local_80 = (uint64_t)&local_a8;
            local_78 = (uint64_t)&a1->f0x20_64;
            local_60 = 0;
        } else {
            v14->f0x8_32 = v14->f0x8_32 + 1;
            v18 = (void *)v14 + ((uint64_t)v14->f0x6d_8 << 2);
            v19 = VCALL(v18, 1)(v18) /* likely */;
            v20 = a2->f0x8_64 - a2->f0x10_64;
            v21 = a2->f0x30_32 << 5;
            *(ptr_u *)local_88 = (void *)&g_14201a6a0;
            local_80 = (uint64_t)&local_a8;
            local_60 = 0;
            local_4c = v21 - 32 + (uint32_t)(v20 >> 5);
            local_78 = v19 == 0 ? 0 : v19 + 8;
        }
        v22 = (void *)v4->f0x0_64;
        v23 = v4->f0x8_64;
        local_70 = 0;
        local_58 = (uint64_t)a2;
        local_50 = 4;
        VCALL(v22, 10)(v22, local_88, v23, 0) /* likely */;
        class_14201a6a0__dtor((struct class_14201a6a0 *)local_88);
        v24 = 4;
        do {
            v25 = (struct s_14150afb0_35 *)a2->f0x8_64;
            if (v25->f0x0_8 >= 5) {
                sub_1414e77a0(v25);
            }
            a2->f0x8_64 = a2->f0x8_64 - 32;
            if (a2->f0x8_64 < a2->f0x10_64) {
                sub_1415147e0((void *)a2 + 8);
            }
            v24 = v24 - 1;
        } while (v24 != 0);
        sub_1414d8df0(a5, &local_a8);
        if (!v15) {
            sub_14135f720(v14);
        }
        v8 = 1;
    }
    if (local_a8 >= 5) {
        sub_1414e77a0(&local_a8);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    return v8;
}
