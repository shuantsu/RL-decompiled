/* sub_1408a0b60 @ 0x1408a0b60
 * 565 bytes, 29 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a0bb2 (indirect)
 *   0x1408a0be0 (indirect)
 *   0x1408a0bfc (indirect)
 *   0x1408a0c3d (indirect)
 *   0x1408a0d19 (indirect)
 *   0x1408a0d81 __security_check_cookie
 * structure: 16 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408a0b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a0b60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a0b60_35 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a0b60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0b60_1) == 48, "");

struct s_1408a0b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0b60_0) == 140, "");

struct s_1408a0b60_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a0b60_32) == 2, "");

struct s_1408a0b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a0b60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0b60_33) == 88, "");

struct s_1408a0b60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a0b60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0b60_34) == 136, "");

struct s_1408a0b60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0b60_35) == 160, "");

// 0x1408a0b60 sub_1408a0b60 (565 bytes)
// likely: that there is no result (heuristic)
void sub_1408a0b60(struct s_1408a0b60_0 *a1, struct s_1408a0b60_1 *a2)
{
    struct s_1408a0b60_32 *v1, *v4, *v9, *v11, *v13, *v21, *v24;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v15, v25;
    void *v6, *v16, *v17;
    int32_t v14, v20;
    struct s_1408a0b60_33 *v18;
    struct s_1408a0b60_34 *v19;
    uint8_t v22, v23, v26, v27;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_1408a0b60_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_c8 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_c8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_1408a0b60_32 *)a2->f0x28_64;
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
    v9 = (struct s_1408a0b60_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    if (local_c8 == 0) {
        return;
    }
    v11 = (struct s_1408a0b60_32 *)a2->f0x28_64;
    v12 = v11->f0x0_16;
    v13 = (void *)v11 + 2;
    a2->f0x28_64 = (uint64_t)v13;
    v14 = 0;
    v15 = 0;
    for (;;) {
        *(uint64_u *)v8 = 0;
        if (v14 < (int32_t)a1->f0x88_32) {
            v16 = (void *)local_c8;
            v17 = (void *)(a1->f0x80_64 + (v15 << 3));
            do {
                v18 = *(ptr_u *)v17;
                if (v18 == NULL) goto continue_1408a0cc7;
                if (v16 != NULL) {
                    v19 = (struct s_1408a0b60_34 *)v18->f0x50_64;
                    if (v19 == NULL) goto continue_1408a0cc7;
                    while (v19 != v16) {
                        v19 = (struct s_1408a0b60_34 *)v19->f0x80_64;
                        if (v19 == NULL) goto continue_1408a0cc7;
                    }
                }
                *(ptr_u *)v8 = v18;
                goto L_b16;
            continue_1408a0cc7:
                v20 = v14 + 1;
                v15 = v15 + 1;
                v17 = v17 + 8;
                v14 = v20;
            } while (v14 < (int32_t)a1->f0x88_32);
            v14 = v20;
        }
    L_b16:
        if (*(uint64_u *)v8 == 0) {
            a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v12;
            break;
        }
        v21 = (struct s_1408a0b60_32 *)a2->f0x28_64;
        v22 = v21->f0x0_8;
        if (v22 == 48) {
            v23 = v22;
        } else {
            v23 = v22;
            v24 = v21;
            for (;;) {
                if (v23 == 49) {
                    v21 = v24;
                    break;
                }
                v25 = v21->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v21->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v25 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v21 = (struct s_1408a0b60_32 *)a2->f0x28_64;
                v26 = v21->f0x0_8;
                if (v26 == 48) {
                    v23 = v26;
                    break;
                }
                v23 = v26;
                v24 = v21;
            }
        }
        v27 = v21->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v21->f0x1_8;
        if (v27 == 49) {
            a2->f0x28_64 = (uint64_t)v13;
        }
        if (v23 == 48) break;
        v14 = v14 + 1;
        v15 = v15 + 1;
    }
    return;
}
