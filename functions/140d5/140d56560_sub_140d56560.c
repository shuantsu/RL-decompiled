/* sub_140d56560 @ 0x140d56560
 * 829 bytes, 45 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d565b3 (indirect)
 *   0x140d565de (indirect)
 *   0x140d5664b sub_14038f5c0
 *   0x140d56692 sub_1402d7bd0
 *   0x140d566bd sub_140324c10
 *   0x140d5672f sub_1402d7bd0
 *   0x140d5674f sub_140324c10
 *   0x140d567a0 sub_140d7b290
 *   0x140d567aa sub_14030ad50
 *   0x140d56838 memmove (import)
 *   0x140d56870 sub_140324820
 *   0x140d56880 sub_1417096b8
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140d56560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d56560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56560_1) == 48, "");

struct s_140d56560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d56560_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56560_32) == 12, "");

struct s_140d56560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56560_33) == 20, "");

struct s_140d56560_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d56560_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56560_34) == 16, "");

struct s_140d56560_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140d56560_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56560_35) == 16, "");

struct s_140d56560_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56560_36) == 20, "");

struct s_140d56560_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56560_37) == 16, "");

// 0x140d56560 sub_140d56560 (829 bytes)
// likely: that there is no result (heuristic)
void sub_140d56560(uint64_t a1, struct s_140d56560_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v13, *v18, *v20, *v30;
    uint64_t v2, v10, v11, v19, v21, v25, v26, v38;
    struct s_140d56560_32 *v5;
    struct s_140d56560_33 *v6;
    struct s_140d56560_34 *v8;
    uint32_t v9, v33;
    struct s_140d56560_36 *v12, *v27;
    struct s_140d56560_35 *v14;
    int32_t v15, v16, v17, v22, v23, v24, v29, v31, v34, v35, v36, v37;
    struct s_140d56560_37 *v28;
    int64_t v32;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_68 = 0;
    local_60 = 0;
    local_78 = local_58;
    local_70 = local_50;
    v5 = (struct s_140d56560_32 *)local_40;
    if (v5 != NULL) {
        v6 = (struct s_140d56560_33 *)v5->f0x0_64;
        v7 = (void *)v6 + (int64_t)(int32_t)v5->f0x8_32 * 24;
        v8 = NULL;
        while (v6 != v7) {
            v9 = v6->f0x10_32;
            v10 = v6->f0x8_64;
            v11 = v6->f0x0_64;
            if (v11 == 0 || v10 == 0) goto continue_b26;
            if (v8 != NULL) {
                v12 = (struct s_140d56560_36 *)v8->f0x0_64;
                v13 = (void *)v12 + (int64_t)(int32_t)v8->f0x8_32 * 24;
                for (; v12 != v13; v12 = (uint64_t)v12 + 24) {
                    if (v12->f0x0_64 == v11 && v12->f0x8_64 == v10) {
                        v12->f0x10_32 = v9 != 0;
                        v8 = (struct s_140d56560_34 *)local_60;
                        goto continue_b26;
                    }
                }
            } else {
                v14 = (struct s_140d56560_35 *)sub_14038f5c0(16) /* likely */;
                shadow_1 = (uint64_t)v14;
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                    v14->f0x0_64 = 0;
                    v14->f0x8_64 = (uint64_t)v8;
                }
                local_60 = (uint64_t)v14;
                local_68 = local_68 + 1;
                v15 = *(uint32_u *)&g_1424f2068;
                v16 = v15 + 1;
                *(uint32_u *)&g_1424f2068 = v16;
                v17 = *(uint32_u *)&g_1424f206c;
                if (v16 <= v17) {
                    v18 = *(ptr_u *)&g_1424f2060;
                    *(uint64_u *)(v18 + ((int64_t)v15 << 3)) = local_60;
                    v8 = (struct s_140d56560_34 *)local_60;
                } else {
                    v19 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
                    *(uint32_u *)&g_1424f206c = v19;
                    v20 = *(ptr_u *)&g_1424f2060;
                    if (v20 != NULL || (int32_t)v19 >= 1) {
                        v21 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424f2060 = v21;
                        *(uint64_u *)(v21 + ((int64_t)v15 << 3)) = local_60;
                        v8 = (struct s_140d56560_34 *)local_60;
                    } else {
                        *(uint64_u *)(v20 + ((int64_t)v15 << 3)) = local_60;
                        v8 = (struct s_140d56560_34 *)local_60;
                    }
                }
            }
            v22 = v8->f0x8_32;
            v23 = v22 + 1;
            v8->f0x8_32 = v23;
            v24 = v8->f0xc_32;
            if (v23 > v24) {
                v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 24);
                v8->f0xc_32 = v25;
                v26 = v8->f0x0_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    v8->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 3, 8) /* likely */;
                }
            }
            v27 = (struct s_140d56560_36 *)(v8->f0x0_64 + (int64_t)v22 * 24);
            v27->f0x0_64 = v11;
            v27->f0x8_64 = v10;
            v27->f0x10_32 = v9 != 0;
            v8 = (struct s_140d56560_34 *)local_60;
        continue_b26:
            v6 = (void *)v6 + 24;
        }
    }
    shadow_1 = (uint64_t)&local_78;
    sub_140d7b290(shadow_0 + 504, &local_78);
    sub_14030ad50(&local_78);
    v28 = (struct s_140d56560_37 *)local_40;
    if (v28 == NULL) {
        return;
    }
    v29 = *(uint32_u *)&g_1424f2068;
    if (v29 >= 1) {
        v30 = *(ptr_u *)&g_1424f2060;
        v31 = 0;
        v32 = 0;
        v33 = *(uint64_u *)v30 != (uint64_t)v28;
        v34 = 0;
        v35 = v29;
        do {
            v36 = v31 + 1;
            v32 = v32 + 1;
            while (v32 < v29) {
                if (v33 != (*(uint64_u *)(v30 + (v32 << 3)) != (uint64_t)v28)) break;
                v36 = v36 + 1;
                v32 = v32 + 1;
            }
            v37 = v36 - v31;
            if (v33 == 0) goto continue_b38;
            if (v34 != v31) {
                memmove(v30 + ((int64_t)v34 << 3), v30 + ((int64_t)v31 << 3), (int64_t)v37 << 3) /* likely */;
                v35 = v29;
                v30 = *(ptr_u *)&g_1424f2060;
                v28 = (struct s_140d56560_37 *)local_40;
            }
            v34 = v34 + v37;
        continue_b38:
            v31 = v36;
            v33 = v33 ^ 1;
        } while (v31 < v35);
        *(uint32_u *)&g_1424f2068 = v34;
    }
    if (v28 != NULL) {
        v28->f0x8_64 = 0;
        v38 = v28->f0x0_64;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
            v28->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
