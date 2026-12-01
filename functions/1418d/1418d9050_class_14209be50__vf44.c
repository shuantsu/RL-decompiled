/* class_14209be50::vf44 @ 0x1418d9050
 * name: class_14209be50::vf44 (vtable); C name class_14209be50__vf44
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpHeightFieldShape.cpp
 * 230 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00724
 * calls:
 *   0x1418d9077 sub_141773460
 *   0x1418d9096 (indirect)
 *   0x1418d90b0 (indirect)
 *   0x1418d90d9 (indirect)
 *   0x1418d9117 sub_141748260
 *   0x1418d9125 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209c080 "..\\..\\Physics\\src\\NpHeightFieldShape.cpp"
 *   0x14209c2b8 "NpHeightFieldShape::setHeightScale"
 *   0x14209c2e0 "Height scale"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209be50 (slot 44, overrides _purecall) [likely]
 * vtable slots:
 *   slot 44 of 0x14209be50 vtable_14209be50 [code]
 * interface:
 *   signature: void class_14209be50__vf44(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209be50; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct s_1418d9050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d9050_32) == 40, "");

// 0x1418d9050 class_14209be50__vf44 (230 bytes)
// likely: that there is no result (heuristic)
void class_14209be50__vf44(struct class_14209be50 *this, float a2)
{
    void *v1, *v2, *v4;
    struct s_1418d9050_32 *v3;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    local_18 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpHeightFieldShape.cpp", 100, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpHeightFieldShape::setHeightScale") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        shadow_0 = (uint64_t)v1;
        v2 = (void *)this->f0x30_64;
        VCALL(v2, 104)(v2, shadow_1) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 18)(v4, &shadow_1, (void *)this + 24, 0, "Height scale", 1) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
