/* sub_141649d80 @ 0x141649d80
 * 307 bytes, 24 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141649df0 sub_14135f720
 *   0x141649e06 (indirect)
 *   0x141649e37 (indirect)
 *   0x141649e5c (indirect)
 *   0x141649e88 sub_1415b0e40
 *   0x141649e95 sub_14135f720
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141649d80(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141649d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_141649d80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649d80_0) == 296, "");

struct s_141649d80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649d80_2) == 18, "");

struct s_141649d80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141649d80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649d80_32) == 16, "");

struct s_141649d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649d80_33) == 110, "");

struct s_141649d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415b0e40_0 * */
    uint64_t f0x10_64; /* struct s_1415b0e40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649d80_34) == 24, "");

struct s_141649d80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141649d80_35) == 110, "");

struct s_1415b0e40_0; /* likely: accessed elsewhere (types.h) */

// 0x141649d80 sub_141649d80 (307 bytes)
// likely: that there is no result (heuristic)
void sub_141649d80(struct s_141649d80_0 *a1, uint64_t a2, struct s_141649d80_2 *a3, uint32_t a4)
{
    void *v1, *v2, *v7, *v12, *v14;
    uint64_t v3, v13, v15;
    struct s_141649d80_32 *v4;
    struct s_141649d80_33 *v5;
    uint32_t v6, v8;
    uint8_t v9;
    struct s_141649d80_35 *v10;
    struct s_141649d80_34 *v11;
    struct s_1415b0e40_0 *v16;

    v1 = (void *)a1 - 40;
    v2 = *(ptr_u *)v1;
    v3 = (uint64_t)*(uint8_t *)(v2 + (uint32_t)(int8_t)a3->f0x11_8 + 0x4314) * 96 + (uint64_t)v2 + 0x3d38;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_141649d80_33 *)v4->f0x8_64;
        if (v5 == NULL) {
            v6 = v4->f0x0_32;
            v4->f0x0_32 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v4) /* likely */;
            }
            *(uint64_u *)v3 = 0;
            v5 = NULL;
        } else {
            v8 = v5->f0x8_32;
            if (v8 != 0) {
                v5->f0x8_32 = v8 + 1;
                v5->f0x8_32 = v5->f0x8_32 + 1;
                sub_14135f720(v5);
            } else {
                v5 = NULL;
            }
        }
    }
    v9 = *(uint8_t *)((uint32_t)(int8_t)a3->f0x11_8 + *(uint64_u *)v1 + 0x4314);
    if (!((a4 >> ((uint32_t)v9 & 0x1f)) & 1)) {
        if (v5 == NULL) {
            v10 = (struct s_141649d80_35 *)a1->f0x120_64;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v12 = (void *)v10 + ((uint64_t)v10->f0x6d_8 << 2);
                v13 = VCALL(v12, 5)(v12, v9) /* likely */;
                if (v13 == 0) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_141649d80_34 *)(v13 - 72);
                }
            }
        } else {
            v14 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
            v15 = VCALL(v14, 1)(v14, v9) /* likely */;
            if (v15 == 0) {
                v11 = NULL;
            } else {
                v11 = (struct s_141649d80_34 *)(v15 - 56);
            }
        }
        v16 = (struct s_1415b0e40_0 *)v11->f0x10_64;
        if (v16 == NULL) {
            v16 = (struct s_1415b0e40_0 *)v11->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v16 & 1) != 0) {
            v16 = (void *)v16 - 1;
        }
        if (v16 != NULL) {
            sub_1415b0e40(v16, a3, v5);
        }
    }
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    return;
}
