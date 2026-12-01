/* sub_14035fa30 @ 0x14035fa30
 * 561 bytes, 24 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035fa82 (indirect)
 *   0x14035fadf (indirect)
 *   0x14035fb2d sub_140324c10
 *   0x14035fb5e (indirect)
 *   0x14035fbc2 sub_14036d780
 *   0x14035fbed (indirect)
 *   0x14035fc21 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035fa30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035fa30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fa30_2) == 16, "");

struct s_14035fa30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035fa30_32 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fa30_1) == 56, "");

struct s_14035fa30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14035fa30_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fa30_32) == 8, "");

struct s_14035fa30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14035fa30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fa30_33) == 208, "");

struct s_14035fa30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fa30_34) == 120, "");

struct s_14035fa30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fa30_35) == 12, "");

struct s_14035fa30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fa30_36) == 156, "");

struct s_14035fa30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14035fa30_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fa30_37) == 88, "");

struct s_14035fa30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14035fa30_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035fa30_38) == 136, "");

// 0x14035fa30 sub_14035fa30 (561 bytes)
// likely: that there is no result (heuristic)
void sub_14035fa30(uint64_t a1, struct s_14035fa30_1 *a2, struct s_14035fa30_2 *a3)
{
    struct s_14035fa30_32 *v1, *v3, *v7, *v12, *v21, *v23;
    uint64_t v2, v6, v11, v19, v22;
    struct s_14035fa30_34 *v4;
    struct s_14035fa30_35 *v5;
    struct s_14035fa30_36 *v8;
    void *v9, *v10, *v13, *v16;
    int32_t v14, v20;
    uint32_t v15;
    struct s_14035fa30_37 *v17;
    struct s_14035fa30_38 *v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035fa30_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0) {
        if (*(uint64_u *)&g_1423b0dd0 != 0) {
            v3 = (struct s_14035fa30_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v3->f0x2_8;
            v4 = *(ptr_u *)(*(uint64_u *)&g_1423b0da0 + 200);
            v5 = *(ptr_u *)&g_1423b0dd0;
            shadow_0 = 0;
            v6 = v3->f0x2_8;
            a2->f0x28_64 = (uint64_t)v3 + 3;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a1, a2, &shadow_0) /* likely */;
            v7 = (struct s_14035fa30_32 *)a2->f0x28_64;
            v8 = (struct s_14035fa30_36 *)v7->f0x0_64;
            a2->f0x28_64 = (uint64_t)v7 + 8;
            *(ptr_u *)&g_1423b0da0 = v8;
            v9 = (void *)((int32_t)v8->f0x98_32 + a2->f0x30_64);
            *(ptr_u *)&g_1423b0dd0 = v9;
            *(uint64_u *)&g_1423b0dd8 = 0;
            *(uint32_u *)(v9 + 8) = 0;
            v10 = v9 + 12;
            if (*(uint32_u *)v10 != 0) {
                *(uint32_u *)v10 = 0;
                v11 = *(uint64_u *)v9;
                if (v11 != 0) {
                    *(uint64_u *)v9 = sub_140324c10(v11, 0, 8) /* likely */;
                }
            }
            v12 = (struct s_14035fa30_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v12->f0x1_8;
            if (v12->f0x1_8 == 65) {
                a2->f0x28_64 = (uint64_t)&v12->f0x2_8;
                ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
            }
            if ((int32_t)v5->f0x8_32 >= 1) {
                v13 = (void *)shadow_0;
                if (v13 != NULL) {
                    v14 = 0;
                    do {
                        v15 = v4->f0x74_32;
                        v16 = (void *)((int32_t)(v15 * v14) + v5->f0x0_64);
                        v17 = *(ptr_u *)v16;
                        if (v17 == NULL) goto continue_b17;
                        if (v13 != NULL) {
                            v18 = (struct s_14035fa30_38 *)v17->f0x50_64;
                            if (v18 == NULL) goto continue_b17;
                            while (v18 != v13) {
                                v18 = (struct s_14035fa30_38 *)v18->f0x80_64;
                                if (v18 == NULL) goto continue_b17;
                            }
                        }
                        v19 = sub_14036d780(v9, 1, v15);
                        VCALL(v4, 93)(v4, (int32_t)((uint32_t)v19 * v4->f0x74_32) + *(uint64_u *)v9, v16, 0, 0, 0) /* likely */;
                        v13 = (void *)shadow_0;
                    continue_b17:
                        v20 = v14 + 1;
                        v14 = v20;
                    } while (v14 < (int32_t)v5->f0x8_32);
                }
            }
            v21 = (struct s_14035fa30_32 *)a2->f0x28_64;
            v22 = v21->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v21->f0x1_8;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v22 << 3)))(a1, a2, a3) /* likely */;
            return;
        }
    }
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
        a3->f0x8_64 = 0;
    }
    v23 = (struct s_14035fa30_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v23->f0x2_8 + v23->f0x0_16;
    return;
}
