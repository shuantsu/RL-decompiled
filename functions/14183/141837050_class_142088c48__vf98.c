/* class_142088c48::vf98 @ 0x141837050
 * name: class_142088c48::vf98 (vtable); C name class_142088c48__vf98
 * source (likely, from 1 reporter call): ..\..\Physics\src\cloth\NpCloth.cpp
 * 212 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fef6c
 * calls:
 *   0x141837086 sub_141773460
 *   0x1418370b3 (indirect)
 *   0x1418370f3 sub_141748260
 *   0x141837101 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142088fc8 "..\\..\\Physics\\src\\cloth\\NpCloth.cpp"
 *   0x142089ca0 "NpCloth::addForceAtPos"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142088c48 (slot 98, introduced)
 * vtable slots:
 *   slot 98 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: void class_142088c48__vf98(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused, likely), v128 a3@xmm3 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x141837050 class_142088c48__vf98 (212 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142088c48__vf98(struct class_142088c48 *this, uint64_t a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint64_t local_38;

    v1 = a5;
    local_38 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 840, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCloth::addForceAtPos") /* likely */;
        v2 = NULL;
    } else {
        v2 = (void *)this->f0x18_64;
        v3 = (void *)this->f0x28_64;
        v4 = *(ptr_u *)v3;
        VTCALL(v4, 119)(v3, a2, v4, a4, v1) /* likely */;
    }
    if (v2 != NULL) {
        sub_1417734d0(v2);
    }
    return;
}
