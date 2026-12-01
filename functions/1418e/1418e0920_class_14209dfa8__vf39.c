/* class_14209dfa8::vf39 @ 0x1418e0920
 * name: class_14209dfa8::vf39 (vtable); C name class_14209dfa8__vf39
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpCapsuleShape.cpp
 * 353 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00a94
 * calls:
 *   0x1418e094a sub_141773460
 *   0x1418e096d (indirect)
 *   0x1418e0980 (indirect)
 *   0x1418e099a (indirect)
 *   0x1418e09c3 (indirect)
 *   0x1418e09de (indirect)
 *   0x1418e0a07 (indirect)
 *   0x1418e0a15 (indirect)
 *   0x1418e0a29 sub_1418154a0
 *   0x1418e0a65 sub_141748260
 *   0x1418e0a73 sub_1417734d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209d018 "Radius"
 *   0x14209e160 "..\\..\\Physics\\src\\NpCapsuleShape.cpp"
 *   0x14209e350 "NpCapsuleShape::setDimensions"
 *   0x14209e370 "Height"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209dfa8 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x14209dfa8 vtable_14209dfa8 [code]
 * interface:
 *   signature: void class_14209dfa8__vf39(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209dfa8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64 */

struct s_1418e0920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0920_32) == 40, "");

struct s_1418e0920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0920_33) == 40, "");

struct s_1418e0920_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0920_34) == 8, "");

// 0x1418e0920 class_14209dfa8__vf39 (353 bytes)
// likely: that there is no result (heuristic)
void class_14209dfa8__vf39(struct class_14209dfa8 *this, float a2, float a3)
{
    void *v1, *v2, *v3, *v5, *v6, *v8;
    struct s_1418e0920_32 *v4;
    struct s_1418e0920_33 *v7;
    struct s_1418e0920_34 *v9;
    uint64_t v10;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = as_u32(a3);
    shadow_1 = as_u32(a2);
    local_28 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpCapsuleShape.cpp", 51, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCapsuleShape::setDimensions") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        shadow_0 = (uint64_t)v1;
        v2 = (void *)this->f0x30_64;
        VCALL(v2, 46)(v2, shadow_1) /* likely */;
        v3 = (void *)this->f0x30_64;
        VCALL(v3, 47)(v3, shadow_2) /* likely */;
        v4 = *(ptr_u *)&g_1425578c8;
        if (v4 == NULL) {
            __trap("bp");
        }
        v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
        v6 = (void *)this + 24;
        VCALL(v5, 18)(v5, &shadow_1, v6, 0, "Radius", 1) /* likely */;
        v7 = *(ptr_u *)&g_1425578c8;
        if (v7 == NULL) {
            __trap("bp");
        }
        v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
        VCALL(v8, 18)(v8, &shadow_2, v6, 0, "Height", 1) /* likely */;
        v9 = (struct s_1418e0920_34 *)this->f0x38_64;
        VCALL(v9, 1)(v9, /*out rax*/ &v10) /* likely */;
        sub_1418154a0(v10 + 168, this->f0x38_64, 0x8000);
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
