/* class_142086a88::vf49 @ 0x141831240
 * name: class_142086a88::vf49 (vtable); C name class_142086a88__vf49
 * source (likely, from 2 reporter calls): ..\..\Physics\src\fluids\NpFluid.cpp
 * 302 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fec93
 * calls:
 *   0x141831267 sub_141773460
 *   0x14183129b (indirect)
 *   0x1418312b5 (indirect)
 *   0x1418312dd (indirect)
 *   0x141831311 sub_141748260
 *   0x14183134f sub_141748260
 *   0x14183135d sub_1417734d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086d78 "..\\..\\Physics\\src\\fluids\\NpFluid.cpp"
 *   0x142087588 "NpFluid::setDynamicFrictionForDynamicShapes"
 *   0x1420875c0 "DynamicFrictionForDynamicShapes needs to be in [0,1], NxFlui..."
 *   0x142087630 "Dynamic Friction For Dynamic Shapes"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142086a88 (slot 49, introduced)
 * vtable slots:
 *   slot 49 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf49(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_141831240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141831240_32) == 40, "");

// 0x141831240 class_142086a88__vf49 (302 bytes)
// likely: that there is no result (heuristic)
void class_142086a88__vf49(struct class_142086a88 *this, float a2)
{
    void *v1, *v3, *v5;
    float v2;
    struct s_141831240_32 *v4;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    local_18 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 490, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpFluid::setDynamicFrictionForDynamicShapes") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_0 = (uint64_t)v1;
        v2 = as_f32(shadow_1);
        if (!(v2 >= 0.0f) || v2 > 1.0f) {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluid.cpp", 491, 0, "DynamicFrictionForDynamicShapes needs to be in [0,1], NxFluid::setDynamicFrictionForDynamicShapes() ignored.");
        } else {
            v3 = (void *)this->f0x28_64;
            VCALL(v3, 61)(v3, v2) /* likely */;
            v4 = *(ptr_u *)&g_1425578c8;
            if (v4 == NULL) {
                __trap("bp");
            }
            v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
            VCALL(v5, 18)(v5, &shadow_1, this, 0, "Dynamic Friction For Dynamic Shapes", 0x20000) /* likely */;
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
