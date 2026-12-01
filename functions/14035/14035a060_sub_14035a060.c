/* sub_14035a060 @ 0x14035a060
 * 828 bytes, 36 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035a0b7 (indirect)
 *   0x14035a10b (indirect)
 *   0x14035a14a (indirect)
 *   0x14035a16e sub_1403ceff0
 *   0x14035a17a sub_1403d4e70
 *   0x14035a21a (indirect)
 *   0x14035a242 (indirect)
 *   0x14035a295 (indirect)
 *   0x14035a2c2 (indirect)
 *   0x14035a312 (indirect)
 *   0x14035a388 __security_check_cookie
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1424f21c8 g_1424f21c8 read|write 8
 * interface:
 *   signature: void sub_14035a060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035a060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14035a060_37 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a060_1) == 48, "");

struct s_14035a060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14035a060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a060_32) == 208, "");

struct s_14035a060_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14035a060_35 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a060_33) == 120, "");

struct s_14035a060_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a060_34) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14035a060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14035a060_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a060_35) == 136, "");

struct s_14035a060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a060_36) == 128, "");

struct s_14035a060_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035a060_37) == 160, "");

// 0x14035a060 sub_14035a060 (828 bytes)
// likely: that there is no result (heuristic)
void sub_14035a060(uint64_t a1, struct s_14035a060_1 *a2)
{
    void *v1, *v4, *v9, *v10, *v12, *v13, *v17, *v18, *v23, *v26;
    uint64_t v2, v7, v8, v11, v14, v27;
    struct s_14035a060_32 *v3;
    struct s_14035a060_33 *v5;
    struct s_14035a060_34 *v6;
    uint32_t v15, v20, v22;
    struct s_14035a060_35 *v16;
    int32_t v19, v21;
    uint8_t v24, v25, v28, v29;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[128];

    *(uint64_u *)&g_1423b0dd8 = a1;
    *(uint64_u *)&g_1423b0da0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0da0;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)a2->f0x28_64;
    v5 = (struct s_14035a060_33 *)v3->f0xc8_64;
    v6 = *(ptr_u *)&g_1423b0dd0;
    v7 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a1, a2, 0) /* likely */;
    v8 = *(uint64_u *)&g_1423b0da0;
    v9 = *(ptr_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_e0 = v8;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a1, a2, 0) /* likely */;
    v12 = *(ptr_u *)&g_1424f21c8;
    v13 = *(ptr_u *)&g_1423b0da0;
    v14 = *(uint64_u *)&g_1423b0dd0;
    if (v12 == NULL) {
        *(uint64_u *)&g_1424f21c8 = sub_1403ceff0(u"Core");
        sub_1403d4e70();
        v12 = *(ptr_u *)&g_1424f21c8;
        if (v12 == NULL) {
            v15 = 1;
            goto L_b9;
        }
    }
    v16 = (struct s_14035a060_35 *)v5->f0x50_64;
    while (v16 != NULL) {
        if (v16 == v12) {
            v15 = 1;
            goto L_b9;
        }
        v16 = (struct s_14035a060_35 *)v16->f0x80_64;
    }
    v15 = 0;
L_b9:
    v17 = (void *)a2->f0x28_64;
    local_e8 = 0;
    v18 = v17 + 2;
    local_e4 = *(uint16_u *)v17;
    local_d8 = (uint64_t)v18;
    a2->f0x28_64 = (uint64_t)v18;
    v19 = 0;
    for (;;) {
        if (v15 == 0) {
            if (v19 >= (int32_t)v6->f0x8_32) {
                a2->f0x28_64 = local_e4 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
                return;
            }
            if ((*(uint64_u *)(local_e0 + 120) & 0x10000000000000) == 0) {
                VCALL(v5, 93)(v5, v9, (int32_t)(v19 * v5->f0x74_32) + v6->f0x0_64, 0, 0, 0) /* likely */;
                v19 = local_e8;
            }
            if (v13 != NULL) {
                VCALL(v13, 93)(v13, v14, &local_e8, 0, 0, 0) /* likely */;
                v19 = local_e8;
            }
            v20 = v19 + 1;
            local_e8 = v20;
            v19 = v20;
        } else {
            *(uint64_u *)v9 = 0;
            v21 = local_e8;
            do {
                if (v21 >= (int32_t)v6->f0x8_32) {
                    a2->f0x28_64 = local_e4 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
                    return;
                }
                VCALL(v5, 93)(v5, v9, (int32_t)(v21 * v5->f0x74_32) + v6->f0x0_64, 0, 0, 0) /* likely */;
                if (v13 != NULL) {
                    VCALL(v13, 93)(v13, v14, &local_e8, 0, 0, 0) /* likely */;
                }
                v22 = local_e8 + 1;
                local_e8 = v22;
                v21 = v22;
            } while (*(uint64_u *)v9 == 0);
            v19 = v22;
        }
        v23 = (void *)a2->f0x28_64;
        v24 = *(uint8_t *)v23;
        if (v24 == 48) {
            v25 = v24;
        } else {
            v25 = v24;
            v26 = v23;
            while (v25 != 49) {
                v27 = *(uint8_t *)v23;
                a2->f0x28_64 = (uint64_t)v23 + 1;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v27 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
                v23 = (void *)a2->f0x28_64;
                v28 = *(uint8_t *)v23;
                if (v28 == 48) {
                    v26 = v23;
                    v25 = v28;
                    break;
                }
                v25 = v28;
                v26 = v23;
            }
            v23 = v26;
            v18 = (void *)local_d8;
            v19 = local_e8;
        }
        v29 = *(uint8_t *)v23;
        a2->f0x28_64 = (uint64_t)v23 + 1;
        if (v29 == 49) {
            a2->f0x28_64 = (uint64_t)v18;
        }
        if (v25 == 48) break;
    }
    return;
}
