/* sub_140cfd530 @ 0x140cfd530
 * 501 bytes, 28 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1ae0
 * calls:
 *   0x140cfd5a0 (indirect)
 *   0x140cfd5d2 sub_14038e7a0
 *   0x140cfd617 (indirect)
 *   0x140cfd645 sub_14038f780
 *   0x140cfd657 sub_140cd8c80
 *   0x140cfd664 sub_1403378d0
 *   0x140cfd674 sub_140cfbe10
 *   0x140cfd699 (indirect)
 *   0x140cfd6bd (indirect)
 *   0x140cfd6df (indirect)
 *   0x140cfd703 (indirect)
 *   0x140cfd710 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140cfd530(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfd530_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfd530_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd530_2) == 12, "");

struct s_140cfd530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd530_0) == 136, "");

struct s_140cfd530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd530_32) == 136, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140cfbe10_2; /* likely: accessed elsewhere (types.h) */

// 0x140cfd530 sub_140cfd530 (501 bytes)
// likely: the result (heuristic)
uint64_t sub_140cfd530(struct s_140cfd530_0 *a1, uint32_t a2, struct s_140cfd530_2 *a3, struct s_1403378d0_0 *a4)
{
    void *v1, *v5, *v7, *v8, *v11, *v12, *v13, *v14;
    uint8_t v2, v3;
    uint32_t v4;
    struct s_140cfd530_32 *v6;
    struct s_1403b9410_1 *v9;
    uint64_t v10;
    uint32_t local_148;
    uint8_t local_140[16];
    uint64_t local_130;
    uint8_t local_128[4];
    uint64_t local_120;
    uint8_t local_110[16];
    uint64_t local_100;
    uint8_t local_f8[4];
    uint64_t local_f0;
    uint8_t local_d8[128];
    uint64_t local_58;

    local_148 = 0;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return 0;
    }
    local_100 = 0;
    *(uint32_u *)local_f8 = 0;
    local_130 = 0;
    *(uint32_u *)local_128 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_110) /* likely */ == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(uint32_u *)local_f8 & 0x8f;
        if (v4 == 8 || v4 - 9 <= 1) {
            if (a3->f0x8_32 == 0) {
                v5 = (void *)&g_141a682c0;
            } else {
                v5 = (void *)a3->f0x0_64;
            }
            v6 = (struct s_140cfd530_32 *)sub_14038e7a0(local_d8, v5);
            local_148 = 1;
            v7 = (void *)local_100;
            if ((uint8_t)VCALL(v7, 4)(v7, local_f0, v6->f0x80_64, local_140, (uint8_t)(*(uint32_u *)local_f8 & 0x8f) == 10) /* likely */ == 0) {
                v2 = 1;
                v3 = 0;
            } else {
                v2 = 1;
                v3 = 1;
            }
        } else {
            v2 = 0;
            v3 = 0;
        }
    }
    if ((v2 & 1) != 0) {
        v8 = (void *)local_58;
        if (v8 != NULL) {
            *(uint8_t *)v8 = 0;
            if (local_58 != (uint64_t)local_d8) {
                sub_14038f780();
            }
        }
    }
    if (v3 != 0) {
        v9 = (struct s_1403b9410_1 *)a1->f0x40_64;
        if (a4 == NULL) {
            a4 = (struct s_1403378d0_0 *)sub_140cd8c80();
        }
        v10 = sub_140cfbe10(v9, local_140, sub_1403378d0(a4, 0));
        if ((*(uint8_t *)local_128 & 0x40) != 0) {
            v11 = (void *)local_130;
            VCALL(v11, 2)(v11, local_140, local_120) /* likely */;
            local_130 = 0;
        }
        *(uint32_u *)local_128 = 0;
        if ((*(uint8_t *)local_f8 & 0x40) != 0) {
            v12 = (void *)local_100;
            VCALL(v12, 2)(v12, local_110, local_f0) /* likely */;
        }
        return v10;
    }
    if ((*(uint8_t *)local_128 & 0x40) != 0) {
        v13 = (void *)local_130;
        VCALL(v13, 2)(v13, local_140, local_120) /* likely */;
        local_130 = 0;
    }
    *(uint32_u *)local_128 = 0;
    if ((*(uint8_t *)local_f8 & 0x40) != 0) {
        v14 = (void *)local_100;
        VCALL(v14, 2)(v14, local_110, local_f0) /* likely */;
    }
    return 0;
}
