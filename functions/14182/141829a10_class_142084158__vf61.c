/* class_142084158::vf61 @ 0x141829a10
 * name: class_142084158::vf61 (vtable); C name class_142084158__vf61
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 86 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141829a47 sub_141748260
 *   0x141829a57 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084b78 "Actor::getMaxAngularVelocity: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 61, introduced)
 * vtable slots:
 *   slot 61 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: f32@xmm0 class_142084158__vf61(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x141829a10 class_142084158__vf61 (86 bytes)
// likely: the result (heuristic)
float class_142084158__vf61(struct class_142084158 *this)
{
    void *v1;
    float v2;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = f32_sqrt(as_f32((uint32_t)VCALL(v1, 36)(v1) /* likely */));
        return v2;
    }
    if (*(uint64_u *)&g_1425578c8 != (uint64_t)v1) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 316, 0, "Actor::getMaxAngularVelocity: Actor must be dynamic!");
        return 0.0f;
    }
    __trap("bp");
}
