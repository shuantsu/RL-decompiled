/* class_142086a88::vf11 @ 0x1418302d0
 * name: class_142086a88::vf11 (vtable); C name class_142086a88__vf11
 * source (likely, from 1 reporter call): ..\..\Physics\src\fluids\NpFluid.cpp
 * 264 bytes, 21 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fec03
 * calls:
 *   0x1418302fa sub_141773460
 *   0x141830374 (indirect)
 *   0x1418303b4 sub_141748260
 *   0x1418303c2 sub_1417734d0
 * structure: 8 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142086eb0 "Supplied NxParticleIdData::checkValid() returned %d."
 *   0x142086ee8 "NpFluid::setParticleCreationIdWriteData"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418302d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418302d0_1) == 20, "");

struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x1418302d0 class_142086a88__vf11 (264 bytes)
// likely: that there is no result (heuristic)
void class_142086a88__vf11(struct class_142086a88 *this, struct s_1418302d0_1 *a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4, *v8;
    bool v6;
    uint32_t v7;
    uint8_t local_20[8];
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_20 = "NpFluid::setParticleCreationIdWriteData";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 310;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x18_64;
        v5 = a2->f0x0_64;
        if (v5 == 0 || a2->f0x8_64 != 0) {
            v6 = a2->f0x8_64 == 0;
            if (!v6) {
                if (v5 == 0) {
                    v7 = 2;
                    goto L_b10;
                }
                if (!v6 && a2->f0x10_32 == 0) {
                    v7 = 3;
                    goto L_b10;
                }
            }
            v8 = (void *)this->f0x28_64;
            VCALL(v8, 31)(v8, a2) /* likely */;
            goto L_b18;
        }
        v7 = 1;
    L_b10:
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_20 = v7;
        v1 = (uint64_t)"Supplied NxParticleIdData::checkValid() returned %d.";
        v2 = 1;
        v3 = 311;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", v3, 0, v1);
L_b18:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return;
}
