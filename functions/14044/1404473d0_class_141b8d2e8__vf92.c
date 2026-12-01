/* class_141b8d2e8::vf92 @ 0x1404473d0
 * name: class_141b8d2e8::vf92 (vtable); C name class_141b8d2e8__vf92
 * 227 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0790
 * calls:
 *   0x1404473e2 sub_14038f5c0
 *   0x1404473fe class_141b90b88::class_141b90b88
 *   0x140447457 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b93f48 g_141b93f48 stored
 * class: class_141b8d2e8 (slot 92, overrides class_141b8be28::vf92; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 92 of 0x141b8d640 vtable_141b8d640 [code]
 * interface:
 *   signature: i64@rax class_141b8d2e8__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8d2e8; /* likely: a class, its layout is in types.h; fields used here: f0x1cc_32, f0x1d0_32, f0x1d4_32, f0x1e0_32, f0x1e4_32 */

struct class_141b93f48; /* likely: a class, its layout is in types.h; fields used here: f0x184_32, f0x188_32, f0x368_32, f0x36c_32, f0x370_32 */

// 0x1404473d0 class_141b8d2e8__vf92 (227 bytes)
// likely: the result (heuristic)
struct class_141b93f48 *class_141b8d2e8__vf92(struct class_141b8d2e8 *this)
{
    struct class_141b93f48 *v1;
    float v2, v3;
    uint64_t local_18;

    v1 = (struct class_141b93f48 *)sub_14038f5c0(4256) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b90b88__ctor((struct class_141b90b88 *)v1, this);
    v1->vt = (void *)&g_141b93f48;
    v1->f0x368_32 = this->f0x1cc_32;
    v1->f0x36c_32 = this->f0x1d0_32;
    v1->f0x370_32 = this->f0x1d4_32;
    local_18 = (uint64_t)sub_1404388c0;
    eh_vector_constructor_iterator((void *)v1 + 888, 840, 4, class_141b93f28__ctor);
    v2 = this->f0x1e4_f32 / 3.0f;
    if (0.001f > v2) {
        v3 = 0.001f;
    } else {
        v3 = f32_min_x86(v2, 1.0f);
    }
    v1->f0x184_32 = as_u32(v3);
    v1->f0x188_32 = this->f0x1e0_32;
    return v1;
}
