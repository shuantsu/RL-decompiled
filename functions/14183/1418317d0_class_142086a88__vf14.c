/* class_142086a88::vf14 @ 0x1418317d0
 * name: class_142086a88::vf14 (vtable); C name class_142086a88__vf14
 * source (likely, from 2 reporter calls): ..\..\Physics\src\fluids\NpFluid.cpp
 * 301 bytes, 14 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fecc3
 * calls:
 *   0x1418317f5 sub_141773460
 *   0x141831812 (indirect)
 *   0x14183184b sub_141748260
 *   0x14183185c (indirect)
 *   0x141831876 (indirect)
 *   0x14183189e (indirect)
 *   0x1418318de sub_141748260
 *   0x1418318ec sub_1417734d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142087800 "NpFluid::setNumReserveParticles"
 *   0x142087820 "numReserveParticles invalid, NxFluid::setNumReserveParticles..."
 *   0x142087868 "Number of reserved particles"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf14(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_1418317d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418317d0_32) == 40, "");

// 0x1418317d0 class_142086a88__vf14 (301 bytes)
// likely: that there is no result (heuristic)
void class_142086a88__vf14(struct class_142086a88 *this, uint32_t a2)
{
    void *v1, *v2, *v5, *v7;
    uint64_t v3;
    uint32_t v4;
    struct s_1418317d0_32 *v6;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_18 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 567, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluid::setNumReserveParticles") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_0 = (uint64_t)v1;
        v2 = (void *)this->f0x28_64;
        v3 = VCALL(v2, 68)(v2) /* likely */;
        v4 = shadow_1;
        if (v4 <= (uint32_t)v3) {
            v5 = (void *)this->f0x28_64;
            VCALL(v5, 70)(v5, v4) /* likely */;
            v6 = *(ptr_u *)&g_1425578c8;
            if (v6 == NULL) {
                __trap("bp");
            }
            v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
            VCALL(v7, 17)(v7, &shadow_1, this, 0, "Number of reserved particles", 0x20000) /* likely */;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 568, 0, "numReserveParticles invalid, NxFluid::setNumReserveParticles() ignored.");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
