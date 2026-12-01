/* class_14209cbe0::vf44 @ 0x1418db940
 * name: class_14209cbe0::vf44 (vtable); C name class_14209cbe0__vf44
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpWheelShape.cpp
 * 323 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0085c
 * calls:
 *   0x1418db96a sub_141773460
 *   0x1418db99d (indirect)
 *   0x1418db9b7 (indirect)
 *   0x1418db9de (indirect)
 *   0x1418db9f9 (indirect)
 *   0x1418dba21 (indirect)
 *   0x1418dba5f sub_141748260
 *   0x1418dba6d sub_1417734d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209ce28 "..\\..\\Physics\\src\\NpWheelShape.cpp"
 *   0x14209d060 "NpWheelShape::setSuspension"
 *   0x14209d080 "Suspension spring"
 *   0x14209d098 "Suspension damper"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209cbe0 (slot 44, overrides _purecall) [likely]
 * vtable slots:
 *   slot 44 of 0x14209cbe0 vtable_14209cbe0 [code]
 * interface:
 *   signature: void class_14209cbe0__vf44(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418db940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db940_1) == 12, "");

struct class_14209cbe0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct s_1418db940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db940_32) == 40, "");

struct s_1418db940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418db940_33) == 40, "");

// 0x1418db940 class_14209cbe0__vf44 (323 bytes)
// likely: that there is no result (heuristic)
void class_14209cbe0__vf44(struct class_14209cbe0 *this, struct s_1418db940_1 *a2)
{
    void *v1, *v2, *v4, *v5, *v7;
    struct s_1418db940_32 *v3;
    struct s_1418db940_33 *v6;
    uint64_t local_28;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpWheelShape.cpp", 126, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpWheelShape::setSuspension") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        shadow_0 = (uint64_t)v1;
        local_18 = a2->f0x0_64;
        local_10 = a2->f0x8_32;
        v2 = (void *)this->f0x30_64;
        VCALL(v2, 69)(v2, &local_18) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        v5 = (void *)this + 24;
        VCALL(v4, 18)(v4, a2, v5, 0, "Suspension spring", 1) /* likely */;
        v6 = *(ptr_u *)&g_1425578c8;
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        VCALL(v7, 18)(v7, (void *)a2 + 4, v5, 0, "Suspension damper", 1) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
