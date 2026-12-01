/* class_14209b460::vf2_off96 @ 0x1418d5320
 * name: class_14209b460::vf2_off96 (vtable); C name class_14209b460__vf2_off96
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpForceFieldShape.cpp
 * 422 bytes, 11 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a005e4
 * calls:
 *   0x1418d5368 sub_141773460
 *   0x1418d53b3 sub_14181f7c0
 *   0x1418d53c9 (indirect)
 *   0x1418d5434 (indirect)
 *   0x1418d5442 (indirect)
 *   0x1418d5485 sub_141748260
 *   0x1418d5493 sub_1417734d0
 *   0x1418d54a4 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209b5a8 "..\\..\\Physics\\src\\NpForceFieldShape.cpp"
 *   0x14209b688 "NpCapsuleForceFieldShape::setPose"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209b460 (slot 2 of its table at +0x60, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 2 of 0x14209b490 vtable_14209b490 [code]
 * interface:
 *   signature: void class_14209b460__vf2_off96(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d5320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5320_1) == 48, "");

struct s_1418d5320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5320_32) == 168, "");

// 0x1418d5320 class_14209b460__vf2_off96 (422 bytes)
// likely: that there is no result (heuristic)
void class_14209b460__vf2_off96(void *a1, struct s_1418d5320_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v6;
    uint128_t v4;
    uint32_t v7, v8;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    v1 = a1 - 88;
    if ((uint8_t)sub_141773460(*(uint64_u *)v1) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpForceFieldShape.cpp", 415, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpCapsuleForceFieldShape::setPose") /* likely */;
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
        local_88 = (uint64_t)v2;
        *(uint128_u *)(a1 - 72) = *(uint128_u *)a2;
        v3 = (void *)a2 + 16;
        v4 = *(uint128_u *)v3;
        *(uint128_u *)(a1 - 56) = v4;
        *(uint32_u *)(a1 - 40) = a2->f0x20_32;
        *(uint32_u *)(a1 - 36) = a2->f0x24_32;
        *(uint32_u *)(a1 - 32) = a2->f0x28_32;
        *(uint32_u *)(a1 - 28) = a2->f0x2c_32;
        v5 = a1 - 16;
        sub_14181f7c0(*(uint64_u *)v5);
        v6 = *(ptr_u *)(*(uint64_u *)v5 + 160);
        if ((uint32_t)VCALL(v6, 171)(v6, v4) /* likely */ != 0) {
            v7 = 0;
            for (;;) {
                local_78 = 148;
                local_70 = (uint64_t)a1 == 96 ? 0 : (uint64_t)a1;
                local_68 = *(uint128_u *)a2;
                local_58 = *(uint128_u *)v3;
                local_48 = a2->f0x20_32;
                local_44 = a2->f0x24_32;
                local_40 = a2->f0x28_32;
                local_3c = a2->f0x2c_32;
                VCALL(v6, 172)(v6, &local_78, v7) /* likely */;
                v8 = v7 + 1;
                if (v8 != (uint32_t)VCALL(v6, 171)(v6) /* likely */) {
                    v7 = v8;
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
