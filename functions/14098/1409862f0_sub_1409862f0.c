/* sub_1409862f0 @ 0x1409862f0
 * 203 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140986318 _isnan (import)
 *   0x140986329 _finite (import)
 *   0x14098633b _isnan (import)
 *   0x14098634d _finite (import)
 *   0x14098635f _isnan (import)
 *   0x140986371 _finite (import)
 *   0x14098638b (indirect)
 *   0x1409863a1 sub_1403963c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cf4a80 u"addForce: NaN or Infinite force!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1409862f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i8 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409862f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409862f0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409862f0 sub_1409862f0 (203 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1409862f0(void *a1, struct s_1409862f0_1 *a2, uint32_t a3, uint8_t a4)
{
    if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a2->f0x0_32)) /* likely */ != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"addForce: NaN or Infinite force!") /* likely */;
        return;
    }
    if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a2->f0x0_32)) /* likely */ == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"addForce: NaN or Infinite force!") /* likely */;
        return;
    }
    if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a2->f0x4_32)) /* likely */ != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"addForce: NaN or Infinite force!") /* likely */;
        return;
    }
    if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a2->f0x4_32)) /* likely */ != 0) {
        if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a2->f0x8_32)) /* likely */ == 0) {
            if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a2->f0x8_32)) /* likely */ != 0) {
                VCALL(a1, 72)(a1, a2, a3, a4) /* likely */;
                return;
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"addForce: NaN or Infinite force!") /* likely */;
    return;
}
