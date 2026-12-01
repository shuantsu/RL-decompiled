/* sub_140e92110 @ 0x140e92110
 * 571 bytes, 31 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e92172 (indirect)
 *   0x140e9219f (indirect)
 *   0x140e921bb (indirect)
 *   0x140e921fc (indirect)
 *   0x140e92205 sub_140f4f040
 *   0x140e922d2 (indirect)
 *   0x140e92325 __security_check_cookie
 * structure: 17 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e92110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e92110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140e92110_35 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140e92110_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92110_1) == 48, "");

struct s_140e92110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92110_0) == 140, "");

struct s_140e92110_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e92110_32) == 2, "");

struct s_140e92110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e92110_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92110_33) == 88, "");

struct s_140e92110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e92110_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92110_34) == 136, "");

struct s_140e92110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92110_35) == 160, "");

// 0x140e92110 sub_140e92110 (571 bytes)
// likely: that there is no result (heuristic)
void sub_140e92110(struct s_140e92110_0 *a1, struct s_140e92110_1 *a2)
{
    struct s_140e92110_32 *v1, *v4, *v9, *v11, *v13, *v20, *v23;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v15, v24;
    void *v6, *v17;
    int32_t v14, v19;
    struct s_140e92110_33 *v16;
    struct s_140e92110_34 *v18;
    uint8_t v21, v22, v25, v26;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_140e92110_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_c8 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_c8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_140e92110_32 *)a2->f0x28_64;
    local_c0 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_c0) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_c0;
    v9 = (struct s_140e92110_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    if (local_c8 == 0) {
        local_c8 = sub_140f4f040();
    }
    v11 = (struct s_140e92110_32 *)a2->f0x28_64;
    v12 = v11->f0x0_16;
    v13 = (void *)v11 + 2;
    a2->f0x28_64 = (uint64_t)v13;
    v14 = 0;
    v15 = 0;
    for (;;) {
        *(uint64_u *)v8 = 0;
        if (v14 < (int32_t)a1->f0x88_32) {
            v16 = NULL;
            v17 = (void *)local_c8;
            while (v16 == NULL) {
                v16 = *(ptr_u *)(a1->f0x80_64 + (v15 << 3));
                if (v16 == NULL) goto continue_b18;
                if (v17 != NULL) {
                    v18 = (struct s_140e92110_34 *)v16->f0x50_64;
                    if (v18 == NULL) {
                        v16 = NULL;
                        goto continue_b18;
                    }
                    while (v18 != v17) {
                        v18 = (struct s_140e92110_34 *)v18->f0x80_64;
                        if (v18 == NULL) {
                            v16 = *(ptr_u *)v8;
                            goto continue_b18;
                        }
                    }
                }
                *(ptr_u *)v8 = v16;
                v17 = (void *)local_c8;
            continue_b18:
                v19 = v14 + 1;
                v15 = v15 + 1;
                if (v19 >= (int32_t)a1->f0x88_32) {
                    v14 = v19;
                    break;
                }
                v14 = v19;
            }
        }
        if (*(uint64_u *)v8 == 0) {
            a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v12;
            break;
        }
        v20 = (struct s_140e92110_32 *)a2->f0x28_64;
        v21 = v20->f0x0_8;
        if (v21 == 48) {
            v22 = v21;
        } else {
            v22 = v21;
            v23 = v20;
            while (v22 != 49) {
                v24 = v20->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v20->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v24 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v20 = (struct s_140e92110_32 *)a2->f0x28_64;
                v25 = v20->f0x0_8;
                if (v25 == 48) {
                    v23 = v20;
                    v22 = v25;
                    break;
                }
                v22 = v25;
                v23 = v20;
            }
            v20 = v23;
        }
        v26 = v20->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v20->f0x1_8;
        if (v26 == 49) {
            a2->f0x28_64 = (uint64_t)v13;
        }
        if (v22 == 48) break;
    }
    return;
}
