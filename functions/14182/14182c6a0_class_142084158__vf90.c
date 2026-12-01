/* class_142084158::vf90 @ 0x14182c6a0
 * name: class_142084158::vf90 (vtable); C name class_142084158__vf90
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 492 bytes, 19 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feade
 * calls:
 *   0x14182c6e5 sub_141773460
 *   0x14182c72e sub_141748260
 *   0x14182c742 (indirect)
 *   0x14182c761 (indirect)
 *   0x14182c789 (indirect)
 *   0x14182c797 (indirect)
 *   0x14182c7a7 (indirect)
 *   0x14182c7b4 (indirect)
 *   0x14182c7ca sub_1418154a0
 *   0x14182c7d5 (indirect)
 *   0x14182c800 (indirect)
 *   0x14182c80e (indirect)
 *   0x14182c851 sub_141748260
 *   0x14182c85f sub_1417734d0
 *   0x14182c870 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x1420855b8 "Kinematic"
 *   0x1420855c8 "NpActor::clearBodyFlag"
 *   0x1420855e0 "Actor::clearBodyFlag: Actor must be dynamic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 90, introduced)
 * vtable slots:
 *   slot 90 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x40_64 */

struct s_14182c6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182c6a0_32) == 40, "");

// 0x14182c6a0 class_142084158__vf90 (492 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf90(struct class_142084158 *this, uint32_t a2)
{
    void *v1, *v4, *v5, *v6, *v8, *v9, *v10;
    uint64_t v2, v7;
    struct s_14182c6a0_32 *v3;
    uint32_t v11, v12;
    uint8_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;

    local_98 = 0xfffffffffffffffe;
    local_a0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 833, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::clearBodyFlag") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_a0 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            if ((int8_t)a2 <= -1) {
                VCALL(v2, 42)(v2, 0) /* likely */;
                local_a8 = 0;
                v3 = *(ptr_u *)&g_1425578c8;
                if (v3 == NULL) {
                    __trap("bp");
                }
                v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
                VCALL(v4, 10)(v4, &local_a8, this, 0, "Kinematic", 4) /* likely */;
            }
            v5 = (void *)this->f0x40_64;
            v6 = *(ptr_u *)v5;
            v7 = VTCALL(v6, 30)(v5) /* likely */;
            VTCALL(v6, 31)(v5, ~a2 & (uint32_t)v7) /* likely */;
            v8 = (void *)this->f0x38_64;
            v9 = (void *)VCALL(v8, 1)(v8) /* likely */;
            sub_1418154a0(v9 + 168, this, 32);
            v10 = *(ptr_u *)v9;
            if ((uint32_t)VTCALL(v10, 171)(v9, v10, 32) /* likely */ != 0) {
                v11 = 0;
                for (;;) {
                    local_88 = 112;
                    local_80 = (uint64_t)this;
                    local_78 = a2;
                    VCALL(v9, 172)(v9, &local_88, v11) /* likely */;
                    v12 = v11 + 1;
                    if (v12 != (uint32_t)VCALL(v9, 171)(v9) /* likely */) {
                        v11 = v12;
                    } else {
                        break;
                    }
                }
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 834, 0, "Actor::clearBodyFlag: Actor must be dynamic!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
