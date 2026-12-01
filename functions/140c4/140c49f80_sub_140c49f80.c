/* sub_140c49f80 @ 0x140c49f80
 * 130 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c49fb6 (indirect)
 *   0x140c49fe1 sub_140396550
 *   0x140c49ff6 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7be50 u"Failed to initialize socket subsystem: (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142300540 g_142300540 read|arg|stored 8
 *   0x14250ade0 g_14250ade0 write 8
 *   0x14250ade8 g_14250ade8 write 8
 * interface:
 *   signature: void sub_140c49f80(i32 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c49f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49f80_32) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c49f80 sub_140c49f80 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140c49f80(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a1 == 0) {
        return;
    }
    *(ptr_u *)&g_14250ade0 = (void *)&g_142300540;
    *(ptr_u *)&g_14250ade8 = (void *)&g_142300540;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142300540 + 8))(&g_142300540, &local_18) /* likely */;
    if (v1 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Failed to initialize socket subsystem: (%s)", *(uint32_u *)local_10 != v1 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    }
    *(uint64_u *)local_10 = 0;
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
