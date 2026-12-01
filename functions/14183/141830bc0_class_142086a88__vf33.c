/* class_142086a88::vf33 @ 0x141830bc0
 * name: class_142086a88::vf33 (vtable); C name class_142086a88__vf33
 * source (likely, from 1 reporter call): ..\..\Physics\src\fluids\NpFluid.cpp
 * 234 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fec57
 * calls:
 *   0x141830bea sub_141773460
 *   0x141830c06 (indirect)
 *   0x141830c20 (indirect)
 *   0x141830c46 (indirect)
 *   0x141830c86 sub_141748260
 *   0x141830c94 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x1420871c0 "NpFluid::setExternalAcceleration"
 *   0x1420871e8 "External acceleration"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf33(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_141830bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141830bc0_32) == 40, "");

// 0x141830bc0 class_142086a88__vf33 (234 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_142086a88__vf33(struct class_142086a88 *this, uint64_t a2)
{
    void *v1, *v2, *v4;
    struct s_141830bc0_32 *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 407, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluid::setExternalAcceleration") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 47)(v2, a2) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 16)(v4, a2, this, 0, "External acceleration", 0x20000) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
