/* class_142090108::vf11 @ 0x141853ec0
 * name: class_142090108::vf11 (vtable); C name class_142090108__vf11
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpMaterial.cpp
 * 327 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff7dc
 * calls:
 *   0x141853eec sub_141773460
 *   0x141853f15 (indirect)
 *   0x141853f2c (indirect)
 *   0x141853f57 (indirect)
 *   0x141853f8c (indirect)
 *   0x141853fa3 sub_141815480
 *   0x141853fe1 sub_141748260
 *   0x141853fef sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420901e8 "..\\..\\Physics\\src\\NpMaterial.cpp"
 *   0x1420902d8 "NpMaterial::setDynamicFrictionV"
 *   0x1420902f8 "Dynamic Friction V"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142090108 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142090108 vtable_142090108 [code]
 * interface:
 *   signature: void class_142090108__vf11(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090108; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_16, f0x38_64 */

struct s_141853ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141853ec0_32) == 40, "");

// 0x141853ec0 class_142090108__vf11 (327 bytes)
// likely: that there is no result (heuristic)
void class_142090108__vf11(struct class_142090108 *this, float a2)
{
    void *v1, *v2, *v4, *v5;
    struct s_141853ec0_32 *v3;
    uint64_t local_48;
    uint128_t local_40;
    uint128_t local_30;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    local_48 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpMaterial.cpp", 137, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpMaterial::setDynamicFrictionV") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_0 = (uint64_t)v1;
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 9)(v2, shadow_1) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 18)(v4, &shadow_1, this, 0, "Dynamic Friction V", 1) /* likely */;
        local_40 = 0;
        local_30 = 0x3f80000000000000;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        v5 = (void *)this->f0x28_64;
        VCALL(v5, 2)(v5, &local_40) /* likely */;
        sub_141815480(this->f0x38_64 + 168, this->f0x30_16, &local_40) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
