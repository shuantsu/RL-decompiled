/* class_14207a490::vf128 @ 0x1417cb9c0
 * name: class_14207a490::vf128 (vtable); C name class_14207a490__vf128
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 472 bytes, 21 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcf44
 * calls:
 *   0x1417cba05 sub_141773460
 *   0x1417cba23 (indirect)
 *   0x1417cba4b (indirect)
 *   0x1417cba59 (indirect)
 *   0x1417cba72 (indirect)
 *   0x1417cba7d (indirect)
 *   0x1417cba9d (indirect)
 *   0x1417cbab0 sub_141814a60
 *   0x1417cbb22 (indirect)
 *   0x1417cbb5d sub_141748260
 *   0x1417cbb6b sub_1417734d0
 *   0x1417cbb7c __security_check_cookie
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207c3b0 "NpScene::releaseFluid"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 128, introduced)
 * vtable slots:
 *   slot 128 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf128(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cb9c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cb9c0_1) == 48, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x508_64, f0x510_64 */

// 0x1417cb9c0 class_14207a490__vf128 (472 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf128(struct class_14207a490 *this, struct s_1417cb9c0_1 *a2)
{
    void *v1, *v6, *v9, *v12, *v13;
    uint32_t v2, v3, v4, v7, v8, v10, v11;
    uint64_t v5;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_78;

    local_90 = 0xfffffffffffffffe;
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 4555, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::releaseFluid") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_98 = (uint64_t)v1;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v2 = 0;
            for (;;) {
                local_88 = 45;
                local_78 = (uint64_t)a2;
                this->vt->vf172(this, &local_88, v2) /* likely */;
                v3 = v2 + 1;
                if (v3 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v2 = v3;
                } else {
                    break;
                }
            }
        }
        if (a2 != NULL) {
            v4 = (uint32_t)VCALL(a2, 3)(a2) /* likely */;
            v5 = VCALL(a2, 4)(a2) /* likely */;
            v6 = (void *)(v5 + ((uint64_t)v4 << 3));
            v7 = v4;
            while (v7 != 0) {
                v6 = v6 - 8;
                VCALL(a2, 2)(a2, *(uint64_u *)v6) /* likely */;
                v7 = v7 - 1;
            }
            sub_141814a60((void *)this + 168, a2->f0x28_64);
            v8 = (uint32_t)((this->f0x510_64 - this->f0x508_64) >> 3);
            if (v8 != 0) {
                v9 = (void *)this->f0x508_64;
                v10 = 0;
                while (*(uint64_u *)v9 != (uint64_t)a2) {
                    v11 = v10 + 1;
                    if (v11 >= v8) goto L_b18;
                    v9 = v9 + 8;
                    v10 = v11;
                }
                v12 = (void *)this->f0x510_64;
                v13 = (void *)this->f0x508_64;
                if (v10 != (uint32_t)(((uint64_t)v12 - (uint64_t)v13) >> 3) - 1) {
                    *(uint64_u *)(v13 + ((uint64_t)v10 << 3)) = *(uint64_u *)(v12 - 8);
                }
                this->f0x510_64 = this->f0x510_64 - 8;
                VCALL(a2, 0)(a2, 1, v13) /* likely */;
            }
        }
    }
L_b18:
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
