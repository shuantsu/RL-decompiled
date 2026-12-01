/* class_142084158::vf14 @ 0x1418246a0
 * name: class_142084158::vf14 (vtable); C name class_142084158__vf14
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 427 bytes, 15 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe878
 * calls:
 *   0x1418246e3 sub_141773460
 *   0x141824709 (indirect)
 *   0x141824721 (indirect)
 *   0x14182472b sub_141821590
 *   0x141824736 (indirect)
 *   0x141824742 (indirect)
 *   0x14182478c (indirect)
 *   0x14182479a (indirect)
 *   0x1418247d1 sub_141748260
 *   0x14182480f sub_141748260
 *   0x14182481d sub_1417734d0
 *   0x14182482e __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142085950 "NpActor::moveGlobalPosition"
 *   0x142085970 "Actor::moveGlobalPosition: Actor must be kinematic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418246a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418246a0_1) == 12, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

// 0x1418246a0 class_142084158__vf14 (427 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf14(struct class_142084158 *this, struct s_1418246a0_1 *a2)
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
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1242, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::moveGlobalPosition") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        v2 = (void *)this->f0x40_64;
        if (v2 != NULL) {
            if ((int8_t)VCALL(v2, 30)(v2) /* likely */ <= -1) {
                v3 = (void *)this->f0x40_64;
                VCALL(v3, 43)(v3, a2) /* likely */;
                sub_141821590((void *)this + 40);
                v4 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v4, 171)(v4) /* likely */ == 0) goto L_b12;
                v5 = 0;
                for (;;) {
                    local_78 = 68;
                    local_70 = (uint64_t)this;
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
                goto L_b12;
            }
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1245, 0, "Actor::moveGlobalPosition: Actor must be kinematic!");
    }
L_b12:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
