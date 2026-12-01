/* class_14209b460::vf8_off96 @ 0x1418d55c0
 * name: class_14209b460::vf8_off96 (vtable); C name class_14209b460__vf8_off96
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldShape.cpp
 * 354 bytes, 11 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a005fc
 * calls:
 *   0x1418d5610 sub_141773460
 *   0x1418d5634 sub_14181f7c0
 *   0x1418d564a (indirect)
 *   0x1418d568a (indirect)
 *   0x1418d5698 (indirect)
 *   0x1418d56db sub_141748260
 *   0x1418d56e9 sub_1417734d0
 *   0x1418d56fa __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209b5a8 "..\\..\\Physics\\src\\NpForceFieldShape.cpp"
 *   0x14209b6d8 "NpCapsuleForceFieldShape::setDimensions"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209b460 (slot 8 of its table at +0x60, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 8 of 0x14209b490 vtable_14209b490 [code]
 * interface:
 *   signature: void class_14209b460__vf8_off96(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d55c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d55c0_0) == 60, "");

struct s_1418d55c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d55c0_32) == 168, "");

// 0x1418d55c0 class_14209b460__vf8_off96 (354 bytes)
// likely: that there is no result (heuristic)
void class_14209b460__vf8_off96(struct s_1418d55c0_0 *a1, float a2, float a3)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5, v6;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;

    local_90 = 0xfffffffffffffffe;
    local_98 = 0;
    v1 = (void *)a1 - 88;
    if ((uint8_t)sub_141773460(*(uint64_u *)v1) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldShape.cpp", 457, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCapsuleForceFieldShape::setDimensions") /* likely */;
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
        local_98 = (uint64_t)v2;
        a1->f0x34_32 = as_u32(a2);
        a1->f0x38_32 = as_u32(a3);
        v3 = (void *)a1 - 16;
        sub_14181f7c0(*(uint64_u *)v3);
        v4 = *(ptr_u *)(*(uint64_u *)v3 + 160);
        if ((uint32_t)VCALL(v4, 171)(v4) /* likely */ != 0) {
            v5 = 0;
            for (;;) {
                local_88 = 152;
                local_80 = (uint64_t)a1 == 96 ? 0 : (uint64_t)a1;
                local_78 = as_u32(a2);
                local_74 = as_u32(a3);
                VCALL(v4, 172)(v4, &local_88, v5) /* likely */;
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
