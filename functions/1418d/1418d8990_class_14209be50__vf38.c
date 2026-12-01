/* class_14209be50::vf38 @ 0x1418d8990
 * name: class_14209be50::vf38 (vtable); C name class_14209be50__vf38
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpHeightFieldShape.cpp
 * 342 bytes, 10 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00718
 * calls:
 *   0x1418d89d3 sub_141773460
 *   0x1418d89f0 (indirect)
 *   0x1418d8a07 sub_1418154a0
 *   0x1418d8a16 (indirect)
 *   0x1418d8a23 (indirect)
 *   0x1418d8a38 (indirect)
 *   0x1418d8a5b (indirect)
 *   0x1418d8a69 (indirect)
 *   0x1418d8aaa sub_141748260
 *   0x1418d8ab8 sub_1417734d0
 *   0x1418d8ac9 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209c080 "..\\..\\Physics\\src\\NpHeightFieldShape.cpp"
 *   0x14209c280 "NpHeightFieldShape::setNonInteractingCompartmentTypes"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209be50 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x14209be50 vtable_14209be50 [code]
 * interface:
 *   signature: void class_14209be50__vf38(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209be50; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64 */

struct s_1418d8990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d8990_32) == 8, "");

// 0x1418d8990 class_14209be50__vf38 (342 bytes)
// likely: that there is no result (heuristic)
void class_14209be50__vf38(struct class_14209be50 *this, uint32_t a2)
{
    void *v1, *v3, *v4, *v6;
    struct s_1418d8990_32 *v2;
    uint32_t v5, v8;
    uint64_t v7;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpHeightFieldShape.cpp", 22, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpHeightFieldShape::setNonInteractingCompartmentTypes") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_88 = (uint64_t)v1;
        v2 = (struct s_1418d8990_32 *)this->f0x38_64;
        v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
        sub_1418154a0(v3 + 168, this->f0x38_64, 0x10000);
        v4 = (void *)this->f0x30_64;
        VCALL(v4, 28)(v4, a2) /* likely */;
        if ((uint32_t)VCALL(v3, 171)(v3) /* likely */ != 0) {
            v5 = 0;
            for (;;) {
                v6 = (void *)this->f0x30_64;
                v7 = VCALL(v6, 8)(v6) /* likely */;
                local_78 = 130;
                local_70 = v7;
                local_68 = a2;
                VCALL(v3, 172)(v3, &local_78, v5) /* likely */;
                v8 = v5 + 1;
                if (v8 != (uint32_t)VCALL(v3, 171)(v3) /* likely */) {
                    v5 = v8;
                } else {
                    break;
                }
            }
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
