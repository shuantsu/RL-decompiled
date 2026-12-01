/* class_142088c48::vf91 @ 0x1418361f0
 * name: class_142088c48::vf91 (vtable); C name class_142088c48__vf91
 * source (likely, from 1 reporter call): ..\..\Physics\src\cloth\NpCloth.cpp
 * 284 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feec4
 * calls:
 *   0x141836217 sub_141773460
 *   0x141836242 (indirect)
 *   0x141836253 (indirect)
 *   0x14183626b (indirect)
 *   0x141836285 (indirect)
 *   0x1418362ad (indirect)
 *   0x1418362ed sub_141748260
 *   0x1418362fb sub_1417734d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142085380 "Linear velocity sleep threshold"
 *   0x142088fc8 "..\\..\\Physics\\src\\cloth\\NpCloth.cpp"
 *   0x1420899b8 "NpCloth::setSleepLinearVelocity"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142088c48 (slot 91, introduced)
 * vtable slots:
 *   slot 91 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: void class_142088c48__vf91(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

struct class_142075960; /* likely: a class, its layout is in types.h */

struct s_1418361f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418361f0_32) == 40, "");

// 0x1418361f0 class_142088c48__vf91 (284 bytes)
// likely: that there is no result (heuristic)
void class_142088c48__vf91(struct class_142088c48 *this, float a2)
{
    void *v1, *v7, *v9;
    float v2, v6;
    uint128_t v3;
    struct class_14207a490 *v4;
    struct class_142075960 *v5;
    struct s_1418361f0_32 *v8;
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
        sub_141748260(2, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 608, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCloth::setSleepLinearVelocity") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_0 = (uint64_t)v1;
        v2 = as_f32(shadow_1);
        if (v2 >= 0.0f) {
            v3 = (uint128_t)as_u32(v2);
        } else {
            v4 = (struct class_14207a490 *)this->f0x30_64;
            v5 = (struct class_142075960 *)v4->vt->vf85(v4, v2) /* likely */;
            v6 = f32_sqrt(as_f32((uint32_t)v5->vt->vf3(v5, 2) /* likely */));
            shadow_1 = as_u32(v6);
            v3 = (uint128_t)as_u32(v6);
        }
        v7 = (void *)this->f0x28_64;
        VCALL(v7, 92)(v7, v3) /* likely */;
        v8 = *(ptr_u *)&g_1425578c8;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
        VCALL(v9, 18)(v9, &shadow_1, this, 0, "Linear velocity sleep threshold", 2048) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
