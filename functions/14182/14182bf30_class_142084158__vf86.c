/* class_142084158::vf86 @ 0x14182bf30
 * name: class_142084158::vf86 (vtable); C name class_142084158__vf86
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 499 bytes, 18 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fea91
 * calls:
 *   0x14182bf74 sub_141773460
 *   0x14182bfbd sub_141748260
 *   0x14182bfdb (indirect)
 *   0x14182bfe4 (indirect)
 *   0x14182bff5 (indirect)
 *   0x14182c013 (indirect)
 *   0x14182c03b (indirect)
 *   0x14182c04f (indirect)
 *   0x14182c05b (indirect)
 *   0x14182c067 (indirect)
 *   0x14182c092 (indirect)
 *   0x14182c0a0 (indirect)
 *   0x14182c0e3 sub_141748260
 *   0x14182c0f1 sub_1417734d0
 *   0x14182c102 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085428 "NpActor::setSleepEnergyThreshold"
 *   0x142085450 "Actor::setSleepEnergyThreshold: Actor must be dynamic!"
 *   0x142085488 "Energy sleep threshold"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 86, introduced)
 * vtable slots:
 *   slot 86 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf86(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

struct s_14182bf30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182bf30_32) == 40, "");

// 0x14182bf30 class_142084158__vf86 (499 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf86(struct class_142084158 *this, float a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v8;
    uint64_t v2;
    struct s_14182bf30_32 *v5;
    uint32_t v9, v10;
    uint32_t local_a8;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 695, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setSleepEnergyThreshold") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_a0 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            local_a8 = as_u32(a2);
            if (!(a2 >= 0.0f)) {
                v3 = (void *)this->vt->vf1(this) /* likely */;
                v4 = (void *)VCALL(v3, 85)(v3) /* likely */;
                local_a8 = (uint32_t)VCALL(v4, 3)(v4, 77) /* likely */;
            }
            v5 = *(ptr_u *)&g_1425578c8;
            if (v5 == NULL) {
                __trap("bp");
            }
            v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
            VCALL(v6, 18)(v6, &local_a8, this, 0, "Energy sleep threshold", 4) /* likely */;
            v7 = (void *)this->f0x40_64;
            VCALL(v7, 29)(v7, local_a8) /* likely */;
            v8 = (void *)this->vt->vf1(this) /* likely */;
            if ((uint32_t)VCALL(v8, 171)(v8) /* likely */ != 0) {
                v9 = 0;
                for (;;) {
                    local_88 = 108;
                    local_80 = (uint64_t)this;
                    local_78 = as_u32(a2);
                    VCALL(v8, 172)(v8, &local_88, v9) /* likely */;
                    v10 = v9 + 1;
                    if (v10 != (uint32_t)VCALL(v8, 171)(v8) /* likely */) {
                        v9 = v10;
                    } else {
                        break;
                    }
                }
            }
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 696, 0, "Actor::setSleepEnergyThreshold: Actor must be dynamic!");
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
