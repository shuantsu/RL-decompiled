/* class_14207a490::vf137 @ 0x1417cc580
 * name: class_14207a490::vf137 (vtable); C name class_14207a490__vf137
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 424 bytes, 17 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcff4
 * calls:
 *   0x1417cc5c3 sub_141773460
 *   0x1417cc5e1 (indirect)
 *   0x1417cc60b (indirect)
 *   0x1417cc619 (indirect)
 *   0x1417cc629 (indirect)
 *   0x1417cc62f sub_1417dcb70
 *   0x1417cc63f sub_141814d50
 *   0x1417cc6b1 (indirect)
 *   0x1417cc6ec sub_141748260
 *   0x1417cc6fa sub_1417734d0
 *   0x1417cc70b __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207c4d8 "NpScene::releaseSoftBody"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 137, introduced)
 * vtable slots:
 *   slot 137 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf137(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cc580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cc580_1) == 48, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x538_64, f0x540_64 */

struct s_1417dcb70_0; /* likely: accessed elsewhere (types.h) */

// 0x1417cc580 class_14207a490__vf137 (424 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf137(struct class_14207a490 *this, struct s_1417cc580_1 *a2)
{
    void *v1, *v5, *v8, *v9;
    uint32_t v2, v3, v4, v6, v7;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_68;

    local_80 = 0xfffffffffffffffe;
    local_88 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 4822, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::releaseSoftBody") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_88 = (uint64_t)v1;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v2 = 0;
            for (;;) {
                local_78 = 50;
                local_68 = (uint64_t)a2;
                this->vt->vf172(this, &local_78, v2) /* likely */;
                v3 = v2 + 1;
                if (v3 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v2 = v3;
                } else {
                    break;
                }
            }
        }
        sub_1417dcb70(VCALL(a2, 2)(a2) /* likely */);
        sub_141814d50((void *)this + 168, a2->f0x28_64);
        v4 = (uint32_t)((this->f0x540_64 - this->f0x538_64) >> 3);
        if (v4 != 0) {
            v5 = (void *)this->f0x538_64;
            v6 = 0;
            while (*(uint64_u *)v5 != (uint64_t)a2) {
                v7 = v6 + 1;
                if (v7 >= v4) goto L_b14;
                v5 = v5 + 8;
                v6 = v7;
            }
            v8 = (void *)this->f0x540_64;
            v9 = (void *)this->f0x538_64;
            if (v6 != (uint32_t)(((uint64_t)v8 - (uint64_t)v9) >> 3) - 1) {
                *(uint64_u *)(v9 + ((uint64_t)v6 << 3)) = *(uint64_u *)(v8 - 8);
            }
            this->f0x540_64 = this->f0x540_64 - 8;
            VCALL(a2, 0)(a2, 1, v9) /* likely */;
        }
    }
L_b14:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
