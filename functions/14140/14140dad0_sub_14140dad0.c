/* sub_14140dad0 @ 0x14140dad0
 * 405 bytes, 21 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140daee (indirect)
 *   0x14140db94 sub_14140f050
 *   0x14140dbc1 (indirect)
 *   0x14140dbd7 (indirect)
 *   0x14140dc07 sub_14140f050
 *   0x14140dc2d sub_14140d080
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c36c g_14200c36c arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d7f8 slot 6, class_14200d848 slot 6, class_142016ce0 slot 6, class_142016d30 slot 6
 * vtable slots:
 *   slot 6 of 0x14200d7f8 vtable_14200d7f8 [code]
 *   slot 6 of 0x14200d848 vtable_14200d848 [code]
 *   slot 6 of 0x142016ce0 vtable_142016ce0 [code]
 *   slot 6 of 0x142016d30 vtable_142016d30 [code]
 * interface:
 *   signature: void sub_14140dad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140dad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dad0_0) == 10, "");

struct s_14140dad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14140dad0_34 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dad0_1) == 100, "");

struct s_14140dad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dad0_32) == 24, "");

struct s_14140dad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[72];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dad0_33) == 105, "");

struct s_14140dad0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14140dad0_35 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dad0_34) == 16, "");

struct s_14140dad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dad0_35) == 16, "");

struct s_14140dad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dad0_36) == 24, "");

struct s_14140dad0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dad0_37) == 105, "");

struct s_14140dad0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140dad0_38) == 106, "");

// 0x14140dad0 sub_14140dad0 (405 bytes)
// likely: that there is no result (heuristic)
void sub_14140dad0(struct s_14140dad0_0 *a1, struct s_14140dad0_1 *a2)
{
    int64_t v1, v8;
    uint16_t v2;
    uint64_t v3, v4, v6, v10, v12, v16;
    struct s_14140dad0_33 *v5;
    void *v7, *v9;
    struct s_14140dad0_34 *v11, *v13;
    struct s_14140dad0_36 *v14;
    uint32_t v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    VCALL(a1, 7)(a1, &g_14200c36c) /* likely */;
    v1 = a2->f0x30_64;
    v2 = a1->f0x8_16;
    if (v1 < 1) {
        v3 = 0;
        v4 = __clobbered_rdx;
        v5 = NULL;
        v6 = shadow_0;
    } else {
        v7 = (void *)a2->f0x28_64;
        v3 = 0;
        do {
            v8 = v1 >> 1;
            v4 = v8 + v3;
            if (v2 >= *(int32_u *)(*(uint64_u *)(v7 + (v4 << 3)) + 20)) {
                v1 = v1 + (-1 - v8);
                v3 = v4 + 1;
            } else {
                v1 = v8;
            }
        } while (v1 > 0);
        if (v3 == 0) {
            v5 = NULL;
            v6 = shadow_0;
        } else {
            v5 = *(ptr_u *)(v7 + (v3 << 3) - 8);
            if (v5->f0x14_32 == v2) {
                v6 = v3 - 1;
            } else {
                v5 = NULL;
                v6 = shadow_0;
            }
        }
    }
    shadow_0 = (uint64_t)v5;
    if (v5 != NULL) {
        if (v5->f0x68_8 == 0) {
            v9 = (void *)v5->f0x18_64;
            if (v9 != NULL && a2->f0x60_32 == 0) {
                v10 = VCALL(v9, 9)(v9, v4, v1, v3) /* likely */;
                if (v10 != 0) {
                    VCALL(a1, 9)(a1, &shadow_0, v10) /* likely */;
                }
            }
            if (shadow_0 != 0) {
                v11 = *(ptr_u *)(a2->f0x28_64 + (v6 << 3));
                *(uint64_u *)(v11->f0x0_64 + 8) = v11->f0x8_64;
                *(uint64_u *)v11->f0x8_64 = v11->f0x0_64;
                sub_14140f050((void *)a2 + 40, v6) /* likely */;
                v11->f0x0_64 = a2->f0x18_64;
                v12 = shadow_0;
                a2->f0x18_64 = (uint64_t)v11;
                if (v12 != 0) {
                    return;
                }
            }
        } else {
            v13 = *(ptr_u *)(a2->f0x28_64 + (v6 << 3));
            *(uint64_u *)(v13->f0x0_64 + 8) = v13->f0x8_64;
            *(uint64_u *)v13->f0x8_64 = v13->f0x0_64;
            sub_14140f050((void *)a2 + 40, v6) /* likely */;
            v13->f0x0_64 = a2->f0x18_64;
            a2->f0x18_64 = (uint64_t)v13;
            shadow_0 = 0;
        }
    }
    if (a2->f0x60_32 != 0) {
        return;
    }
    v14 = (struct s_14140dad0_36 *)sub_14140d080(a2, a1->f0x8_16);
    v15 = a1->f0x8_16;
    shadow_0 = (uint64_t)v14;
    v14->f0x14_32 = v15;
    *(uint8_t *)(shadow_0 + 104) = 3;
    v16 = shadow_0 + 105;
    *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
    return;
}
