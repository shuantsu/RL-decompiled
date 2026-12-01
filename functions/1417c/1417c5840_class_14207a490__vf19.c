/* class_14207a490::vf19 @ 0x1417c5840
 * name: class_14207a490::vf19 (vtable); C name class_14207a490__vf19
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 384 bytes, 20 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcd0c
 * calls:
 *   0x1417c5883 sub_141773460
 *   0x1417c58a1 (indirect)
 *   0x1417c58cb (indirect)
 *   0x1417c58d9 (indirect)
 *   0x1417c5949 (indirect)
 *   0x1417c5984 sub_141748260
 *   0x1417c5992 sub_1417734d0
 *   0x1417c59a3 __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b158 "NpScene::releaseForceFieldLinearKernel"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x70_64, f0x590_64, f0x598_64 */

struct s_1417c5840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6864];
    uint32_t f0x1ad0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5840_32) == 6868, "");

// 0x1417c5840 class_14207a490__vf19 (384 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf19(struct class_14207a490 *this, void *a2)
{
    struct s_1417c5840_32 *v1;
    void *v2, *v5, *v6, *v9;
    uint32_t v3, v4, v8, v10, v11;
    int64_t v7;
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
        v1 = (struct s_1417c5840_32 *)sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1688, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::releaseForceFieldLinearKernel") /* likely */;
        v2 = NULL;
    } else {
        v2 = (void *)this->f0x20_64;
        local_88 = (uint64_t)v2;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v3 = 0;
            for (;;) {
                local_78 = 11;
                local_68 = (uint64_t)a2;
                this->vt->vf172(this, &local_78, v3) /* likely */;
                v4 = v3 + 1;
                if (v4 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v3 = v4;
                } else {
                    break;
                }
            }
        }
        v1 = (struct s_1417c5840_32 *)this->f0x70_64;
        v1->f0x1ad0_32 = v1->f0x1ad0_32 - 1;
        v5 = (void *)this->f0x598_64;
        v6 = (void *)this->f0x590_64;
        v7 = (uint64_t)v5 - (uint64_t)v6;
        if ((uint32_t)((uint64_t)v7 >> 3) != 0) {
            v8 = 0;
            for (;;) {
                v1 = (struct s_1417c5840_32 *)(uint64_t)v8;
                v9 = v6 + ((uint64_t)v1 << 3);
                if (*(uint64_u *)v9 == (uint64_t)a2) break;
                v10 = v8 + 1;
                if (v10 >= (uint32_t)((uint64_t)v7 >> 3)) goto L_b12;
                v8 = v10;
            }
            v11 = (v7 >> 3) - 1;
            if (v8 == v11) {
                v1 = (struct s_1417c5840_32 *)(uint64_t)v11;
            } else {
                v1 = *(ptr_u *)(v5 - 8);
                *(ptr_u *)v9 = v1;
            }
            this->f0x598_64 = this->f0x598_64 - 8;
        }
    L_b12:
        if (a2 != NULL) {
            v1 = (struct s_1417c5840_32 *)VCALL(a2, 0)(a2, 1, v6, v5) /* likely */;
        }
    }
    if (v2 != NULL) {
        v1 = (struct s_1417c5840_32 *)sub_1417734d0(v2);
    }
    return (uint64_t)v1;
}
