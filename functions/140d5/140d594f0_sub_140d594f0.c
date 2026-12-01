/* sub_140d594f0 @ 0x140d594f0
 * 410 bytes, 10 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d59545 (indirect)
 *   0x140d59586 (indirect)
 *   0x140d595bc (indirect)
 *   0x140d595e7 (indirect)
 *   0x140d59600 sub_140d6f780
 *   0x140d5963f sub_140d8d190
 *   0x140d59652 sub_140324820
 *   0x140d59668 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2d7a8 g_141e2d7a8 stored
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250f700 g_14250f700 read 8
 * interface:
 *   signature: void sub_140d594f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d594f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d594f0_1) == 48, "");

struct s_140d594f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d594f0_0) == 1008, "");

struct s_140d594f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d8d190_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d594f0_32) == 88, "");

struct s_140d8d190_0; /* likely: accessed elsewhere (types.h) */

// 0x140d594f0 sub_140d594f0 (410 bytes)
// likely: that there is no result (heuristic)
void sub_140d594f0(struct s_140d594f0_0 *a1, struct s_140d594f0_1 *a2)
{
    void *v1, *v4, *v7, *v9, *v10;
    uint64_t v2, v3, v5, v6, v8, v12, v14, v15;
    uint32_t v11;
    struct s_140d8d190_0 *v13;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_88 = 0;
    local_80 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = shadow_1;
    if (*(uint64_u *)&g_14250f700 != 0) {
        v12 = sub_140d6f780(a1->f0x3e8_64, v3 != 0 ? v3 : (uint64_t)&local_78);
        if (v12 != 0) {
            v13 = *(ptr_u *)(*(uint64_u *)&g_14250f700 + 80);
            local_68 = (uint64_t)&g_141e2d7a8;
            local_60 = (uint64_t)a1;
            local_58 = v11;
            local_54 = *(uint32_u *)&local_70[4];
            local_30 = (uint64_t)&local_68;
            sub_140d8d190(v13, v12, v6 != 0 ? v6 : (uint64_t)&local_88, &local_68);
        }
    }
    local_80 = 0;
    v14 = local_88;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v15 = local_78;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
