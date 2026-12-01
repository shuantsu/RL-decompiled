/* class_14207a490::vf87 @ 0x1417c8810
 * name: class_14207a490::vf87 (vtable); C name class_14207a490__vf87
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 207 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fce56
 * calls:
 *   0x1417c8837 sub_141773460
 *   0x1417c8868 (indirect)
 *   0x1417c8878 sub_1417c2bb0
 *   0x1417c88b6 sub_141748260
 *   0x1417c88c6 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b760 "NpScene::getStats2"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf87(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x628_64 */

struct s_1417c2bb0_1; /* likely: accessed elsewhere (types.h) */

// 0x1417c8810 class_14207a490__vf87 (207 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf87(struct class_14207a490 *this)
{
    void *v1, *v3;
    struct s_1417c2bb0_1 *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 2331, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::getStats2") /* likely */;
        v1 = NULL;
        v2 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        v3 = (void *)this->f0x628_64;
        v2 = (struct s_1417c2bb0_1 *)VCALL(v3, 126)(v3, (void *)this + 144, (void *)this + 152, (void *)this + 160) /* likely */;
        sub_1417c2bb0((void *)this + 112, v2);
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return (uint64_t)v2;
}
