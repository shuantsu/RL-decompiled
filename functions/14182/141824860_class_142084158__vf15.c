/* class_142084158::vf15 @ 0x141824860
 * name: class_142084158::vf15 (vtable); C name class_142084158__vf15
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 566 bytes, 18 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe884
 * calls:
 *   0x1418248a3 sub_141773460
 *   0x1418248c9 (indirect)
 *   0x1418248df sub_1409c5b10
 *   0x14182496f (indirect)
 *   0x14182497b (indirect)
 *   0x141824987 (indirect)
 *   0x1418249d7 (indirect)
 *   0x1418249e5 (indirect)
 *   0x141824a1c sub_141748260
 *   0x141824a5a sub_141748260
 *   0x141824a68 sub_1417734d0
 *   0x141824a79 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x1420859a8 "NpActor::moveGlobalOrientation"
 *   0x1420859c8 "Actor::moveGlobalOrientation: Actor must be kinematic!"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141824860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824860_1) == 36, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64 */

// 0x141824860 class_142084158__vf15 (566 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf15(struct class_142084158 *this, struct s_141824860_1 *a2)
{
    void *v1, *v2, *v9;
    float v3, v4, v5, v6, v7, v8;
    uint32_t v10, v11;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 1259, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::moveGlobalOrientation") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_88 = (uint64_t)v1;
        v2 = (void *)this->f0x40_64;
        if (v2 != NULL) {
            if ((int8_t)VCALL(v2, 30)(v2) /* likely */ <= -1) {
                sub_1409c5b10(a2, &local_98);
                v3 = as_f32(local_94);
                v4 = as_f32(local_98);
                v5 = as_f32(local_90);
                v6 = as_f32(local_8c);
                v7 = f32_sqrt(v3 * v3 + v4 * v4 + v5 * v5 + v6 * v6);
                if (f32_lessgreater(v7, 0.0f)) {
                    v8 = 1.0f / v7;
                    local_98 = as_u32(v4 * v8);
                    local_94 = as_u32(v3 * v8);
                    local_90 = as_u32(v5 * v8);
                    local_8c = as_u32(v6 * v8);
                }
                this->vt->vf16(this, &local_98) /* likely */;
                v9 = (void *)this->vt->vf1(this) /* likely */;
                if ((uint32_t)VCALL(v9, 171)(v9) /* likely */ == 0) goto L_b15;
                v10 = 0;
                for (;;) {
                    local_78 = 69;
                    local_70 = (uint64_t)this;
                    local_68 = *(uint128_u *)a2;
                    local_58 = *(uint128_u *)((void *)a2 + 16);
                    local_48 = a2->f0x20_32;
                    VCALL(v9, 172)(v9, &local_78, v10) /* likely */;
                    v11 = v10 + 1;
                    if (v11 != (uint32_t)VCALL(v9, 171)(v9) /* likely */) {
                        v10 = v11;
                    } else {
                        break;
                    }
                }
                goto L_b15;
            }
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", 1261, 0, "Actor::moveGlobalOrientation: Actor must be kinematic!");
    }
L_b15:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
