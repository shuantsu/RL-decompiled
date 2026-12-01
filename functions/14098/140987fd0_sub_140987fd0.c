/* sub_140987fd0 @ 0x140987fd0
 * 177 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140987fe7 _isnan (import)
 *   0x140987ff8 _finite (import)
 *   0x14098800a _isnan (import)
 *   0x14098801c _finite (import)
 *   0x14098802e _isnan (import)
 *   0x140988040 _finite (import)
 * tail calls:
 *   (through a pointer)
 *   sub_1403963c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cf4a20 u"setLinearVelocity: NaN or Infinite velocity!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140987fd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140987fd0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987fd0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140987fd0 sub_140987fd0 (177 bytes)
// likely: that there is no result (heuristic)
void sub_140987fd0(void *a1, struct s_140987fd0_1 *a2)
{
    if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a2->f0x0_32)) /* likely */ != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setLinearVelocity: NaN or Infinite velocity!") /* likely */; return;
    }
    if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a2->f0x0_32)) /* likely */ == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setLinearVelocity: NaN or Infinite velocity!") /* likely */; return;
    }
    if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a2->f0x4_32)) /* likely */ != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setLinearVelocity: NaN or Infinite velocity!") /* likely */; return;
    }
    if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a2->f0x4_32)) /* likely */ != 0) {
        if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a2->f0x8_32)) /* likely */ == 0) {
            if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a2->f0x8_32)) /* likely */ != 0) {
                VCALL(a1, 56)(a1, a2) /* likely */; return;
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"setLinearVelocity: NaN or Infinite velocity!") /* likely */; return;
}
