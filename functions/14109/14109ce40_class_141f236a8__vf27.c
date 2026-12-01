/* class_141f236a8::vf27 @ 0x14109ce40
 * name: class_141f236a8::vf27 (vtable); C name class_141f236a8__vf27
 * 232 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109ce91 sub_141098590
 *   0x14109cea3 sub_141098590
 *   0x14109ceba sub_141097aa0
 * tail calls:
 *   sub_14109cca0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * class: class_141f236a8 (slot 27, overrides sub_14028ee00) [likely]
 * vtable slots:
 *   slot 27 of 0x141f236a8 vtable_141f236a8 [code]
 * interface:
 *   signature: i32@rax class_141f236a8__vf27(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f236a8; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_141097aa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14109ce40 class_141f236a8__vf27 (232 bytes)
// likely: the result (heuristic)
int32_t class_141f236a8__vf27(struct class_141f236a8 *this, void *a2, uint8_t a3)
{
    int64_t v1;
    double v2, v3;

    v1 = (int64_t)(*(int32_u *)a2 * (uint64_t)*(uint32_u *)&g_14238fe74) / 1000;
    if ((int32_t)v1 < (int32_t)-(uint32_t)sub_141098590(this->f0x98_64)) {
        v1 = -(uint32_t)sub_141098590(this->f0x98_64);
    }
    if (a3 == 0) {
        return sub_14109cca0(this, (uint32_t)v1);
    }
    v1 = (uint32_t)sub_141097aa0(this->f0x98_64, (uint32_t)v1);
    v2 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)v1)) * 1000.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
    if (!(v2 > 0.0)) {
        v3 = -0.5;
    } else {
        v3 = 0.5;
    }
    *(uint32_u *)a2 = f64_to_i32_trunc(v3 + v2);
    return sub_14109cca0(this, (uint32_t)v1);
}
