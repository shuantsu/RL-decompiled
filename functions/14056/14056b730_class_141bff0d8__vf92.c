/* class_141bff0d8::vf92 @ 0x14056b730
 * name: class_141bff0d8::vf92 (vtable); C name class_141bff0d8__vf92
 * 282 bytes, 3 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6100
 * calls:
 *   0x14056b742 sub_14038f5c0
 *   0x14056b75e class_141b90b88::class_141b90b88
 *   0x14056b811 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bff830 g_141bff830 stored
 * class: class_141bff0d8 (slot 92, overrides class_141b8be28::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141bff0d8 vtable_141bff0d8 [code]
 * interface:
 *   signature: i64@rax class_141bff0d8__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff0d8; /* likely: a class, its layout is in types.h; fields used here: f0x260_32 */

struct class_141bff830; /* likely: a class, its layout is in types.h; fields used here: f0x1120_32 */

// 0x14056b730 class_141bff0d8__vf92 (282 bytes)
// likely: the result (heuristic)
struct class_141bff830 *class_141bff0d8__vf92(struct class_141bff0d8 *this)
{
    struct class_141bff830 *v1;
    uint32_t v2;
    uint64_t local_18;

    v1 = (struct class_141bff830 *)sub_14038f5c0(4400) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b90b88__ctor((struct class_141b90b88 *)v1, this);
    v1->vt = (void *)&g_141bff830;
    *(uint128_u *)((void *)v1 + 880) = *(uint128_u *)((void *)this + 464);
    *(uint128_u *)((void *)v1 + 896) = *(uint128_u *)((void *)this + 480);
    *(uint128_u *)((void *)v1 + 912) = *(uint128_u *)((void *)this + 496);
    *(uint128_u *)((void *)v1 + 928) = *(uint128_u *)((void *)this + 512);
    *(uint128_u *)((void *)v1 + 944) = *(uint128_u *)((void *)this + 528);
    *(uint128_u *)((void *)v1 + 960) = *(uint128_u *)((void *)this + 544);
    *(uint128_u *)((void *)v1 + 976) = *(uint128_u *)((void *)this + 560);
    *(uint128_u *)((void *)v1 + 992) = *(uint128_u *)((void *)this + 576);
    *(uint128_u *)((void *)v1 + 1008) = *(uint128_u *)((void *)this + 592);
    local_18 = (uint64_t)sub_1404388c0;
    eh_vector_constructor_iterator((void *)v1 + 1024, 840, 4, class_141bff810__ctor);
    v2 = v1->f0x1120_32;
    v1->f0x1120_32 = ((v2 ^ this->f0x260_32) & 1) ^ v2;
    return v1;
}
