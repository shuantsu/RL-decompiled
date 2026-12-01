/* sub_140d94370 @ 0x140d94370
 * 239 bytes, 6 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d943b4 (indirect)
 *   0x140d943dd (indirect)
 *   0x140d94408 (indirect)
 *   0x140d94422 sub_140da50d0
 *   0x140d94445 sub_140da5180
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d94370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d94370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94370_1) == 48, "");

struct s_140d94370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_140d94370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94370_0) == 240, "");

struct s_140d94370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140da5180_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94370_32) == 288, "");

struct s_140da5180_0; /* likely: accessed elsewhere (types.h) */

// 0x140d94370 sub_140d94370 (239 bytes)
// likely: that there is no result (heuristic)
void sub_140d94370(struct s_140d94370_0 *a1, struct s_140d94370_1 *a2)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8, v10;
    uint128_t v9;
    struct s_140d94370_32 *v11;
    struct s_140da5180_0 *v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = shadow_0;
    v10 = shadow_1;
    sub_140da50d0((void *)a1 + 248, v10, v9);
    v11 = (struct s_140d94370_32 *)a1->f0xe8_64;
    if (v11 != NULL) {
        v12 = (struct s_140da5180_0 *)v11->f0x118_64;
        if (v12 != NULL) {
            sub_140da5180(v12, v10, v9);
        }
    }
    return;
}
