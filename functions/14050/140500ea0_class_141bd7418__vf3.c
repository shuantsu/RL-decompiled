/* class_141bd7418::vf3 @ 0x140500ea0
 * name: class_141bd7418::vf3 (vtable); C name class_141bd7418__vf3
 * 129 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140500ec1 (indirect)
 *   0x140500f0b sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 * class: class_141bd7418 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd7418 vtable_141bd7418 [code]
 * interface:
 *   signature: void class_141bd7418__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7418; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x140500ea0 class_141bd7418__vf3 (129 bytes)
// likely: that there is no result (heuristic)
void class_141bd7418__vf3(struct class_141bd7418 *this, uint64_t a2, void *a3)
{
    void *v1;
    float v2, v3, v4, v5, v6;
    uint128_t v7;
    uint8_t local_18[16];

    v1 = (void *)this->f0x10_64;
    *(uint128_u *)local_18 = *(uint128_u *)&g_1422b1540;
    VCALL(v1, 3)(v1, a2, local_18) /* likely */;
    v2 = *(float_u *)&local_18[4];
    v3 = *(float_u *)local_18;
    v4 = *(float_u *)&local_18[8];
    v5 = v4 * v4;
    v6 = v2 * v2 + v3 * v3 + v5;
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v6));
    if (0.0 > as_f64((uint64_t)v7)) {
        *(float_u *)a3 = (float)as_f64((uint64_t)sqrt(v7, v5, v6) /* likely */);
        return;
    }
    *(uint32_u *)a3 = v_fconvert64to32x2(v_fsqrt64x2(v7));
    return;
}
