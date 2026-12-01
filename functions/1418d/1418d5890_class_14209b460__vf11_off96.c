/* class_14209b460::vf11_off96 @ 0x1418d5890
 * name: class_14209b460::vf11_off96 (vtable); C name class_14209b460__vf11_off96
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldShape.cpp
 * 326 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00614
 * calls:
 *   0x1418d58d8 sub_141773460
 *   0x1418d58f3 sub_14181f7c0
 *   0x1418d5909 (indirect)
 *   0x1418d5943 (indirect)
 *   0x1418d5951 (indirect)
 *   0x1418d5994 sub_141748260
 *   0x1418d59a2 sub_1417734d0
 *   0x1418d59b3 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209b5a8 "..\\..\\Physics\\src\\NpForceFieldShape.cpp"
 *   0x14209b728 "NpCapsuleForceFieldShape::setHeight"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209b460 (slot 11 of its table at +0x60, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 11 of 0x14209b490 vtable_14209b490 [code]
 * interface:
 *   signature: void class_14209b460__vf11_off96(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d5890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5890_0) == 60, "");

struct s_1418d5890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5890_32) == 168, "");

// 0x1418d5890 class_14209b460__vf11_off96 (326 bytes)
// likely: that there is no result (heuristic)
void class_14209b460__vf11_off96(struct s_1418d5890_0 *a1, float a2)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5, v6;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    v1 = (void *)a1 - 88;
    if ((uint8_t)sub_141773460(*(uint64_u *)v1) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldShape.cpp", 488, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCapsuleForceFieldShape::setHeight") /* likely */;
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
        local_88 = (uint64_t)v2;
        a1->f0x38_32 = as_u32(a2);
        v3 = (void *)a1 - 16;
        sub_14181f7c0(*(uint64_u *)v3);
        v4 = *(ptr_u *)(*(uint64_u *)v3 + 160);
        if ((uint32_t)VCALL(v4, 171)(v4) /* likely */ != 0) {
            v5 = 0;
            for (;;) {
                local_78 = 154;
                local_70 = (uint64_t)a1 == 96 ? 0 : (uint64_t)a1;
                local_68 = as_u32(a2);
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
