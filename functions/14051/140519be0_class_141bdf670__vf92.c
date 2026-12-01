/* class_141bdf670::vf92 @ 0x140519be0
 * name: class_141bdf670::vf92 (vtable); C name class_141bdf670__vf92
 * 397 bytes, 5 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c45c0
 * calls:
 *   0x140519bf2 sub_14038f5c0
 *   0x140519c0e class_141b90b88::class_141b90b88
 *   0x140519d1a void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x141be2808 g_141be2808 stored
 *   0x141be2980 g_141be2980 stored
 *   0x141be3310 g_141be3310 stored
 * class: class_141bdf670 (slot 92, overrides class_141b8be28::vf92; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 92 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 92 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 92 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: i64@rax class_141bdf670__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdf670; /* likely: a class, its layout is in types.h; fields used here: f0x1c8_32, f0x1cc_32, f0x1d0_32, f0x1d4_32, f0x1d8_32, f0x230_64, f0x238_32, f0x23c_32, f0x250_32, f0x254_32 */

struct class_141be3310; /* likely: a class, its layout is in types.h; fields used here: f0x184_32, f0x188_32, f0x368_32, f0x36c_32, f0x370_32, f0x374_32, f0x378_32, f0x37c_32, f0x380_32, f0x10b0_64, f0x10b8_32, f0x10bc_32 */

// 0x140519be0 class_141bdf670__vf92 (397 bytes)
// likely: the result (heuristic)
struct class_141be3310 *class_141bdf670__vf92(struct class_141bdf670 *this)
{
    struct class_141be3310 *v1;
    float v2, v3, v4, v5;
    uint64_t local_18;

    v1 = (struct class_141be3310 *)sub_14038f5c0(4288) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b90b88__ctor((struct class_141b90b88 *)v1, this);
    v1->vt = (void *)&g_141be2808;
    v1->f0x370_32 = this->f0x1d0_32;
    v1->f0x374_32 = this->f0x1d4_32;
    v1->f0x378_32 = this->f0x1c8_32;
    v2 = this->f0x1d8_f32;
    v3 = this->f0x1cc_f32;
    v1->f0x368_f32 = v3;
    v1->f0x36c_f32 = 1.0f / v3;
    v1->f0x37c_f32 = 1.0f / f32_max_x86(1e-5f, 1.0f - v2 / v3);
    v1->f0x380_f32 = as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))) / (v3 - v2);
    v4 = this->f0x254_f32 / 100.0f;
    if (0.001f > v4) {
        v5 = 0.001f;
    } else {
        v5 = f32_min_x86(v4, 1.0f);
    }
    v1->f0x184_32 = as_u32(v5);
    v1->f0x188_32 = this->f0x250_32;
    v1->vt = (void *)&g_141be2980;
    local_18 = (uint64_t)sub_1404388c0;
    eh_vector_constructor_iterator((void *)v1 + 904, 840, 4, class_141be2960__ctor);
    v1->vt = (void *)&g_141be3310;
    v1->f0x10b0_64 = this->f0x230_64;
    v1->f0x10b8_32 = this->f0x238_32;
    v1->f0x10bc_32 = this->f0x23c_32;
    return v1;
}
