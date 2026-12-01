/* class_142088c48::vf41 @ 0x141836f60
 * name: class_142088c48::vf41 (vtable); C name class_142088c48__vf41
 * source (likely, from 1 reporter call): ..\..\Physics\src\cloth\NpCloth.cpp
 * 192 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fef60
 * calls:
 *   0x141836f91 sub_141773460
 *   0x141836faf (indirect)
 *   0x141836ff1 sub_141748260
 *   0x141837001 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142088fc8 "..\\..\\Physics\\src\\cloth\\NpCloth.cpp"
 *   0x142089bf0 "NpCloth::tearVertex"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142088c48 (slot 41, introduced)
 * vtable slots:
 *   slot 41 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: i8@rax class_142088c48__vf41(i64 a0@rcx, i32 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64 */

// 0x141836f60 class_142088c48__vf41 (192 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int8_t class_142088c48__vf41(struct class_142088c48 *this, uint32_t a2, uint64_t a3)
{
    void *v1, *v3;
    uint8_t v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\cloth\\NpCloth.cpp", 758, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCloth::tearVertex") /* likely */;
        v1 = NULL;
        v2 = 0;
    } else {
        v1 = (void *)this->f0x18_64;
        v3 = (void *)this->f0x28_64;
        v2 = (uint8_t)VCALL(v3, 116)(v3, a2, a3) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return v2;
}
