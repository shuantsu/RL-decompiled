/* sub_14035e6b0 @ 0x14035e6b0
 * 329 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035e706 (indirect)
 *   0x14035e762 sub_140324c10
 *   0x14035e773 sub_14036ee00
 *   0x14035e79c (indirect)
 *   0x14035e7b7 sub_1403b19b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14035e6b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035e6b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e6b0_2) == 16, "");

struct s_14035e6b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e6b0_1) == 48, "");

struct s_14035e6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14036ee00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e6b0_32) == 208, "");

struct s_14036ee00_1; /* likely: accessed elsewhere (types.h) */

struct s_14035e6b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e6b0_33) == 16, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14035e6b0 sub_14035e6b0 (329 bytes)
// likely: that there is no result (heuristic)
void sub_14035e6b0(uint64_t a1, struct s_14035e6b0_1 *a2, struct s_14035e6b0_2 *a3)
{
    void *v1, *v9, *v11;
    uint64_t v2, v7, v8, v10;
    struct s_14035e6b0_32 *v3;
    struct s_14036ee00_1 *v4;
    struct s_14035e6b0_33 *v5;
    struct s_1403b19b0_0 *v6;

    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0) {
        if (*(uint64_u *)&g_1423b0dd0 != 0) {
            a2->f0x28_64 = a2->f0x28_64 + 2;
            v3 = *(ptr_u *)&g_1423b0da0;
            v4 = (struct s_14036ee00_1 *)v3->f0xc8_64;
            v5 = *(ptr_u *)&g_1423b0dd0;
            v6 = *(ptr_u *)&g_1423b0dd8;
            v5->f0x8_32 = 0;
            if (v5->f0xc_32 != 0) {
                v5->f0xc_32 = 0;
                v7 = v5->f0x0_64;
                if (v7 != 0) {
                    v5->f0x0_64 = sub_140324c10(v7, 0, 8) /* likely */;
                }
            }
            v8 = sub_14036ee00(a2, v4, v5);
            v9 = (void *)a2->f0x28_64;
            v10 = *(uint8_t *)v9;
            a2->f0x28_64 = (uint64_t)v9 + 1;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a1, a2, a3) /* likely */;
            if ((uint32_t)v8 == 0 || v6 == NULL) {
                return;
            }
            sub_1403b19b0(v6, v3, 0xffffffff);
            return;
        }
    }
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
        a3->f0x8_64 = 0;
    }
    v11 = (void *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)v11 + 2 + *(uint16_u *)v11;
    return;
}
