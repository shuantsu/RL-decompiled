/* class_1420a0598::vf14 @ 0x1418e8c20
 * name: class_1420a0598::vf14 (vtable); C name class_1420a0598__vf14
 * source (likely, from 2 reporter calls): ..\..\Physics\src\fluids\NpFluidEmitter.cpp
 * 294 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00e70
 * calls:
 *   0x1418e8c4f sub_141773460
 *   0x1418e8c82 (indirect)
 *   0x1418e8c8b sub_1417cf880
 *   0x1418e8cbd sub_141748260
 *   0x1418e8ccf (indirect)
 *   0x1418e8ce0 (indirect)
 *   0x1418e8d1d sub_141748260
 *   0x1418e8d2b sub_1417734d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086da0 "Supplied frameShape must be in the same scene as the emitter..."
 *   0x1420a0708 "..\\..\\Physics\\src\\fluids\\NpFluidEmitter.cpp"
 *   0x1420a07f8 "NpFluidEmitter::setFrameShape"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420a0598 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: void class_1420a0598__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e8c20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8c20_1) == 24, "");

struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64 */

struct s_1418e8c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1417cf880_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8c20_32) == 56, "");

struct s_1417cf880_0; /* likely: accessed elsewhere (types.h) */

// 0x1418e8c20 class_1420a0598__vf14 (294 bytes)
// likely: that there is no result (heuristic)
void class_1420a0598__vf14(struct class_1420a0598 *this, struct s_1418e8c20_1 *a2)
{
    void *v1, *v2, *v4, *v6, *v7;
    struct s_1418e8c20_32 *v3;
    struct s_1417cf880_0 *v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluidEmitter.cpp", 116, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluidEmitter::setFrameShape") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        if (a2 == NULL) {
            v2 = (void *)this->f0x28_64;
            VCALL(v2, 16)(v2, 0) /* likely */;
        } else {
            v3 = (struct s_1418e8c20_32 *)this->f0x30_64;
            if (v3 == NULL) {
                v4 = (void *)this->f0x28_64;
                VCALL(v4, 16)(v4, a2->f0x10_64) /* likely */;
            } else {
                v5 = (struct s_1417cf880_0 *)v3->f0x30_64;
                if (v5 == NULL) {
                    v6 = (void *)this->f0x28_64;
                    VCALL(v6, 16)(v6, a2->f0x10_64) /* likely */;
                } else if ((uint8_t)sub_1417cf880(v5, VCALL(a2, 1)(a2) /* likely */) != 0) {
                    v7 = (void *)this->f0x28_64;
                    VCALL(v7, 16)(v7, a2->f0x10_64) /* likely */;
                } else {
                    if (*(uint64_u *)&g_1425578c8 == 0) {
                        __trap("bp");
                    }
                    sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluidEmitter.cpp", 121, 0, "Supplied frameShape must be in the same scene as the emitter!");
                }
            }
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
