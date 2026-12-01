/* sub_1404e2c00 @ 0x1404e2c00
 * 1238 bytes, 23 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e2c63 sub_140945ab0
 *   0x1404e2cb3 sub_14094e660
 *   0x1404e2cdb sub_140945b90
 *   0x1404e2d3f sub_140945b90
 *   0x1404e2dad sub_140945b90
 *   0x1404e2e41 sub_140945b90
 *   0x1404e2ec1 sub_140945b90
 *   0x1404e2f58 sub_140945b90
 *   0x1404e2fd2 sub_140945b90
 *   0x1404e3035 sub_140945b90
 *   0x1404e30a5 sub_14094e110
 *   0x1404e30b4 __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422c2100 g_1422c2100 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8bcf8 slot 4, class_141b90ac0 slot 4, class_141c2a228 slot 4
 * vtable slots:
 *   slot 4 of 0x141b8bcf8 vtable_141b8bcf8 [code]
 *   slot 4 of 0x141b90ac0 vtable_141b90ac0 [code]
 *   slot 4 of 0x141c2a228 vtable_141c2a228 [code]
 *   slot 4 of 0x141d23f98 vtable_141d23f98 [code]
 * interface:
 *   signature: void sub_1404e2c00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e2c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[8];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[8];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[72];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[4];
    uint64_t f0x300_64;
    uint8_t _pad_0x308[8];
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2c00_0) == 792, "");

struct s_1404e2c00_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2c00_3) == 16, "");

struct s_1404e2c00_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2c00_32) == 16, "");

struct s_1404e2c00_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2c00_33) == 16, "");

struct s_1404e2c00_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2c00_34) == 16, "");

struct s_1404e2c00_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2c00_35) == 16, "");

struct s_1404e2c00_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2c00_36) == 16, "");

struct s_1404e2c00_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2c00_37) == 16, "");

// 0x1404e2c00 sub_1404e2c00 (1238 bytes)
// likely: that there is no result (heuristic)
void sub_1404e2c00(struct s_1404e2c00_0 *a1)
{
    struct s_1404e2c00_32 *v1;
    uint64_t v2, v4, v6, v8, v9, v10, v13, v18, v22, v24, v26;
    struct s_1404e2c00_33 *v3;
    struct s_1404e2c00_3 *v5, *v7;
    struct s_1404e2c00_34 *v11;
    uint32_t v12, v14, v16, v17, v19, v21;
    struct s_1404e2c00_35 *v15, *v20;
    struct s_1404e2c00_37 *v23;
    struct s_1404e2c00_36 *v25;
    uint8_t local_298[48];
    uint64_t local_268;
    uint16_t local_260;
    uint8_t local_25e;
    uint32_t local_25c;
    uint8_t local_258[16];
    uint8_t local_248[256];
    uint32_t local_148;
    uint8_t local_138[256];
    uint32_t local_38;

    if (a1->f0x288_64 != a1->f0x298_64) {
        local_38 = 0;
        v1 = (struct s_1404e2c00_32 *)sub_140945ab0(a1, &local_268, (void *)a1 + 648, 1, 0);
        v2 = (uint64_t)local_138 + ((uint64_t)local_38 << 4);
        *(uint8_t *)v2 = v1->f0x0_8;
        *(uint8_t *)(v2 + 1) = v1->f0x1_8;
        *(uint8_t *)(v2 + 2) = v1->f0x2_8;
        *(uint8_t *)(v2 + 3) = v1->f0x3_8;
        *(uint8_t *)(v2 + 4) = v1->f0x4_8;
        *(uint32_u *)(v2 + 8) = v1->f0x8_32;
        *(uint32_u *)(v2 + 12) = v1->f0xc_32;
        local_38 = local_38 + 1;
        sub_14094e660(a1, local_138) /* likely */;
    }
    local_148 = 0;
    if (a1->f0x288_64 != 0) {
        v3 = (struct s_1404e2c00_33 *)sub_140945b90(a1, &local_268, (void *)a1 + 648, 1, 0);
        v4 = (uint64_t)local_248 + ((uint64_t)local_148 << 4);
        *(uint8_t *)v4 = v3->f0x0_8;
        *(uint8_t *)(v4 + 1) = v3->f0x1_8;
        *(uint8_t *)(v4 + 2) = v3->f0x2_8;
        *(uint8_t *)(v4 + 3) = v3->f0x3_8;
        *(uint8_t *)(v4 + 4) = v3->f0x4_8;
        *(uint32_u *)(v4 + 8) = v3->f0x8_32;
        *(uint32_u *)(v4 + 12) = v3->f0xc_32;
        local_148 = local_148 + 1;
    }
    if (a1->f0x298_64 != 0) {
        v5 = (struct s_1404e2c00_3 *)sub_140945b90(a1, &local_268, (void *)a1 + 664, 6, 0);
        v6 = (uint64_t)local_298 + ((uint64_t)local_148 << 4);
        *(uint8_t *)(v6 + 80) = v5->f0x0_8;
        *(uint8_t *)(v6 + 81) = v5->f0x1_8;
        *(uint8_t *)(v6 + 82) = v5->f0x2_8;
        *(uint8_t *)(v6 + 83) = v5->f0x3_8;
        *(uint8_t *)(v6 + 84) = v5->f0x4_8;
        *(uint32_u *)(v6 + 88) = v5->f0x8_32;
        *(uint32_u *)(v6 + 92) = v5->f0xc_32;
        local_148 = local_148 + 1;
    }
    if (a1->f0x2a8_64 != 0) {
        v7 = (struct s_1404e2c00_3 *)sub_140945b90(a1, &local_268, (void *)a1 + 680, 5, 0);
        v8 = (uint64_t)local_298 + ((uint64_t)local_148 << 4);
        *(uint8_t *)(v8 + 80) = v7->f0x0_8;
        *(uint8_t *)(v8 + 81) = v7->f0x1_8;
        *(uint8_t *)(v8 + 82) = v7->f0x2_8;
        *(uint8_t *)(v8 + 83) = v7->f0x3_8;
        *(uint8_t *)(v8 + 84) = v7->f0x4_8;
        *(uint32_u *)(v8 + 88) = v7->f0x8_32;
        *(uint32_u *)(v8 + 92) = v7->f0xc_32;
        local_148 = local_148 + 1;
    }
    if (a1->f0x310_64 == 0) {
        local_260 = 0;
        local_268 = (uint64_t)&g_1422c2100;
        local_25e = 8;
        local_25c = 0;
        v9 = (uint64_t)local_258;
        v10 = (uint64_t)&local_268;
    } else {
        v9 = (uint64_t)&local_268;
        v10 = (uint64_t)&a1->f0x310_64;
    }
    v11 = (struct s_1404e2c00_34 *)sub_140945b90(a1, v9, v10, 8, 1);
    v12 = a1->f0x2f8_32;
    v13 = (uint64_t)local_248 + ((uint64_t)local_148 << 4);
    *(uint8_t *)v13 = v11->f0x0_8;
    *(uint8_t *)(v13 + 1) = v11->f0x1_8;
    *(uint8_t *)(v13 + 2) = v11->f0x2_8;
    *(uint8_t *)(v13 + 3) = v11->f0x3_8;
    *(uint8_t *)(v13 + 4) = v11->f0x4_8;
    *(uint32_u *)(v13 + 8) = v11->f0x8_32;
    *(uint32_u *)(v13 + 12) = v11->f0xc_32;
    local_148 = local_148 + 1;
    if (v12 != 0) {
        v14 = 0;
        do {
            v15 = (struct s_1404e2c00_35 *)sub_140945b90(a1, local_258, (void *)a1 + (((uint64_t)v14 << 4) + 696), 2, (uint8_t)v14);
            v16 = a1->f0x2f8_32;
            v17 = v14 + 1;
            v18 = (uint64_t)local_298 + ((uint64_t)local_148 << 4);
            *(uint8_t *)(v18 + 80) = v15->f0x0_8;
            *(uint8_t *)(v18 + 81) = v15->f0x1_8;
            *(uint8_t *)(v18 + 82) = v15->f0x2_8;
            *(uint8_t *)(v18 + 83) = v15->f0x3_8;
            *(uint8_t *)(v18 + 84) = v15->f0x4_8;
            *(uint32_u *)(v18 + 88) = v15->f0x8_32;
            *(uint32_u *)(v18 + 92) = v15->f0xc_32;
            local_148 = local_148 + 1;
            v14 = v17;
        } while (v14 < v16);
        if (v16 <= 3) {
            v19 = v16;
            do {
                v20 = (struct s_1404e2c00_35 *)sub_140945b90(a1, local_258, (void *)a1 + (((uint64_t)(a1->f0x2f8_32 - 1) << 4) + 696), 2, (uint8_t)v19);
                v21 = v19 + 1;
                v22 = (uint64_t)local_298 + ((uint64_t)local_148 << 4);
                *(uint8_t *)(v22 + 80) = v20->f0x0_8;
                *(uint8_t *)(v22 + 81) = v20->f0x1_8;
                *(uint8_t *)(v22 + 82) = v20->f0x2_8;
                *(uint8_t *)(v22 + 83) = v20->f0x3_8;
                *(uint8_t *)(v22 + 84) = v20->f0x4_8;
                *(uint32_u *)(v22 + 88) = v20->f0x8_32;
                *(uint32_u *)(v22 + 92) = v20->f0xc_32;
                local_148 = local_148 + 1;
                v19 = v21;
            } while (v19 < 4);
        }
    }
    if (a1->f0x300_64 == 0) {
        if (a1->f0x2f8_32 != 0) {
            v23 = (struct s_1404e2c00_37 *)sub_140945b90(a1, local_258, (void *)a1 + 696, 8, 0);
            v24 = (uint64_t)local_248 + ((uint64_t)local_148 << 4);
            *(uint8_t *)v24 = v23->f0x0_8;
            *(uint8_t *)(v24 + 1) = v23->f0x1_8;
            *(uint8_t *)(v24 + 2) = v23->f0x2_8;
            *(uint8_t *)(v24 + 3) = v23->f0x3_8;
            *(uint8_t *)(v24 + 4) = v23->f0x4_8;
            *(uint32_u *)(v24 + 8) = v23->f0x8_32;
            *(uint32_u *)(v24 + 12) = v23->f0xc_32;
            local_148 = local_148 + 1;
        }
    } else {
        v25 = (struct s_1404e2c00_36 *)sub_140945b90(a1, local_258, (void *)a1 + 768, 8, 0);
        v26 = (uint64_t)local_248 + ((uint64_t)local_148 << 4);
        *(uint8_t *)v26 = v25->f0x0_8;
        *(uint8_t *)(v26 + 1) = v25->f0x1_8;
        *(uint8_t *)(v26 + 2) = v25->f0x2_8;
        *(uint8_t *)(v26 + 3) = v25->f0x3_8;
        *(uint8_t *)(v26 + 4) = v25->f0x4_8;
        *(uint32_u *)(v26 + 8) = v25->f0x8_32;
        *(uint32_u *)(v26 + 12) = v25->f0xc_32;
        local_148 = local_148 + 1;
    }
    sub_14094e110(a1, local_248, (void *)a1 + 632, 1, 1, 1);
    return;
}
