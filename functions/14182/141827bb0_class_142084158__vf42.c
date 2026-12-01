/* class_142084158::vf42 @ 0x141827bb0
 * name: class_142084158::vf42 (vtable); C name class_142084158__vf42
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 128 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141827beb sub_141748260
 *   0x141827c22 sub_1418211b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085b48 "Actor::getCMassGlobalPose: Cannot be called on a static acto..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 42, introduced)
 * vtable slots:
 *   slot 42 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf42(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141827bb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827bb0_1) == 48, "");

// 0x141827bb0 class_142084158__vf42 (128 bytes)
// likely: the result (heuristic)
struct s_141827bb0_1 *class_142084158__vf42(struct class_142084158 *this, struct s_141827bb0_1 *a2)
{
    if (this->f0x40_64 != 0) {
        sub_1418211b0((void *)this + 40, a2);
        return a2;
    }
    if (*(uint64_u *)&g_1425578c8 != 0) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1365, 0, "Actor::getCMassGlobalPose: Cannot be called on a static actor!");
        a2->f0x28_64 = 0;
        a2->f0x8_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_64 = 0x3f800000;
        a2->f0x0_64 = 0x3f800000;
        a2->f0x10_64 = 0x3f800000;
        return a2;
    }
    __trap("bp");
}
