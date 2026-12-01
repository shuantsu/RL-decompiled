/* sub_14035f020 @ 0x14035f020
 * 378 bytes, 12 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035f074 (indirect)
 *   0x14035f0fb sub_140324c10
 *   0x14035f12b (indirect)
 *   0x14035f139 sub_14036efd0
 *   0x14035f15a (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035f020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035f020_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f020_2) == 16, "");

struct s_14035f020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035f020_32 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f020_1) == 56, "");

struct s_14035f020_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint64_t f0x2_64; /* struct s_14035f020_34 * */
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f020_32) == 10, "");

struct s_14035f020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14036efd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f020_33) == 208, "");

struct s_14036efd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036efd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14035f020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f020_34) == 156, "");

// 0x14035f020 sub_14035f020 (378 bytes)
// likely: that there is no result (heuristic)
void sub_14035f020(uint64_t a1, struct s_14035f020_1 *a2, struct s_14035f020_2 *a3)
{
    struct s_14035f020_32 *v1, *v3, *v10, *v11, *v13;
    uint64_t v2, v9, v12;
    struct s_14036efd0_0 *v4;
    struct s_14036efd0_1 *v5;
    struct s_14035f020_34 *v6;
    void *v7, *v8;

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035f020_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0) {
        if (*(uint64_u *)&g_1423b0dd0 != 0) {
            v3 = (struct s_14035f020_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v3->f0x2_64;
            v4 = *(ptr_u *)(*(uint64_u *)&g_1423b0da0 + 200);
            v5 = *(ptr_u *)&g_1423b0dd0;
            v6 = (struct s_14035f020_34 *)v3->f0x2_64;
            a2->f0x28_64 = (uint64_t)v3 + 10;
            *(ptr_u *)&g_1423b0da0 = v6;
            v7 = (void *)((int32_t)v6->f0x98_32 + a2->f0x30_64);
            *(ptr_u *)&g_1423b0dd0 = v7;
            *(uint64_u *)&g_1423b0dd8 = 0;
            *(uint32_u *)(v7 + 8) = 0;
            v8 = v7 + 12;
            if (*(uint32_u *)v8 != 0) {
                *(uint32_u *)v8 = 0;
                v9 = *(uint64_u *)v7;
                if (v9 != 0) {
                    *(uint64_u *)v7 = sub_140324c10(v9, 0, 8) /* likely */;
                }
            }
            v10 = (struct s_14035f020_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
            if (v10->f0x1_8 == 65) {
                a2->f0x28_64 = (uint64_t)&v10->f0x2_64;
                ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
            }
            sub_14036efd0(v4, v5, v7, v7);
            v11 = (struct s_14035f020_32 *)a2->f0x28_64;
            v12 = v11->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v11->f0x1_8;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a1, a2, a3) /* likely */;
            return;
        }
    }
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
        a3->f0x8_64 = 0;
    }
    v13 = (struct s_14035f020_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v13->f0x2_64 + v13->f0x0_16;
    return;
}
