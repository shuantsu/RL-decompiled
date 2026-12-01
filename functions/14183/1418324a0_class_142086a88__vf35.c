/* class_142086a88::vf35 @ 0x1418324a0
 * name: class_142086a88::vf35 (vtable); C name class_142086a88__vf35
 * source (likely, from 2 reporter calls): ..\..\Physics\src\fluids\NpFluid.cpp
 * 308 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fed23
 * calls:
 *   0x1418324ca sub_141773460
 *   0x14183251f sub_141748260
 *   0x141832533 (indirect)
 *   0x14183254d (indirect)
 *   0x141832573 (indirect)
 *   0x1418325b0 sub_141748260
 *   0x1418325be sub_1417734d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142087200 "NpFluid::setProjectionPlane"
 *   0x142087220 "Plane normal needs to be non zero, NxFluid::setProjectionPla..."
 *   0x142087270 "Projection plane"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf35(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418324a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418324a0_1) == 12, "");

struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_1418324a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418324a0_32) == 40, "");

// 0x1418324a0 class_142086a88__vf35 (308 bytes)
// likely: that there is no result (heuristic)
void class_142086a88__vf35(struct class_142086a88 *this, struct s_1418324a0_1 *a2)
{
    void *v1, *v2, *v4;
    struct s_1418324a0_32 *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 420, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluid::setProjectionPlane") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        if (f32_lessgreater(0.0f, a2->f0x0_f32) || f32_lessgreater(0.0f, a2->f0x4_f32) || f32_lessgreater(0.0f, a2->f0x8_f32)) {
            v2 = (void *)this->f0x28_64;
            VCALL(v2, 49)(v2, a2) /* likely */;
            v3 = *(ptr_u *)&g_1425578c8;
            if (v3 == NULL) {
                __trap("bp");
            }
            v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
            VCALL(v4, 15)(v4, a2, this, 0, "Projection plane", 0x20000) /* likely */;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 421, 0, "Plane normal needs to be non zero, NxFluid::setProjectionPlane() ignored.");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
