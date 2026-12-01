/* class_14209be50::vf61 @ 0x1418d9480
 * name: class_14209be50::vf61 (vtable); C name class_14209be50__vf61
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpHeightFieldShape.cpp
 * 228 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00760
 * calls:
 *   0x1418d94a5 sub_141773460
 *   0x1418d94c2 (indirect)
 *   0x1418d94dc (indirect)
 *   0x1418d9505 (indirect)
 *   0x1418d9545 sub_141748260
 *   0x1418d9553 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209c080 "..\\..\\Physics\\src\\NpHeightFieldShape.cpp"
 *   0x14209c3b0 "NpHeightFieldShape::setMeshFlags"
 *   0x14209c3d8 "Mesh flags"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209be50 (slot 61, introduced)
 * vtable slots:
 *   slot 61 of 0x14209be50 vtable_14209be50 [code]
 * interface:
 *   signature: void class_14209be50__vf61(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209be50; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct s_1418d9480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d9480_32) == 40, "");

// 0x1418d9480 class_14209be50__vf61 (228 bytes)
// likely: that there is no result (heuristic)
void class_14209be50__vf61(struct class_14209be50 *this, uint32_t a2)
{
    void *v1, *v2, *v4;
    struct s_1418d9480_32 *v3;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_18 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpHeightFieldShape.cpp", 143, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpHeightFieldShape::setMeshFlags") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        shadow_0 = (uint64_t)v1;
        v2 = (void *)this->f0x30_64;
        VCALL(v2, 92)(v2, shadow_1) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 17)(v4, &shadow_1, (void *)this + 24, 0, "Mesh flags", 1) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
