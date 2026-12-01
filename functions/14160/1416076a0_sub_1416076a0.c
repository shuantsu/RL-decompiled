/* sub_1416076a0 @ 0x1416076a0
 * 416 bytes, 30 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141607713 sub_14135f720
 *   0x141607724 (indirect)
 *   0x14160775e sub_14157ac90
 *   0x1416077bd sub_141543270
 *   0x1416077f0 (indirect)
 *   0x141607823 sub_141543270
 * tail calls:
 *   sub_14135f720
 *   sub_14135f720
 *   sub_14135f720
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416076a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416076a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416076a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416076a0_0) == 48, "");

struct s_1416076a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416076a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416076a0_32) == 136, "");

struct s_1416076a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1416076a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416076a0_33) == 736, "");

struct s_1416076a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416076a0_34) == 24, "");

struct s_1416076a0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416076a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416076a0_35) == 16, "");

struct s_1416076a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416076a0_36) == 110, "");

struct s_1416076a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416076a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416076a0_37) == 48, "");

struct s_1416076a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416076a0_38) == 124, "");

struct s_1416076a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416076a0_39) == 36, "");

// 0x1416076a0 sub_1416076a0 (416 bytes)
// likely: that there is no result (heuristic)
void sub_1416076a0(struct s_1416076a0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v6, *v8, *v9;
    uint64_t v2;
    struct s_1416076a0_35 *v3;
    struct s_1416076a0_36 *v4;
    uint32_t v5, v7, v13, v15;
    struct s_1416076a0_37 *v10;
    int32_t v11;
    struct s_1416076a0_39 *v12, *v14;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    v2 = (uint64_t)*(uint8_t *)(v1 + (uint32_t)a3 + 0x4314) * 96 + (uint64_t)v1 + 0x3d38;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = (struct s_1416076a0_36 *)v3->f0x8_64;
        if (v4 == NULL) {
            v5 = v3->f0x0_32;
            v3->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v3, a3, v1) /* likely */;
            }
            *(uint64_u *)v2 = 0;
        } else {
            v7 = v4->f0x8_32;
            if (v7 != 0) {
                v4->f0x8_32 = v7 + 1;
                v4->f0x8_32 = v4->f0x8_32 + 1;
                sub_14135f720(v4);
                v8 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
                v9 = (void *)VCALL(v8, 1)(v8) /* likely */;
                if (v9 != NULL) {
                    v9 = v9 - 56;
                }
                v10 = *(ptr_u *)(v9 + 16);
                if (v10 == NULL) {
                    v10 = *(ptr_u *)(v9 + 8);
                }
                if (((uint8_t)(uint64_t)v10 & 1) != 0) {
                    v10 = (void *)v10 - 1;
                }
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + 120);
                    if (v11 == 18 || v11 >= 24) {
                        sub_14157ac90(a2, v10);
                        sub_14135f720(v4); return;
                    }
                }
                v12 = *(ptr_u *)a2;
                if (v12 == NULL) {
                    sub_14135f720(v4); return;
                }
                if (((uint8_t)(uint64_t)v12 & 1) != 0) {
                    *(ptr_u *)a2 = (void *)v12 - 1;
                    *(uint64_u *)a2 = 0;
                    sub_14135f720(v4); return;
                }
                v13 = v12->f0x20_32;
                if ((v13 & 0x3fffff) != 0) {
                    v12->f0x20_32 = v13 - 1;
                    sub_141543270(v12);
                }
                *(uint64_u *)a2 = 0;
                sub_14135f720(v4); return;
            }
        }
    }
    v14 = *(ptr_u *)a2;
    if (v14 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v14 & 1) == 0) {
        v15 = v14->f0x20_32;
        if ((v15 & 0x3fffff) != 0) {
            v14->f0x20_32 = v15 - 1;
            sub_141543270(v14);
        }
    } else {
        *(ptr_u *)a2 = (void *)v14 - 1;
    }
    *(uint64_u *)a2 = 0;
    return;
}
