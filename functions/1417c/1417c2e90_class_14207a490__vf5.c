/* class_14207a490::vf5 @ 0x1417c2e90
 * name: class_14207a490::vf5 (vtable); C name class_14207a490__vf5
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 432 bytes, 13 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fca6c
 * calls:
 *   0x1417c2ed5 sub_141773460
 *   0x1417c2ef8 (indirect)
 *   0x1417c2f1c sub_14180e790
 *   0x1417c2f35 (indirect)
 *   0x1417c2f5b (indirect)
 *   0x1417c2f6b (indirect)
 *   0x1417c2fb3 (indirect)
 *   0x1417c2fc1 (indirect)
 *   0x1417c3004 sub_141748260
 *   0x1417c3012 sub_1417734d0
 *   0x1417c3023 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac50 "NpScene::setGravity"
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207ac88 "Gravity"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c2e90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2e90_1) == 12, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x628_64, f0x818_32, f0x81c_32, f0x820_32 */

struct s_1417c2e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2e90_32) == 40, "");

// 0x1417c2e90 class_14207a490__vf5 (432 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf5(struct class_14207a490 *this, struct s_1417c2e90_1 *a2)
{
    void *v1, *v2, *v4;
    struct s_1417c2e90_32 *v3;
    uint32_t v5, v6;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 786, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::setGravity") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_88 = (uint64_t)v1;
        v2 = (void *)this->f0x628_64;
        VCALL(v2, 11)(v2, a2) /* likely */;
        this->f0x818_32 = a2->f0x0_32;
        this->f0x81c_32 = a2->f0x4_32;
        this->f0x820_32 = a2->f0x8_32;
        sub_14180e790((void *)this + 544);
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 16)(v4, a2, this, 0, "Gravity", 4) /* likely */;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v5 = 0;
            for (;;) {
                local_78 = 0;
                local_68 = a2->f0x0_32;
                local_64 = a2->f0x4_32;
                local_60 = a2->f0x8_32;
                this->vt->vf172(this, &local_78, v5) /* likely */;
                v6 = v5 + 1;
                if (v6 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v5 = v6;
                } else {
                    break;
                }
            }
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
