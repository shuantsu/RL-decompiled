/* class_14209cbe0::vf56 @ 0x1418dc2e0
 * name: class_14209cbe0::vf56 (vtable); C name class_14209cbe0__vf56
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpWheelShape.cpp
 * 232 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a008c8
 * calls:
 *   0x1418dc307 sub_141773460
 *   0x1418dc326 (indirect)
 *   0x1418dc340 (indirect)
 *   0x1418dc369 (indirect)
 *   0x1418dc3a9 sub_141748260
 *   0x1418dc3b7 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209ce28 "..\\..\\Physics\\src\\NpWheelShape.cpp"
 *   0x14209d2b8 "NpWheelShape::setSteerAngle"
 *   0x14209d2d8 "Steering angle"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209cbe0 (slot 56, overrides _purecall) [likely]
 * vtable slots:
 *   slot 56 of 0x14209cbe0 vtable_14209cbe0 [code]
 * interface:
 *   signature: void class_14209cbe0__vf56(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209cbe0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct s_1418dc2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc2e0_32) == 40, "");

// 0x1418dc2e0 class_14209cbe0__vf56 (232 bytes)
// likely: that there is no result (heuristic)
void class_14209cbe0__vf56(struct class_14209cbe0 *this, float a2)
{
    void *v1, *v2, *v4;
    struct s_1418dc2e0_32 *v3;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpWheelShape.cpp", 214, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpWheelShape::setSteerAngle") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        shadow_0 = (uint64_t)v1;
        v2 = (void *)this->f0x30_64;
        VCALL(v2, 67)(v2, shadow_1) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 18)(v4, &shadow_1, (void *)this + 24, 0, "Steering angle", 1) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
