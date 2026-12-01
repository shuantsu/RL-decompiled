/* sub_140486570 @ 0x140486570
 * 941 bytes, 54 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404865bf (indirect)
 *   0x1404865dc (indirect)
 *   0x1404865f4 sub_1404876b0
 *   0x140486635 sub_14038f7b0
 *   0x140486661 sub_140324c10
 *   0x14048667e memcpy (import)
 *   0x14048668a sub_140467300
 *   0x1404866a0 sub_140412b90
 *   0x1404866cf sub_140324c10
 *   0x1404866e1 sub_1402e6280
 *   0x14048671f (indirect)
 *   0x140486730 sub_140467220
 *   0x14048674a (indirect)
 *   0x140486753 sub_140467220
 *   0x14048677f (indirect)
 *   0x140486792 sub_140467290
 *   0x1404867ac (indirect)
 *   0x1404867b7 sub_140467290
 *   0x14048680d sub_140324c10
 *   0x140486829 memcpy (import)
 *   0x140486836 sub_14038f7b0
 *   0x140486849 sub_140324820
 *   0x14048686e sub_140412b90
 *   0x14048689f (indirect)
 *   0x1404868df (indirect)
 *   0x1404868fc (indirect)
 * structure: 26 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140486570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140467220_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140486570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486570_1) == 84, "");

struct s_140486570_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_140486570_32 * */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486570_0) == 28, "");

struct s_140486570_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486570_32) == 12, "");

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

// 0x140486570 sub_140486570 (941 bytes)
// likely: the result (heuristic)
uint64_t sub_140486570(struct s_140486570_0 *a1, struct s_140486570_1 *a2)
{
    uint64_t v1, v6, v7, v10, v17, v19, v22, v25, v29, v30;
    int32_t v2, v3, v8, v9, v11, v12, v15, v16, v20, v21, v23, v24, v27, v28;
    struct s_140486570_32 *v4, *v13, *v14;
    uint32_t v5, v18, v26;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint16_u *)shadow_0 = a1->f0x18_16;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_0, 2) /* likely */;
    } else {
        v1 = (uint64_t)&shadow_0[1];
        v2 = 1;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    a1->f0x18_32 = *(uint16_u *)shadow_0;
    v4 = (struct s_140486570_32 *)sub_1404876b0(a1, a2, a1);
    if (a2->f0x18_32 == 0) {
        if (a2->f0x1c_32 == 0) {
            return (uint64_t)v4;
        }
        v5 = a1->f0x18_32;
        if (v5 == 0) {
            *(uint32_u *)shadow_1 = *(uint32_u *)a1->f0x8_64;
            if (a2->f0x50_32 == 0) {
                v6 = (uint64_t)shadow_1;
                v4 = (struct s_140486570_32 *)VCALL(a2, 1)(a2, v6, 4) /* likely */;
                return (uint64_t)v4;
            }
            v7 = (uint64_t)&shadow_1[3];
            v8 = 3;
            do {
                v4 = (struct s_140486570_32 *)VCALL(a2, 1)(a2, v7, 1) /* likely */;
                v9 = v8 - 1;
                v7 = v7 - 1;
                v8 = v9;
            } while (v8 > -1);
            return (uint64_t)v4;
        }
        if (v5 == 1) {
            *(uint32_u *)shadow_1 = *(uint32_u *)a1->f0x8_64;
            if (a2->f0x50_32 == 0) {
                v6 = (uint64_t)shadow_1;
                v4 = (struct s_140486570_32 *)VCALL(a2, 1)(a2, v6, 4) /* likely */;
                return (uint64_t)v4;
            }
            v10 = (uint64_t)&shadow_1[3];
            v11 = 3;
            do {
                v4 = (struct s_140486570_32 *)VCALL(a2, 1)(a2, v10, 1) /* likely */;
                v12 = v11 - 1;
                v10 = v10 - 1;
                v11 = v12;
            } while (v11 > -1);
            return (uint64_t)v4;
        }
        if (v5 == 2) {
            v13 = (struct s_140486570_32 *)a1->f0x8_64;
            local_58 = v13->f0x0_64;
            *(uint32_u *)local_50 = v13->f0x8_32;
            v4 = (struct s_140486570_32 *)sub_140412b90(a2, &local_58) /* likely */;
            return (uint64_t)v4;
        }
        if (v5 != 3) {
            return (uint64_t)v4;
        }
        v14 = (struct s_140486570_32 *)a1->f0x8_64;
        v15 = v14->f0x8_32;
        local_58 = 0;
        *(uint32_u *)local_50 = v15;
        *(uint32_u *)&local_50[4] = v15;
        if (v15 < 1) {
            v16 = v15;
            v17 = 0;
        } else {
            v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_58 = v17;
            v16 = *(uint32_u *)local_50;
        }
        if (v16 != 0) {
            memcpy(v17, v14->f0x0_64, (int64_t)v16 << 1) /* likely */;
        }
        v4 = (struct s_140486570_32 *)sub_14038f7b0(a2, &local_58);
        *(uint64_u *)local_50 = 0;
    } else {
        v18 = a1->f0x18_32;
        if (v18 == 0) {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
                v4 = (struct s_140486570_32 *)sub_140467290(a1, *(uint32_u *)shadow_1);
                return (uint64_t)v4;
            }
            v19 = (uint64_t)&shadow_1[3];
            v20 = 3;
            do {
                VCALL(a2, 1)(a2, v19, 1) /* likely */;
                v21 = v20 - 1;
                v19 = v19 - 1;
                v20 = v21;
            } while (v20 > -1);
            v4 = (struct s_140486570_32 *)sub_140467290(a1, *(uint32_u *)shadow_1);
            return (uint64_t)v4;
        }
        if (v18 == 1) {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
                v4 = (struct s_140486570_32 *)sub_140467220(a1, *(uint32_u *)shadow_1);
                return (uint64_t)v4;
            }
            v22 = (uint64_t)&shadow_1[3];
            v23 = 3;
            do {
                VCALL(a2, 1)(a2, v22, 1) /* likely */;
                v24 = v23 - 1;
                v22 = v22 - 1;
                v23 = v24;
            } while (v23 > -1);
            v4 = (struct s_140486570_32 *)sub_140467220(a1, *(uint32_u *)shadow_1);
            return (uint64_t)v4;
        }
        if (v18 == 2) {
            sub_140412b90(a2, &local_58) /* likely */;
            v25 = local_58;
            v26 = *(uint32_u *)local_50;
            a1->f0x10_32 = 0;
            if (a1->f0x14_32 != 12) {
                a1->f0x14_32 = 12;
                a1->f0x8_64 = sub_140324c10(a1->f0x8_64, 12, 8) /* likely */;
            }
            sub_1402e6280((void *)a1 + 8, 12);
            a1->f0x18_32 = 2;
            v4 = (struct s_140486570_32 *)a1->f0x8_64;
            v4->f0x0_64 = v25;
            v4->f0x8_32 = v26;
            return (uint64_t)v4;
        }
        if (v18 != 3) {
            return (uint64_t)v4;
        }
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        sub_14038f7b0(a2, &local_58);
        *(ptr_u *)shadow_1 = &local_48;
        local_48 = 0;
        v27 = *(uint32_u *)local_50;
        local_40 = v27;
        local_3c = v27;
        if (v27 < 1) {
            v28 = v27;
            v29 = 0;
        } else {
            v29 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
            local_48 = v29;
            v28 = local_40;
        }
        if (v28 != 0) {
            memcpy(v29, local_58, (int64_t)v28 << 1) /* likely */;
        }
        v4 = (struct s_140486570_32 *)sub_140467300(a1, &local_48);
        *(uint64_u *)local_50 = 0;
    }
    v30 = local_58;
    if (v30 != 0) {
        v4 = (struct s_140486570_32 *)sub_140324820(v30) /* likely */;
    }
    return (uint64_t)v4;
}
