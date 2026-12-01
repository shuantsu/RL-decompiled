/* sub_140c4e540 @ 0x140c4e540
 * 411 bytes, 9 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4e58a (indirect)
 *   0x140c4e5b5 (indirect)
 *   0x140c4e5e5 (indirect)
 *   0x140c4e5fb sub_140cfe2b0
 *   0x140c4e607 sub_140cffce0
 *   0x140c4e643 (indirect)
 *   0x140c4e66e (indirect)
 *   0x140c4e68f sub_140cfa330
 *   0x140c4e6a6 sub_140324820
 *   0x140c4e6bf sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca7de0 u"GFxUI"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250ba50 g_14250ba50 read|write 8
 * interface:
 *   signature: void sub_140c4e540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfa330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c4e540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e540_1) == 48, "");

struct s_140cfa330_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140c4e540 sub_140c4e540 (411 bytes)
// likely: that there is no result (heuristic)
void sub_140c4e540(struct s_140cfa330_0 *a1, struct s_140c4e540_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v10, *v11;
    uint64_t v2, v4, v6, v7, v9, v12, v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_28 = 0;
    local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    local_38 = 0;
    local_30 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    shadow_1 = 0xffffffff;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = *(uint64_u *)&g_14250ba50;
    if (v7 == 0) {
        *(uint64_u *)&g_14250ba50 = sub_140cfe2b0(u"GFxUI");
        sub_140cffce0();
        v7 = *(uint64_u *)&g_14250ba50;
    }
    shadow_2 = v7;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint64_u *)a3 = sub_140cfa330(a1, &local_28, &local_38, shadow_1, shadow_2);
    local_30 = 0;
    v12 = local_38;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v13 = local_28;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
