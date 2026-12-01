/* class_142084158::vf62 @ 0x141829a70
 * name: class_142084158::vf62 (vtable); C name class_142084158__vf62
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 496 bytes, 21 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe9f5
 * calls:
 *   0x141829ab4 sub_141773460
 *   0x141829afd sub_141748260
 *   0x141829b32 (indirect)
 *   0x141829b4c (indirect)
 *   0x141829b74 (indirect)
 *   0x141829b82 (indirect)
 *   0x141829b98 sub_1418154a0
 *   0x141829ba3 (indirect)
 *   0x141829bd8 (indirect)
 *   0x141829be6 (indirect)
 *   0x141829c29 sub_141748260
 *   0x141829c37 sub_1417734d0
 *   0x141829c48 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084bb0 "NpActor::setCCDMotionThreshold"
 *   0x142084bd0 "Actor::setCCDMotionThreshold: Actor must be dynamic!"
 *   0x142084c08 "Actor::setCCDMotionThreshold: Threshold must be nonnegative!"
 *   0x142084c48 "CCD motion threshold"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 62, introduced)
 * vtable slots:
 *   slot 62 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf62(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x40_64 */

struct s_141829a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141829a70_32) == 40, "");

// 0x141829a70 class_142084158__vf62 (496 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf62(struct class_142084158 *this, float a2)
{
    void *v1, *v5, *v6, *v7, *v8;
    uint64_t v2, v11, v12;
    float v3;
    struct s_141829a70_32 *v4;
    uint32_t v9, v10;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    local_88 = 0xfffffffffffffffe;
    local_98 = as_u32(a2);
    local_90 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 324, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setCCDMotionThreshold") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_90 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            v3 = as_f32(local_98);
            if (v3 >= 0.0f) {
                VCALL(v2, 41)(v2, v3) /* likely */;
                v4 = *(ptr_u *)&g_1425578c8;
                if (v4 == NULL) {
                    __trap("bp");
                }
                v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
                VCALL(v5, 18)(v5, &local_98, this, 0, "CCD motion threshold", 4) /* likely */;
                v6 = (void *)this->f0x38_64;
                v7 = (void *)VCALL(v6, 1)(v6) /* likely */;
                sub_1418154a0(v7 + 168, this, 8);
                v8 = *(ptr_u *)v7;
                if ((uint32_t)VTCALL(v8, 171)(v7, v8, 8) /* likely */ == 0) goto L_b18;
                v9 = 0;
                for (;;) {
                    local_78 = 95;
                    local_70 = (uint64_t)this;
                    local_68 = local_98;
                    VCALL(v7, 172)(v7, &local_78, v9) /* likely */;
                    v10 = v9 + 1;
                    if (v10 != (uint32_t)VCALL(v7, 171)(v7) /* likely */) {
                        v9 = v10;
                    } else {
                        break;
                    }
                }
                goto L_b18;
            }
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v11 = (uint64_t)"Actor::setCCDMotionThreshold: Threshold must be nonnegative!";
            v12 = 326;
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            v11 = (uint64_t)"Actor::setCCDMotionThreshold: Actor must be dynamic!";
            v12 = 325;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", v12, 0, v11);
    }
L_b18:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
