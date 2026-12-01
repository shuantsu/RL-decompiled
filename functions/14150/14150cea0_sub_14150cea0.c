/* sub_14150cea0 @ 0x14150cea0
 * 685 bytes, 30 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150cec7 sub_1413741d0
 *   0x14150ced7 sub_1413741d0
 *   0x14150cf0c sub_1413758c0
 *   0x14150cf68 sub_1413c4fb0
 *   0x14150cfaa sub_1413c4fb0
 *   0x14150cfd0 (indirect)
 *   0x14150cfdd sub_1413c5580
 *   0x14150cfec sub_1414e77a0
 *   0x14150cffa sub_1413c5580
 *   0x14150d003 sub_1413751b0
 *   0x14150d00c sub_1413751b0
 *   0x14150d02e sub_141374ba0
 *   0x14150d03a sub_1413759d0
 *   0x14150d053 sub_141375990
 *   0x14150d089 sub_1413c4fb0
 *   0x14150d0cb sub_1413c4fb0
 *   0x14150d0f1 (indirect)
 *   0x14150d0fe sub_1413c5580
 *   0x14150d10d sub_1414e77a0
 *   0x14150d11b sub_1413c5580
 *   0x14150d12e sub_1413743b0
 *   0x14150d137 sub_1413743b0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14150cea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150cea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14150cea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cea0_0) == 240, "");

struct s_14150cea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cea0_32) == 28, "");

struct s_14150cea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150cea0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cea0_33) == 48, "");

struct s_14150cea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150cea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cea0_34) == 32, "");

struct s_14150cea0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cea0_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150cea0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cea0_36) == 28, "");

struct s_14150cea0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cea0_37) == 28, "");

struct s_14150cea0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cea0_38) == 28, "");

struct s_14150cea0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cea0_39) == 28, "");

struct s_14150cea0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150cea0_40) == 28, "");

// 0x14150cea0 sub_14150cea0 (685 bytes)
// likely: the result (heuristic)
int8_t sub_14150cea0(struct s_14150cea0_0 *a1, void *a2, void *a3)
{
    uint64_t rbx; // = rbx at entry
    struct s_14150cea0_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v13, v14, v15;
    uint32_t v3, v11, v12, v18, v19;
    struct s_14150cea0_36 *v6;
    struct s_14150cea0_37 *v9;
    struct s_14150cea0_38 *v10;
    struct s_14150cea0_39 *v16;
    struct s_14150cea0_40 *v17;
    uint8_t v20;
    uint8_t local_b8;
    uint64_t local_b0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1413741d0(&local_90, *(uint64_u *)&g_14251f348);
    sub_1413741d0(&local_60, *(uint64_u *)&g_14251f348);
    if ((*(uint64_u *)(*(uint64_u *)a3 & 0xfffffffffffffffc) & 0x7fffffffffffffff) != 0) {
        v1 = (struct s_14150cea0_32 *)((rbx & 0xffffffffffffff00) | 1);
        v2 = sub_1413758c0(a3, 0, local_98);
        while ((uint32_t)v2 != 0) {
            v3 = (uint32_t)v2 == 13 ? 10 : (uint32_t)v2;
            if (v3 != 38) {
                if ((uint8_t)(uint64_t)v1 == 0) {
                    v4 = (uint64_t)&local_60;
                } else {
                    if (v3 == 61) {
                        v1 = (struct s_14150cea0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 0);
                        goto continue_b18;
                    }
                    v4 = (uint64_t)&local_90;
                }
                sub_141374ba0(v4, v3);
            } else {
                v5 = local_60;
                v6 = (struct s_14150cea0_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), v5 != 0 ? v5 : (uint64_t)&g_141f45ceb, local_58);
                v6->f0x18_32 = v6->f0x18_32 + 1;
                local_b0 = (uint64_t)v6;
                local_b8 = 5;
                v6->f0x18_32 = v6->f0x18_32 + 1;
                v7 = local_90;
                v8 = local_88;
                shadow_2 = 0;
                v9 = (struct s_14150cea0_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), v7 != 0 ? v7 : (uint64_t)&g_141f45ceb, v8);
                shadow_3 = (uint64_t)v9;
                v9->f0x18_32 = v9->f0x18_32 + 1;
                VCALL(a2, 3)(a2, a1, &shadow_3, &local_b8, &shadow_2) /* likely */;
                v10 = (struct s_14150cea0_38 *)shadow_3;
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 == 1) {
                    sub_1413c5580(v10);
                }
                if (local_b8 >= 5) {
                    sub_1414e77a0(&local_b8);
                }
                v12 = v6->f0x18_32;
                v6->f0x18_32 = v12 - 1;
                if (v12 == 1) {
                    sub_1413c5580(v6);
                }
                sub_1413751b0(&local_90);
                sub_1413751b0(&local_60);
                v1 = (struct s_14150cea0_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
            }
        continue_b18:
            v2 = sub_1413759d0(a3, local_98);
        }
        if (sub_141375990(&local_90) != 0) {
            v13 = local_60;
            v1 = (struct s_14150cea0_32 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), v13 != 0 ? v13 : (uint64_t)&g_141f45ceb, local_58);
            v1->f0x18_32 = v1->f0x18_32 + 1;
            local_b0 = (uint64_t)v1;
            local_b8 = 5;
            v1->f0x18_32 = v1->f0x18_32 + 1;
            v14 = local_90;
            v15 = local_88;
            shadow_2 = 0;
            v16 = (struct s_14150cea0_39 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), v14 != 0 ? v14 : (uint64_t)&g_141f45ceb, v15);
            shadow_3 = (uint64_t)v16;
            v16->f0x18_32 = v16->f0x18_32 + 1;
            VCALL(a2, 3)(a2, a1, &shadow_3, &local_b8, &shadow_2) /* likely */;
            v17 = (struct s_14150cea0_40 *)shadow_3;
            v18 = v17->f0x18_32;
            v17->f0x18_32 = v18 - 1;
            if (v18 == 1) {
                sub_1413c5580(v17);
            }
            if (local_b8 >= 5) {
                sub_1414e77a0(&local_b8);
            }
            v19 = v1->f0x18_32;
            v1->f0x18_32 = v19 - 1;
            if (v19 == 1) {
                sub_1413c5580(v1);
            }
        }
        v20 = 1;
    } else {
        v20 = 0;
    }
    sub_1413743b0(&local_60);
    sub_1413743b0(&local_90);
    return v20;
}
