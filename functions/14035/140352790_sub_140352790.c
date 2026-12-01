/* sub_140352790 @ 0x140352790
 * 218 bytes, 8 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403527cc (indirect)
 *   0x1403527f1 (indirect)
 *   0x14035281c (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140352790(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140352790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140352790_1) == 48, "");

struct s_140352790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140352790_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140352790_32) == 124, "");

struct s_140352790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140352790_33) == 489, "");

// 0x140352790 sub_140352790 (218 bytes)
// likely: the result (heuristic)
uint64_t sub_140352790(uint64_t a1, struct s_140352790_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7;
    struct s_140352790_32 *v8;
    struct s_140352790_33 *v9;
    int32_t v10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = (struct s_140352790_32 *)shadow_3;
    shadow_2 = 0;
    *(uint64_u *)a3 = 0;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_140352790_33 *)v8->f0x50_64;
    if ((v9->f0x1e8_8 & 4) != 0) {
        v10 = shadow_1;
        if (v10 < 0 || v10 >= (int32_t)v8->f0x78_32) {
            v9 = (struct s_140352790_33 *)(uint64_t)v10;
        } else {
            v9 = (struct s_140352790_33 *)v8->f0x70_64;
            *(uint64_u *)a3 = *(uint64_u *)((void *)v9 + ((int64_t)v10 << 3));
        }
    }
    return (uint64_t)v9;
}
