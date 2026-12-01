/* sub_140421c60 @ 0x140421c60
 * 214 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140421c7a sub_140284850
 *   0x140421c82 sub_140284850
 *   0x140421c9c sub_1403973a0
 *   0x140421cd8 sub_1403963c0
 *   0x140421cef sub_1403973a0
 *   0x140421d1e sub_1403963c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b839d0 u"m_updateVehiclesBeforePhysics"
 *   0x141b83a10 u"m_btNearestPointInLineSegment_adjustment"
 *   0x141b83a80 u"true"
 *   0x141b83ad8 u"false"
 *   0x141b83b28 u"Bullet set %s = %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140421c60(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140421c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140421c60_32) == 2, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140421c60 sub_140421c60 (214 bytes)
// likely: that there is no result (heuristic)
void sub_140421c60(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140421c60_32 *v2;
    bool v3, v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = sub_140284850();
    v2 = (struct s_140421c60_32 *)sub_140284850();
    if ((uint32_t)sub_1403973a0(&shadow_1, u"m_updateVehiclesBeforePhysics", 1) /* likely */ != 0) {
        v3 = a3 != 0;
        *(uint8_t *)v1 = v3;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Bullet set %s = %s", u"m_updateVehiclesBeforePhysics", v3 ? (uint64_t)u"true" : (uint64_t)u"false") /* likely */;
    }
    if ((uint32_t)sub_1403973a0(&shadow_1, u"m_btNearestPointInLineSegment_adjustment", 1) /* likely */ != 0) {
        v4 = a3 != 0;
        v2->f0x1_8 = v4;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Bullet set %s = %s", u"m_btNearestPointInLineSegment_adjustment", v4 ? (uint64_t)u"true" : (uint64_t)u"false") /* likely */;
    }
    return;
}
