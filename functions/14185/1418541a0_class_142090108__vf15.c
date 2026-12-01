/* class_142090108::vf15 @ 0x1418541a0
 * name: class_142090108::vf15 (vtable); C name class_142090108__vf15
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpMaterial.cpp
 * 322 bytes, 10 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff7f4
 * calls:
 *   0x1418541ce sub_141773460
 *   0x1418541f1 (indirect)
 *   0x141854208 (indirect)
 *   0x14185422e (indirect)
 *   0x141854263 (indirect)
 *   0x14185427a sub_141815480
 *   0x1418542b8 sub_141748260
 *   0x1418542c6 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420901e8 "..\\..\\Physics\\src\\NpMaterial.cpp"
 *   0x142090348 "NpMaterial::setDirOfAnisotropy"
 *   0x142090368 "Direction of Anisotropy"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142090108 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142090108 vtable_142090108 [code]
 * interface:
 *   signature: void class_142090108__vf15(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090108; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_16, f0x38_64 */

struct s_1418541a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418541a0_32) == 40, "");

// 0x1418541a0 class_142090108__vf15 (322 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_142090108__vf15(struct class_142090108 *this, uint64_t a2)
{
    void *v1, *v2, *v4, *v5;
    struct s_1418541a0_32 *v3;
    uint64_t local_48;
    uint128_t local_40;
    uint128_t local_30;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpMaterial.cpp", 169, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpMaterial::setDirOfAnisotropy") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_0 = (uint64_t)v1;
        v2 = (void *)this->f0x28_64;
        VCALL(v2, 13)(v2, a2) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 16)(v4, a2, this, 0, "Direction of Anisotropy", 1) /* likely */;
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
