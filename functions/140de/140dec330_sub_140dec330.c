/* sub_140dec330 @ 0x140dec330
 * 917 bytes, 45 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dec388 (indirect)
 *   0x140dec3ac (indirect)
 *   0x140dec3d7 (indirect)
 *   0x140dec44c sub_14038f5c0
 *   0x140dec493 sub_1402d7bd0
 *   0x140dec4be sub_140324c10
 *   0x140dec530 sub_1402d7bd0
 *   0x140dec550 sub_140324c10
 *   0x140dec592 sub_140e37070
 *   0x140dec597 sub_14044c860
 *   0x140dec5b3 sub_140303d60
 *   0x140dec5c3 sub_140e5de70
 *   0x140dec5cd sub_14030ad50
 *   0x140dec658 memmove (import)
 *   0x140dec695 sub_140324820
 *   0x140dec6a5 sub_1417096b8
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140dec330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dec330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec330_1) == 48, "");

struct s_140dec330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140dec330_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec330_32) == 12, "");

struct s_140dec330_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec330_33) == 20, "");

struct s_140dec330_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140dec330_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec330_34) == 16, "");

struct s_140dec330_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140dec330_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec330_35) == 16, "");

struct s_140dec330_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec330_36) == 20, "");

struct s_140dec330_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dec330_37) == 16, "");

// 0x140dec330 sub_140dec330 (917 bytes)
// likely: that there is no result (heuristic)
void sub_140dec330(uint64_t a1, struct s_140dec330_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v9, *v15, *v20, *v22, *v34;
    uint64_t v2, v4, v12, v13, v21, v23, v27, v28, v30, v31, v42;
    struct s_140dec330_32 *v7;
    struct s_140dec330_33 *v8;
    struct s_140dec330_34 *v10;
    uint32_t v11, v37;
    struct s_140dec330_36 *v14, *v29;
    struct s_140dec330_35 *v16;
    int32_t v17, v18, v19, v24, v25, v26, v33, v35, v38, v39, v40, v41;
    struct s_140dec330_37 *v32;
    int64_t v36;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_80) /* likely */;
    shadow_3 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    shadow_1 = shadow_3;
    local_90 = 0;
    local_88 = 0;
    local_a0 = local_80;
    local_98 = local_78;
    v7 = (struct s_140dec330_32 *)local_68;
    if (v7 != NULL) {
        v8 = (struct s_140dec330_33 *)v7->f0x0_64;
        v9 = (void *)v8 + (int64_t)(int32_t)v7->f0x8_32 * 24;
        v10 = NULL;
        while (v8 != v9) {
            v11 = v8->f0x10_32;
            v12 = v8->f0x8_64;
            v13 = v8->f0x0_64;
            if (v13 == 0 || v12 == 0) goto continue_b26;
            if (v10 != NULL) {
                v14 = (struct s_140dec330_36 *)v10->f0x0_64;
                v15 = (void *)v14 + (int64_t)(int32_t)v10->f0x8_32 * 24;
                for (; v14 != v15; v14 = (uint64_t)v14 + 24) {
                    if (v14->f0x0_64 == v13 && v14->f0x8_64 == v12) {
                        v14->f0x10_32 = v11 != 0;
                        v10 = (struct s_140dec330_34 *)local_88;
                        goto continue_b26;
                    }
                }
            } else {
                v16 = (struct s_140dec330_35 *)sub_14038f5c0(16) /* likely */;
                local_a8 = (uint64_t)v16;
                if (v16 != NULL) {
                    *(uint128_u *)v16 = 0;
                    v16->f0x0_64 = 0;
                    v16->f0x8_64 = (uint64_t)v10;
                }
                local_88 = (uint64_t)v16;
                local_90 = local_90 + 1;
                v17 = *(uint32_u *)&g_1424f2068;
                v18 = v17 + 1;
                *(uint32_u *)&g_1424f2068 = v18;
                v19 = *(uint32_u *)&g_1424f206c;
                if (v18 <= v19) {
                    v20 = *(ptr_u *)&g_1424f2060;
                    *(uint64_u *)(v20 + ((int64_t)v17 << 3)) = local_88;
                    v10 = (struct s_140dec330_34 *)local_88;
                } else {
                    v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                    *(uint32_u *)&g_1424f206c = v21;
                    v22 = *(ptr_u *)&g_1424f2060;
                    if (v22 != NULL || (int32_t)v21 >= 1) {
                        v23 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424f2060 = v23;
                        *(uint64_u *)(v23 + ((int64_t)v17 << 3)) = local_88;
                        v10 = (struct s_140dec330_34 *)local_88;
                    } else {
                        *(uint64_u *)(v22 + ((int64_t)v17 << 3)) = local_88;
                        v10 = (struct s_140dec330_34 *)local_88;
                    }
                }
            }
            v24 = v10->f0x8_32;
            v25 = v24 + 1;
            v10->f0x8_32 = v25;
            v26 = v10->f0xc_32;
            if (v25 > v26) {
                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 24);
                v10->f0xc_32 = v27;
                v28 = v10->f0x0_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    v10->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 3, 8) /* likely */;
                }
            }
            v29 = (struct s_140dec330_36 *)(v10->f0x0_64 + (int64_t)v24 * 24);
            v29->f0x0_64 = v13;
            v29->f0x8_64 = v12;
            v29->f0x10_32 = v11 != 0;
            v10 = (struct s_140dec330_34 *)local_88;
        continue_b26:
            v8 = (void *)v8 + 24;
        }
    }
    local_a8 = (uint64_t)&local_a0;
    sub_140e37070();
    v30 = sub_14044c860();
    v31 = shadow_1 + v30;
    local_50 = 0;
    local_48 = 0;
    sub_140303d60(local_60, &local_a0);
    sub_140e5de70(shadow_0, local_60, v31);
    sub_14030ad50(&local_a0);
    v32 = (struct s_140dec330_37 *)local_68;
    if (v32 == NULL) {
        return;
    }
    v33 = *(uint32_u *)&g_1424f2068;
    if (v33 >= 1) {
        v34 = *(ptr_u *)&g_1424f2060;
        v35 = 0;
        v36 = 0;
        v37 = *(uint64_u *)v34 != (uint64_t)v32;
        v38 = 0;
        v39 = v33;
        do {
            v40 = v35 + 1;
            v36 = v36 + 1;
            while (v36 < v33) {
                if (v37 != (*(uint64_u *)(v34 + (v36 << 3)) != (uint64_t)v32)) break;
                v40 = v40 + 1;
                v36 = v36 + 1;
            }
            v41 = v40 - v35;
            if (v37 == 0) goto continue_b38;
            if (v38 != v35) {
                memmove(v34 + ((int64_t)v38 << 3), v34 + ((int64_t)v35 << 3), (int64_t)v41 << 3) /* likely */;
                v39 = v33;
                v34 = *(ptr_u *)&g_1424f2060;
                v32 = (struct s_140dec330_37 *)local_68;
            }
            v38 = v38 + v41;
        continue_b38:
            v35 = v40;
            v37 = v37 ^ 1;
        } while (v35 < v39);
        *(uint32_u *)&g_1424f2068 = v38;
    }
    if (v32 != NULL) {
        v32->f0x8_64 = 0;
        v42 = v32->f0x0_64;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
            v32->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
