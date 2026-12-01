/* sub_140df4740 @ 0x140df4740
 * 535 bytes, 22 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df4798 (indirect)
 *   0x140df47b4 (indirect)
 *   0x140df4803 (indirect)
 *   0x140df481f (indirect)
 *   0x140df4860 (indirect)
 *   0x140df48a1 sub_140dc6c00
 *   0x140df48ad sub_140dc98a0
 *   0x140df48e4 sub_1402d3fe0
 *   0x140df48ee sub_14028edf0
 *   0x140df490a sub_1402e3790
 *   0x140df491f sub_140324820
 *   0x140df4938 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e45ab8 u"WinDrv"
 *   0x141e5385c u"64"
 *   0x141e53864 u"32"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510700 g_142510700 read|write 8
 * interface:
 *   signature: void sub_140df4740(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df4740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df4740_1) == 48, "");

struct s_140df4740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* struct s_140df4740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df4740_32) == 1888, "");

struct s_140df4740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140df4740_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df4740_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140df4740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140df4740_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df4740_34) == 136, "");

// 0x140df4740 sub_140df4740 (535 bytes)
// likely: that there is no result (heuristic)
void sub_140df4740(uint64_t a1, struct s_140df4740_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v11, *v12, *v16;
    uint64_t v2, v4, v7, v9, v13, v14, v18, v19;
    bool v5, v10;
    struct s_140df4740_33 *v15;
    struct s_140df4740_34 *v17;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = v9 != 0;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v13 = v10 ? (v10 ? v9 : (uint64_t)&local_38) : 0;
    v14 = v5 ? (v5 ? v4 : (uint64_t)&local_28) : 0;
    if (v14 != 0) {
        v15 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
        if (v15 != NULL) {
            v16 = *(ptr_u *)&g_142510700;
            if (v16 == NULL) {
                *(uint64_u *)&g_142510700 = sub_140dc6c00(u"WinDrv");
                sub_140dc98a0();
                v16 = *(ptr_u *)&g_142510700;
                if (v16 == NULL) {
                    sub_1402d3fe0(v14, (void *)v15 + 864);
                    goto L_b15;
                }
            }
            v17 = (struct s_140df4740_34 *)v15->f0x50_64;
            if (v17 != NULL) {
                while (v17 != v16) {
                    v17 = (struct s_140df4740_34 *)v17->f0x80_64;
                    if (v17 == NULL) goto L_b15;
                }
                sub_1402d3fe0(v14, (void *)v15 + 864);
            }
        }
    }
L_b15:
    if (v13 != 0) {
        sub_1402e3790(v13, (uint32_t)sub_14028edf0() != 0 ? (uint64_t)u"64" : (uint64_t)u"32");
    }
    local_30 = 0;
    v18 = local_38;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v19 = local_28;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
