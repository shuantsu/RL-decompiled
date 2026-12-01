/* class_14209b3d8::vf8_off96 @ 0x1418d45a0
 * name: class_14209b3d8::vf8_off96 (vtable); C name class_14209b3d8__vf8_off96
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldShape.cpp
 * 365 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a005d8
 * calls:
 *   0x1418d45e4 sub_141773460
 *   0x1418d4612 sub_14181f7c0
 *   0x1418d4628 (indirect)
 *   0x1418d467f (indirect)
 *   0x1418d468d (indirect)
 *   0x1418d46d0 sub_141748260
 *   0x1418d46de sub_1417734d0
 *   0x1418d46ef __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209b5a8 "..\\..\\Physics\\src\\NpForceFieldShape.cpp"
 *   0x14209b660 "NpBoxForceFieldShape::setDimensions"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209b3d8 (slot 8 of its table at +0x60, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 8 of 0x14209b408 vtable_14209b408 [code]
 * interface:
 *   signature: void class_14209b3d8__vf8_off96(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d45a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d45a0_1) == 12, "");

struct s_1418d45a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d45a0_0) == 96, "");

struct s_1418d45a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d45a0_32) == 168, "");

// 0x1418d45a0 class_14209b3d8__vf8_off96 (365 bytes)
// likely: that there is no result (heuristic)
void class_14209b3d8__vf8_off96(struct s_1418d45a0_0 *a1, struct s_1418d45a0_1 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5, v6;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    v1 = (void *)a1 - 88;
    if ((uint8_t)sub_141773460(*(uint64_u *)v1) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldShape.cpp", 287, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpBoxForceFieldShape::setDimensions") /* likely */;
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
        local_88 = (uint64_t)v2;
        a1->f0x54_32 = a2->f0x0_32;
        a1->f0x58_32 = a2->f0x4_32;
        a1->f0x5c_32 = a2->f0x8_32;
        v3 = (void *)a1 - 16;
        sub_14181f7c0(*(uint64_u *)v3);
        v4 = *(ptr_u *)(*(uint64_u *)v3 + 160);
        if ((uint32_t)VCALL(v4, 171)(v4) /* likely */ != 0) {
            v5 = 0;
            for (;;) {
                local_78 = 151;
                local_70 = (uint64_t)a1 == 96 ? 0 : (uint64_t)a1;
                local_68 = a2->f0x0_32;
                local_64 = a2->f0x4_32;
                local_60 = a2->f0x8_32;
                VCALL(v4, 172)(v4, &local_78, v5) /* likely */;
                v6 = v5 + 1;
                if (v6 != (uint32_t)VCALL(v4, 171)(v4) /* likely */) {
                    v5 = v6;
                } else {
                    break;
                }
            }
        }
    }
    if (v2 != NULL) {
        sub_1417734d0(v2);
    }
    return;
}
