/* class_14207a490::vf145 @ 0x1417caaf0
 * name: class_14207a490::vf145 (vtable); C name class_14207a490__vf145
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 210 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fceda
 * calls:
 *   0x1417cab21 sub_141773460
 *   0x1417cab41 (indirect)
 *   0x1417cab96 sub_141748260
 *   0x1417caba4 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b728 "NpScene::readProfileData"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 145, introduced)
 * vtable slots:
 *   slot 145 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf145(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x40_32, f0x48_64, f0x628_64 */

struct s_1417caaf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417caaf0_32) == 16, "");

// 0x1417caaf0 class_14207a490__vf145 (210 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_14207a490__vf145(struct class_14207a490 *this, uint8_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1417caaf0_32 *v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 2211, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::readProfileData") /* likely */;
        v1 = NULL;
        v2 = 0;
    } else {
        v1 = (void *)this->f0x20_64;
        v3 = (void *)this->f0x628_64;
        v4 = (struct s_1417caaf0_32 *)VCALL(v3, 64)(v3, a2) /* likely */;
        if (v4 == NULL) {
            v2 = 0;
        } else {
            this->f0x40_32 = v4->f0x0_32;
            this->f0x48_64 = v4->f0x8_64;
            v2 = (uint64_t)this + 56;
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return v2;
}
