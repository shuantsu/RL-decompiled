/* sub_1409622e0 @ 0x1409622e0
 * 241 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140962330 _isnan (import)
 *   0x140962341 _finite (import)
 *   0x140962353 _isnan (import)
 *   0x140962365 _finite (import)
 *   0x140962377 _isnan (import)
 *   0x140962389 _finite (import)
 *   0x1409623c1 sub_1403963c0
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141cf4a80 u"addForce: NaN or Infinite force!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1409622e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409622e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409622e0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409622e0 sub_1409622e0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1409622e0(void *a1, struct s_1409622e0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32;
    if (!(as_f32(v1 & 0x7fffffff) > 0.0001f) && !(as_f32(a2->f0x4_32 & 0x7fffffff) > 0.0001f)) {
        if (!(as_f32((uint32_t)((uint128_t)a2->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f)) {
            return;
        }
    }
    if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)v1), u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0.0001f, v1) /* likely */ != 0) {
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
                VCALL(a1, 72)(a1, a2, 0, 1) /* likely */; return;
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"addForce: NaN or Infinite force!") /* likely */;
    return;
}
