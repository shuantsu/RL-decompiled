/* sub_14035de30 @ 0x14035de30
 * 672 bytes, 31 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035de85 (indirect)
 *   0x14035dedb (indirect)
 *   0x14035df54 sub_140324c10
 *   0x14035df84 (indirect)
 *   0x14035dff8 (indirect)
 *   0x14035e01c sub_14036d780
 *   0x14035e044 (indirect)
 *   0x14035e083 (indirect)
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035de30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035de30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035de30_2) == 16, "");

struct s_14035de30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035de30_32 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035de30_1) == 56, "");

struct s_14035de30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[7];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint64_t f0x2_64; /* struct s_14035de30_37 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035de30_32) == 10, "");

struct s_14035de30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14035de30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035de30_33) == 208, "");

struct s_14035de30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14035de30_38 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035de30_34) == 204, "");

struct s_14035de30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035de30_35) == 12, "");

struct s_14035de30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035de30_36) == 12, "");

struct s_14035de30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035de30_37) == 156, "");

struct s_14035de30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035de30_38) == 492, "");

// 0x14035de30 sub_14035de30 (672 bytes)
// likely: that there is no result (heuristic)
void sub_14035de30(uint64_t a1, struct s_14035de30_1 *a2, struct s_14035de30_2 *a3)
{
    struct s_14035de30_32 *v1, *v3, *v7, *v8, *v14, *v21;
    uint64_t v2, v6, v13, v19, v22;
    struct s_14035de30_34 *v4;
    struct s_14035de30_35 *v5;
    struct s_14035de30_36 *v9;
    struct s_14035de30_37 *v10;
    void *v11, *v12, *v16;
    int32_t v15, v18, v20;
    uint32_t v17;

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035de30_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0) {
        if (*(uint64_u *)&g_1423b0dd0 != 0) {
            v3 = (struct s_14035de30_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v3->f0x2_8;
            v4 = *(ptr_u *)(*(uint64_u *)&g_1423b0da0 + 200);
            v5 = *(ptr_u *)&g_1423b0dd0;
            v6 = v3->f0x2_8;
            a2->f0x28_64 = (uint64_t)v3 + 3;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a1, a2, 0) /* likely */;
            if (*(uint64_u *)&g_1423b0da0 == 0 || *(uint64_u *)&g_1423b0dd0 == 0) {
                if (a3 == NULL) {
                    v7 = (struct s_14035de30_32 *)a2->f0x28_64;
                    a2->f0x28_64 = (uint64_t)&v7->f0x2_8 + v7->f0x0_16;
                    return;
                }
                a3->f0x0_64 = 0;
                a3->f0x8_64 = 0;
                v7 = (struct s_14035de30_32 *)a2->f0x28_64;
                a2->f0x28_64 = (uint64_t)&v7->f0x2_8 + v7->f0x0_16;
                return;
            }
            v8 = (struct s_14035de30_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v8->f0x2_8;
            v9 = *(ptr_u *)&g_1423b0dd0;
            v10 = (struct s_14035de30_37 *)v8->f0x2_64;
            a2->f0x28_64 = (uint64_t)v8 + 10;
            *(ptr_u *)&g_1423b0da0 = v10;
            v11 = (void *)((int32_t)v10->f0x98_32 + a2->f0x30_64);
            *(ptr_u *)&g_1423b0dd0 = v11;
            *(uint64_u *)&g_1423b0dd8 = 0;
            *(uint32_u *)(v11 + 8) = 0;
            v12 = v11 + 12;
            if (*(uint32_u *)v12 != 0) {
                *(uint32_u *)v12 = 0;
                v13 = *(uint64_u *)v11;
                if (v13 != 0) {
                    *(uint64_u *)v11 = sub_140324c10(v13, 0, 8) /* likely */;
                }
            }
            v14 = (struct s_14035de30_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v14->f0x1_8;
            if (v14->f0x1_8 == 65) {
                a2->f0x28_64 = (uint64_t)&v14->f0x2_8;
                ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
            }
            if ((int32_t)v5->f0x8_32 >= 1) {
                if ((int32_t)v9->f0x8_32 >= 1) {
                    v15 = 0;
                    do {
                        v16 = (void *)((int32_t)(v15 * v4->f0x74_32) + v5->f0x0_64);
                        if ((*(uint32_u *)(v4->f0x50_64 + 488) & 0x20000) != 0 && *(uint32_u *)v16 != 0) {
                            *(uint32_u *)v16 = v4->f0xc8_32;
                        }
                        if ((int32_t)v9->f0x8_32 < 1) goto continue_b22;
                        v17 = 0;
                        for (;;) {
                            if ((uint32_t)VCALL(v4, 86)(v4, v16, (int32_t)(v17 * v4->f0x74_32) + v9->f0x0_64, 0) /* likely */ != 0) break;
                            v18 = v17 + 1;
                            if (v18 >= (int32_t)v9->f0x8_32) goto continue_b22;
                            v17 = v18;
                        }
                        if (v17 != -1) {
                            v19 = sub_14036d780(v11, 1, v4->f0x74_32);
                            VCALL(v4, 93)(v4, (int32_t)((uint32_t)v19 * v4->f0x74_32) + *(uint64_u *)v11, v16, 0, 0, 0) /* likely */;
                        }
                    continue_b22:
                        v20 = v15 + 1;
                        v15 = v20;
                    } while (v15 < (int32_t)v5->f0x8_32);
                }
            }
            v21 = (struct s_14035de30_32 *)a2->f0x28_64;
            v22 = v21->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v21->f0x1_8;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v22 << 3)))(a1, a2, a3) /* likely */;
            return;
        }
    }
    if (a3 == NULL) {
        v7 = (struct s_14035de30_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v7->f0x2_8 + v7->f0x0_16;
        return;
    }
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    v7 = (struct s_14035de30_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v7->f0x2_8 + v7->f0x0_16;
    return;
}
