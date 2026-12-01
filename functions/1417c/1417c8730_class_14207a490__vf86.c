/* class_14207a490::vf86 @ 0x1417c8730
 * name: class_14207a490::vf86 (vtable); C name class_14207a490__vf86
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 208 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fce4a
 * calls:
 *   0x1417c875a sub_141773460
 *   0x1417c8779 (indirect)
 *   0x1417c87dc sub_141748260
 *   0x1417c87ea sub_1417734d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b748 "NpScene::getStats"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 86, introduced)
 * vtable slots:
 *   slot 86 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c8730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c8730_1) == 80, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x628_64 */

// 0x1417c8730 class_14207a490__vf86 (208 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf86(struct class_14207a490 *this, struct s_1417c8730_1 *a2)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 2320, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::getStats") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        v2 = (void *)this->f0x628_64;
        VCALL(v2, 125)(v2, a2) /* likely */;
        a2->f0x28_32 = this->f0x50_32;
        a2->f0x2c_32 = this->f0x54_32;
        a2->f0x30_32 = this->f0x58_32;
        a2->f0x34_32 = this->f0x5c_32;
        a2->f0x48_32 = this->f0x60_32;
        a2->f0x4c_32 = this->f0x64_32;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
