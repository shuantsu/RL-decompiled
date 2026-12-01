/* sub_1403564a0 @ 0x1403564a0
 * 553 bytes, 22 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403564e7 (indirect)
 *   0x14035650f (indirect)
 *   0x14035653a (indirect)
 *   0x14035656b sub_1403ad9a0
 *   0x140356577 sub_1403ae6f0
 *   0x140356592 sub_1403ad9a0
 *   0x14035659e sub_1403ae6f0
 *   0x1403565c4 sub_1403c39d0
 *   0x1403565e7 sub_140396550
 *   0x140356622 sub_1403ad960
 *   0x14035663e sub_1403ad960
 *   0x140356668 sub_140396550
 *   0x14035667b sub_140324820
 *   0x140356691 sub_140324820
 *   0x1403566aa sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b61e30 u"GetTextArchetype() - Could not find archetype for '%s'"
 *   0x141b61ea0 u"GetTextArchetype() - archetype '%s' is not a subclass of the..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_1403564a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403564a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403564a0_1) == 48, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403564a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403564a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403564a0_32) == 88, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403564a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403564a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403564a0_33) == 136, "");

// 0x1403564a0 sub_1403564a0 (553 bytes)
// likely: that there is no result (heuristic)
void sub_1403564a0(uint64_t a1, struct s_1403564a0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v7;
    uint64_t v2, v4, v12, v13, v14, v15;
    struct s_1403ad810_0 *v8, *v9;
    struct s_1403564a0_32 *v10;
    struct s_1403564a0_33 *v11;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (void *)(*(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
    v8 = (struct s_1403ad810_0 *)shadow_1;
    v9 = *(ptr_u *)&g_142471e78;
    if (v8 == NULL) {
        if (v9 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v9 = *(ptr_u *)&g_142471e78;
        }
        v8 = v9;
    }
    if (v9 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v9 = *(ptr_u *)&g_142471e78;
    }
    v10 = (struct s_1403564a0_32 *)sub_1403c39d0(v9, 0, v7, 0, 0, 0, 1) /* likely */;
    if (v10 != NULL) {
        if (v8 != NULL) {
            v11 = (struct s_1403564a0_33 *)v10->f0x50_64;
            while (v11 != NULL) {
                if ((void *)v11 == v8) goto L_b19;
                v11 = (struct s_1403564a0_33 *)v11->f0x80_64;
            }
            sub_1403ad960(v8, &local_38, 0);
            v12 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            sub_1403ad960(v10, &local_48, 0);
            sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"GetTextArchetype() - archetype '%s' is not a subclass of the expected class '%s'", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v12) /* likely */;
            *(uint64_u *)local_40 = 0;
            v13 = local_48;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_30 = 0;
            v14 = local_38;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            v10 = NULL;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"GetTextArchetype() - Could not find archetype for '%s'", v7) /* likely */;
    }
L_b19:
    *(ptr_u *)a3 = v10;
    *(uint64_u *)local_50 = 0;
    v15 = local_58;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
