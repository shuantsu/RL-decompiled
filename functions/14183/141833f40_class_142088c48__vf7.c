/* class_142088c48::vf7 @ 0x141833f40
 * name: class_142088c48::vf7 (vtable); C name class_142088c48__vf7
 * source (likely, from 2 reporter calls): ..\..\Physics\src\cloth\NpCloth.cpp
 * 293 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fed68
 * calls:
 *   0x141833f67 sub_141773460
 *   0x141833fb5 sub_141748260
 *   0x141833fc6 (indirect)
 *   0x141833fe0 (indirect)
 *   0x141834008 (indirect)
 *   0x141834046 sub_141748260
 *   0x141834054 sub_1417734d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142088fc8 "..\\..\\Physics\\src\\cloth\\NpCloth.cpp"
 *   0x1420890b0 "NpCloth::setHardStretchLimitationFactor"
 *   0x1420890d8 "NxCloth::setHardStretchLimitationFactor: factor must be >= 1..."
 *   0x142089118 "Hard Stretch Limitation Factor"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142088c48 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: void class_142088c48__vf7(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

struct s_141833f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141833f40_32) == 40, "");

// 0x141833f40 class_142088c48__vf7 (293 bytes)
// likely: that there is no result (heuristic)
void class_142088c48__vf7(struct class_142088c48 *this, float a2)
{
    void *v1, *v3, *v5;
    float v2;
    struct s_141833f40_32 *v4;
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
        sub_141748260(2, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 101, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCloth::setHardStretchLimitationFactor") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        shadow_0 = (uint64_t)v1;
        v2 = as_f32(shadow_1);
        if (v2 >= 1.0f) {
            v3 = (void *)this->f0x28_64;
            VCALL(v3, 21)(v3, v2) /* likely */;
            v4 = *(ptr_u *)&g_1425578c8;
            if (v4 == NULL) {
                __trap("bp");
            }
            v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
            VCALL(v5, 18)(v5, &shadow_1, this, 0, "Hard Stretch Limitation Factor", 2048) /* likely */;
        } else {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 102, 0, "NxCloth::setHardStretchLimitationFactor: factor must be >= 1!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
