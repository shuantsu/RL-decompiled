/* class_142084158::vf48 @ 0x141828630
 * name: class_142084158::vf48 (vtable); C name class_142084158__vf48
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpActor.cpp
 * 116 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182866c sub_141748260
 *   0x14182868a (indirect)
 *   0x141828696 sub_141821500
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085c30 "Actor::getMassSpaceInertiaTensorVal: Cannot be called on a s..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 48, introduced)
 * vtable slots:
 *   slot 48 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf48(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141828630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828630_1) == 12, "");

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

// 0x141828630 class_142084158__vf48 (116 bytes)
// likely: the result (heuristic)
struct s_141828630_1 *class_142084158__vf48(struct class_142084158 *this, struct s_141828630_1 *a2)
{
    void *v1;
    uint8_t local_18[16];

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        sub_141821500(a2, VCALL(v1, 17)(v1, local_18) /* likely */);
        return a2;
    }
    if (*(uint64_u *)&g_1425578c8 != (uint64_t)v1) {
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1411, 0, "Actor::getMassSpaceInertiaTensorVal: Cannot be called on a static actor!");
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
    __trap("bp");
}
