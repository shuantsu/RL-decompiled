/* class_142086a88::vf17 @ 0x141831a70
 * name: class_142086a88::vf17 (vtable); C name class_142086a88__vf17
 * source (likely, from 1 reporter call): ..\..\Physics\src\fluids\NpFluid.cpp
 * 217 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fecdb
 * calls:
 *   0x141831a9a sub_141773460
 *   0x141831aaf sub_141833ac0
 *   0x141831ae5 (indirect)
 *   0x141831b25 sub_141748260
 *   0x141831b33 sub_1417734d0
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142087928 "NpFluid::updateParticles"
 *   0x142087950 "NxParticleUpdateData::checkValid() submitted with NxFluid::u..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141833ac0_0; /* likely: accessed elsewhere (types.h) */

struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x141831a70 class_142086a88__vf17 (217 bytes)
// likely: that there is no result (heuristic)
void class_142086a88__vf17(struct class_142086a88 *this, struct s_141833ac0_0 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v6;
    uint32_t v5;
    uint8_t local_20[8];
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_20 = "NpFluid::updateParticles";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 591;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x18_64;
        v5 = (uint32_t)sub_141833ac0(a2);
        if (v5 == 0) {
            v6 = (void *)this->f0x28_64;
            VCALL(v6, 74)(v6, a2) /* likely */;
            goto L_b10;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_20 = v5;
        v1 = (uint64_t)"NxParticleUpdateData::checkValid() submitted with NxFluid::updateParticles() returned %d.";
        v2 = 1;
        v3 = 592;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", v3, 0, v1);
L_b10:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return;
}
