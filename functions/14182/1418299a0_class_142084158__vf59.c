/* class_142084158::vf59 @ 0x1418299a0
 * name: class_142084158::vf59 (vtable); C name class_142084158__vf59
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 97 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418299dc sub_141748260
 *   0x1418299f5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085d58 "Actor::getAngularVelocity: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 59, introduced)
 * vtable slots:
 *   slot 59 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf59(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1418299a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418299a0_1) == 12, "");

// 0x1418299a0 class_142084158__vf59 (97 bytes)
// likely: the result (heuristic)
struct s_1418299a0_1 *class_142084158__vf59(struct class_142084158 *this, struct s_1418299a0_1 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 8)(v1) /* likely */;
        return a2;
    }
    if (*(uint64_u *)&g_1425578c8 != (uint64_t)v1) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1445, 0, "Actor::getAngularVelocity: Actor must be dynamic!");
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
    __trap("bp");
}
