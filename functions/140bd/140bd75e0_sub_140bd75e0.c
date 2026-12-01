/* sub_140bd75e0 @ 0x140bd75e0
 * 280 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd7623 (indirect)
 *   0x140bd764e (indirect)
 *   0x140bd766c sub_1403a4e40
 *   0x140bd76aa sub_1403a4e40
 *   0x140bd76e2 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d773a8 u"jpeg"
 *   0x141d773b8 u"png"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd75e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd75e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd75e0_1) == 48, "");

// 0x140bd75e0 sub_140bd75e0 (280 bytes)
// likely: that there is no result (heuristic)
void sub_140bd75e0(uint64_t a1, struct s_140bd75e0_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v7, v10;
    uint32_t v6;
    int64_t v8, v11;
    uint8_t v9;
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
    v5 = sub_1403a4e40(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"jpeg");
    v6 = *(uint32_u *)local_10;
    v7 = local_18;
    if (v5 != 0) {
        v8 = v5 - (v6 != 0 ? v7 : (uint64_t)&g_141a682c0);
        if ((uint32_t)((uint64_t)v8 >> 1) != -1) {
            v9 = 1;
            goto L_b9;
        }
    }
    v10 = sub_1403a4e40(v6 != 0 ? v7 : (uint64_t)&g_141a682c0, u"png");
    v7 = local_18;
    if (v10 == 0) {
        v9 = 0;
    } else {
        v11 = v10 - (*(uint32_u *)local_10 != 0 ? v7 : (uint64_t)&g_141a682c0);
        if ((uint32_t)((uint64_t)v11 >> 1) == -1) {
            v9 = 0;
        } else {
            v9 = 2;
        }
    }
L_b9:
    *(uint8_t *)a3 = v9;
    *(uint64_u *)local_10 = 0;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
