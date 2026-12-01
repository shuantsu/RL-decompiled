/* class_142086a88::vf21 @ 0x141831c70
 * name: class_142086a88::vf21 (vtable); C name class_142086a88__vf21
 * source (likely, from 2 reporter calls): ..\..\Physics\src\fluids\NpFluid.cpp
 * 557 bytes, 30 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fece7
 * calls:
 *   0x141831c99 sub_141773460
 *   0x141831ccf (indirect)
 *   0x141831ce9 (indirect)
 *   0x141831cf2 (indirect)
 *   0x141831d16 (indirect)
 *   0x141831d40 (indirect)
 *   0x141831d5b (indirect)
 *   0x141831d85 (indirect)
 *   0x141831da0 (indirect)
 *   0x141831dca (indirect)
 *   0x141831de0 (indirect)
 *   0x141831e0a (indirect)
 *   0x141831e3b sub_141748260
 *   0x141831e79 sub_141748260
 *   0x141831e87 sub_1417734d0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffec98 "Unknown"
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x1420879b0 "NpFluid::setSimulationMethod"
 *   0x1420879d0 "SimulationMethod invalid, NxFluid::setSimulationMethod() ign..."
 *   0x142087a18 "Simulation method"
 *   0x142087a2c "SPH"
 *   0x142087a30 "No particle interaction"
 *   0x142087a48 "Mixed mode"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf21(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_141831c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141831c70_32) == 40, "");

struct s_141831c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141831c70_33) == 40, "");

// 0x141831c70 class_142086a88__vf21 (557 bytes)
// likely: that there is no result (heuristic)
void class_142086a88__vf21(struct class_142086a88 *this, uint32_t a2)
{
    void *v1, *v2, *v4, *v6, *v7, *v8, *v9;
    struct s_141831c70_32 *v3;
    struct s_141831c70_33 *v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 653, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluid::setSimulationMethod") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        if (((a2 - 1) & 0xfffffffc) != 0 || a2 == 3) {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 654, 0, "SimulationMethod invalid, NxFluid::setSimulationMethod() ignored.");
        } else {
            v2 = (void *)this->f0x28_64;
            VCALL(v2, 35)(v2, a2) /* likely */;
            v3 = *(ptr_u *)&g_1425578c8;
            if (v3 == NULL) {
                __trap("bp");
            }
            v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
            if ((uint8_t)VCALL(v4, 3)(v4) /* likely */ != 0) {
                v5 = *(ptr_u *)&g_1425578c8;
                if (a2 != 1) {
                    if (a2 != 2) {
                        if (a2 != 4) {
                            if (v5 == NULL) {
                                __trap("bp");
                            }
                            v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
                            VCALL(v6, 11)(v6, "Unknown", this, 0, "Simulation method", 0x20000) /* likely */;
                        } else {
                            if (v5 == NULL) {
                                __trap("bp");
                            }
                            v7 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
                            VCALL(v7, 11)(v7, "Mixed mode", this, 0, "Simulation method", 0x20000) /* likely */;
                        }
                    } else {
                        if (v5 == NULL) {
                            __trap("bp");
                        }
                        v8 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
                        VCALL(v8, 11)(v8, "No particle interaction", this, 0, "Simulation method", 0x20000) /* likely */;
                    }
                } else {
                    if (v5 == NULL) {
                        __trap("bp");
                    }
                    v9 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
                    VCALL(v9, 11)(v9, "SPH", this, 0, "Simulation method", 0x20000) /* likely */;
                }
            }
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
