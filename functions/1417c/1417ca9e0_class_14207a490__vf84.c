/* class_14207a490::vf84 @ 0x1417ca9e0
 * name: class_14207a490::vf84 (vtable); C name class_14207a490__vf84
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 258 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcece
 * calls:
 *   0x1417caa08 sub_141773460
 *   0x1417caa20 sub_1417d2700
 *   0x1417caa34 (indirect)
 *   0x1417caa46 sub_14180b170
 *   0x1417caa57 sub_14180a190
 *   0x1417caab4 sub_141748260
 *   0x1417caac4 sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b708 "NpScene::getDebugRenderable"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x500_64, f0x628_64 */

struct s_1417ca9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ca9e0_32) == 40, "");

// 0x1417ca9e0 class_14207a490__vf84 (258 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf84(struct class_14207a490 *this)
{
    void *v1, *v2, *v3, *v4;
    struct s_1417ca9e0_32 *v5;
    uint64_t local_68;
    uint8_t local_60[40];
    uint8_t local_38[48];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_68 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 2198, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::getDebugRenderable") /* likely */;
        v1 = NULL;
        v2 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        shadow_0 = (uint64_t)v1;
        sub_1417d2700(this);
        v3 = (void *)this->f0x628_64;
        VCALL(v3, 63)(v3, local_60) /* likely */;
        v4 = (void *)this + 1176;
        sub_14180b170(v4, local_60);
        v5 = (struct s_1417ca9e0_32 *)sub_14180a190(v4, local_38);
        v2 = (void *)this + 1248;
        *(uint128_u *)v2 = *(uint128_u *)v5;
        *(uint128_u *)((void *)this + 1264) = *(uint128_u *)((void *)v5 + 16);
        this->f0x500_64 = v5->f0x20_64;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return (uint64_t)v2;
}
