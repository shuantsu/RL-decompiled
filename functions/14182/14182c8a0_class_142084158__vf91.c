/* class_142084158::vf91 @ 0x14182c8a0
 * name: class_142084158::vf91 (vtable); C name class_142084158__vf91
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 92 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182c8db sub_141748260
 *   0x14182c8eb (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085610 "Actor::readBodyFlag: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 91, introduced)
 * vtable slots:
 *   slot 91 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i8@rax class_142084158__vf91(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x14182c8a0 class_142084158__vf91 (92 bytes)
// likely: the result (heuristic)
int8_t class_142084158__vf91(struct class_142084158 *this, uint32_t a2)
{
    void *v1;
    bool v2;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = (a2 & (uint32_t)VCALL(v1, 30)(v1) /* likely */) != 0;
        return v2;
    }
    if (*(uint64_u *)&g_1425578c8 != (uint64_t)v1) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 852, 0, "Actor::readBodyFlag: Actor must be dynamic!");
        return 0;
    }
    __trap("bp");
}
