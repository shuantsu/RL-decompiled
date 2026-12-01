/* sub_140e7d080 @ 0x140e7d080
 * 627 bytes, 33 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7d0da (indirect)
 *   0x140e7d107 (indirect)
 *   0x140e7d123 (indirect)
 *   0x140e7d164 (indirect)
 *   0x140e7d184 sub_1405b61e0
 *   0x140e7d190 sub_1405ba710
 *   0x140e7d1ef (indirect)
 *   0x140e7d283 (indirect)
 *   0x140e7d2d3 __security_check_cookie
 * structure: 19 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: void sub_140e7d080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7d080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140e7d080_35 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140e7d080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d080_1) == 48, "");

struct s_140e7d080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d080_0) == 388, "");

struct s_140e7d080_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d080_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e7d080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e7d080_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d080_33) == 88, "");

struct s_140e7d080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e7d080_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d080_34) == 136, "");

struct s_140e7d080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d080_35) == 160, "");

// 0x140e7d080 sub_140e7d080 (627 bytes)
// likely: that there is no result (heuristic)
void sub_140e7d080(struct s_140e7d080_0 *a1, struct s_140e7d080_1 *a2)
{
    struct s_140e7d080_32 *v1, *v4, *v9, *v10, *v14, *v22, *v25;
    uint64_t v2, v3, v5, v7, v8, v11, v12, v13, v16, v17, v26;
    void *v6, *v18, *v19;
    int32_t v15, v21;
    struct s_140e7d080_34 *v20;
    uint8_t v23, v24, v27, v28;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[128];

    v1 = (struct s_140e7d080_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_d8 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_d8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_140e7d080_32 *)a2->f0x28_64;
    local_d0 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_d0) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_d0;
    v9 = (struct s_140e7d080_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 != 65) {
        v10 = (void *)v9 + 1;
    } else {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
        v10 = (struct s_140e7d080_32 *)a2->f0x28_64;
    }
    if (local_d8 == 0) {
        v12 = *(uint64_u *)&g_1424f7ea8;
        if (v12 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v12 = *(uint64_u *)&g_1424f7ea8;
            v10 = (struct s_140e7d080_32 *)a2->f0x28_64;
        }
        local_d8 = v12;
    }
    v13 = v10->f0x0_16;
    v14 = (void *)v10 + 2;
    a2->f0x28_64 = (uint64_t)v14;
    v15 = 0;
    v16 = 0;
    for (;;) {
        *(uint64_u *)v8 = 0;
        if (v15 < (int32_t)a1->f0x180_32) {
            v17 = v16 << 6;
            while (*(uint64_u *)v8 == 0) {
                v18 = *(ptr_u *)(v17 + a1->f0x178_64);
                if (v18 == NULL) goto continue_b20;
                if ((uint32_t)VCALL(v18, 14)(v18) /* likely */ != 0) goto continue_b20;
                v19 = (void *)local_d8;
                if (v19 != NULL) {
                    v20 = *(ptr_u *)(*(uint64_u *)(v17 + a1->f0x178_64) + 80);
                    if (v20 == NULL) goto continue_b20;
                    while (v20 != v19) {
                        v20 = (struct s_140e7d080_34 *)v20->f0x80_64;
                        if (v20 == NULL) goto continue_b20;
                    }
                }
                *(uint64_u *)v8 = *(uint64_u *)(v17 + a1->f0x178_64);
            continue_b20:
                v21 = v15 + 1;
                v16 = v16 + 1;
                if (v21 >= (int32_t)a1->f0x180_32) {
                    v15 = v21;
                    break;
                }
                v17 = v17 + 64;
                v15 = v21;
            }
        }
        if (*(uint64_u *)v8 == 0) {
            a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v13;
            break;
        }
        v22 = (struct s_140e7d080_32 *)a2->f0x28_64;
        v23 = v22->f0x0_8;
        if (v23 == 48) {
            v24 = v23;
        } else {
            v24 = v23;
            v25 = v22;
            for (;;) {
                if (v24 == 49) {
                    v22 = v25;
                    break;
                }
                v26 = v22->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v22->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v26 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
                v22 = (struct s_140e7d080_32 *)a2->f0x28_64;
                v27 = v22->f0x0_8;
                if (v27 == 48) {
                    v24 = v27;
                    break;
                }
                v24 = v27;
                v25 = v22;
            }
        }
        v28 = v22->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v22->f0x1_8;
        if (v28 == 49) {
            a2->f0x28_64 = (uint64_t)v14;
        }
        if (v24 == 48) break;
    }
    return;
}
