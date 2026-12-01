/* class_14207a490::vf22 @ 0x1417c5a90
 * name: class_14207a490::vf22 (vtable); C name class_14207a490__vf22
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 195 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcd24
 * calls:
 *   0x1417c5ab9 sub_141773460
 *   0x1417c5b2c sub_141748260
 *   0x1417c5b3a sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b1b0 "NpScene::getNextForceFieldLinearKernel"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf22(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x590_64, f0x598_64, f0x5c4_32 */

// 0x1417c5a90 class_14207a490__vf22 (195 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf22(struct class_14207a490 *this)
{
    void *v1;
    uint64_t v2;
    int32_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1715, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::getNextForceFieldLinearKernel") /* likely */;
        v1 = NULL;
        v2 = 0;
    } else {
        v1 = (void *)this->f0x20_64;
        this->f0x5c4_32 = this->f0x5c4_32 + 1;
        v3 = this->f0x5c4_32;
        if (v3 >= (int32_t)(uint32_t)((this->f0x598_64 - this->f0x590_64) >> 3)) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)(this->f0x590_64 + ((uint64_t)(uint32_t)v3 << 3));
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return v2;
}
