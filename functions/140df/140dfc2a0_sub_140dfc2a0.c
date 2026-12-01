/* sub_140dfc2a0 @ 0x140dfc2a0
 * 264 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfc2db (indirect)
 *   0x140dfc306 (indirect)
 *   0x140dfc327 sub_1406b8c00
 *   0x140dfc333 sub_1406bc870
 *   0x140dfc382 sub_140956870
 *   0x140dfc397 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_140dfc2a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfc2a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc2a0_1) == 48, "");

struct s_140dfc2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dfc2a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc2a0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140dfc2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dfc2a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc2a0_33) == 136, "");

// 0x140dfc2a0 sub_140dfc2a0 (264 bytes)
// likely: that there is no result (heuristic)
void sub_140dfc2a0(uint64_t a1, struct s_140dfc2a0_1 *a2)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v8;
    struct s_140dfc2a0_32 *v5;
    struct s_140dfc2a0_33 *v7;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = *(ptr_u *)&g_1424fb810;
    if (v5 != NULL) {
        v6 = *(ptr_u *)&g_1424fb838;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v6 = *(ptr_u *)&g_1424fb838;
            if (v6 == NULL) {
                sub_140956870((void *)v5 + 2424, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
                goto L_b11;
            }
        }
        v7 = (struct s_140dfc2a0_33 *)v5->f0x50_64;
        if (v7 != NULL) {
            while (v7 != v6) {
                v7 = (struct s_140dfc2a0_33 *)v7->f0x80_64;
                if (v7 == NULL) goto L_b11;
            }
            sub_140956870((void *)v5 + 2424, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
        }
    }
L_b11:
    *(uint64_u *)local_10 = 0;
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
