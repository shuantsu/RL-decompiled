/* class_142084158::vf96 @ 0x14182cc10
 * name: class_142084158::vf96 (vtable); C name class_142084158__vf96
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpActor.cpp
 * 515 bytes, 22 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419feaf6
 * calls:
 *   0x14182cc57 sub_141773460
 *   0x14182cca0 sub_141748260
 *   0x14182ccd9 (indirect)
 *   0x14182ccf9 (indirect)
 *   0x14182cd21 (indirect)
 *   0x14182cd2f (indirect)
 *   0x14182cd45 sub_1418154a0
 *   0x14182cd50 (indirect)
 *   0x14182cd81 (indirect)
 *   0x14182cd8f (indirect)
 *   0x14182cdd2 sub_141748260
 *   0x14182cde0 sub_1417734d0
 *   0x14182cdf1 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x1420844b8 "..\\..\\Physics\\src\\NpActor.cpp"
 *   0x142084df0 "NpActor::setContactReportThreshold"
 *   0x142084e18 "Actor::setContactReportThreshold: Actor must be dynamic!"
 *   0x142084e60 "Actor::setContactReportThreshold: Force threshold must be gr..."
 *   0x142084eb0 "Contact Report Threshold"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (slot 96, introduced)
 * vtable slots:
 *   slot 96 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: void class_142084158__vf96(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64, f0x40_64 */

struct s_14182cc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182cc10_32) == 40, "");

// 0x14182cc10 class_142084158__vf96 (515 bytes)
// likely: that there is no result (heuristic)
void class_142084158__vf96(struct class_142084158 *this, uint128_t a2)
{
    void *v1, *v5, *v6, *v7, *v8;
    uint64_t v2, v11, v12;
    float v3;
    struct s_14182cc10_32 *v4;
    uint32_t v9, v10;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;

    local_a8 = 0xfffffffffffffffe;
    local_b0 = 0;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpActor.cpp", 373, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpActor::setContactReportThreshold") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x18_64;
        local_b0 = (uint64_t)v1;
        v2 = this->f0x40_64;
        if (v2 != 0) {
            if (as_f32((uint32_t)a2) >= 0.0f) {
                v3 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
                VCALL(v2, 49)(v2, insert128(a2, as_u32(v3), 0, 32)) /* likely */;
                local_b8 = as_u32(v3);
                v4 = *(ptr_u *)&g_1425578c8;
                if (v4 == NULL) {
                    __trap("bp");
                }
                v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
                VCALL(v5, 18)(v5, &local_b8, this, 0, "Contact Report Threshold", 4) /* likely */;
                v6 = (void *)this->f0x38_64;
                v7 = (void *)VCALL(v6, 1)(v6) /* likely */;
                sub_1418154a0(v7 + 168, this, 128);
                v8 = *(ptr_u *)v7;
                if ((uint32_t)VTCALL(v8, 171)(v7, v8, 128) /* likely */ == 0) goto L_b19;
                v9 = 0;
                for (;;) {
                    local_98 = 114;
                    local_90 = (uint64_t)this;
                    local_88 = a2;
                    VCALL(v7, 172)(v7, &local_98, v9) /* likely */;
                    v10 = v9 + 1;
                    if (v10 != (uint32_t)VCALL(v7, 171)(v7) /* likely */) {
                        v9 = v10;
                    } else {
                        break;
                    }
                }
                goto L_b19;
            }
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            v11 = (uint64_t)"Actor::setContactReportThreshold: Force threshold must be greater than zero!";
            v12 = 375;
        } else {
            if (*(uint64_u *)&g_1425578c8 == v2) {
                __trap("bp");
            }
            v11 = (uint64_t)"Actor::setContactReportThreshold: Actor must be dynamic!";
            v12 = 374;
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpActor.cpp", v12, 0, v11);
    }
L_b19:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
