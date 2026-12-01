/* class_14207a490::vf24 @ 0x1417c5d70
 * name: class_14207a490::vf24 (vtable); C name class_14207a490__vf24
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 479 bytes, 23 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcd76
 * calls:
 *   0x1417c5db5 sub_141773460
 *   0x1417c5dd4 (indirect)
 *   0x1417c5dfb (indirect)
 *   0x1417c5e09 (indirect)
 *   0x1417c5e94 (indirect)
 *   0x1417c5eb7 (indirect)
 *   0x1417c5ec8 sub_1418154e0
 *   0x1417c5ed8 (indirect)
 *   0x1417c5f13 sub_141748260
 *   0x1417c5f21 sub_1417734d0
 *   0x1417c5f32 __security_check_cookie
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b200 "NpScene::releaseForceFieldShapeGroup"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c5d70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5d70_1) == 8, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x70_64, f0x560_64, f0x568_64, f0x5a8_64, f0x5b0_64 */

struct s_1417c5d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6720];
    uint32_t f0x1a40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5d70_32) == 6724, "");

// 0x1417c5d70 class_14207a490__vf24 (479 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf24(struct class_14207a490 *this, struct s_1417c5d70_1 *a2)
{
    void *v1, *v4, *v8, *v12;
    uint32_t v2, v3, v10, v11, v13;
    uint64_t v5, v7, v9;
    int64_t v6;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1754, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::releaseForceFieldShapeGroup") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_88 = (uint64_t)v1;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v2 = 0;
            for (;;) {
                local_78 = 13;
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
        v4 = (void *)this->f0x5b0_64;
        v5 = this->f0x5a8_64;
        v6 = (uint64_t)v4 - v5;
        if ((uint32_t)((uint64_t)v6 >> 3) != 0) {
            v7 = 0;
            do {
                v8 = (void *)(v5 + (v7 << 3));
                if (*(uint64_u *)v8 != (uint64_t)a2) goto continue_1417c5e38;
                if ((uint32_t)v7 != (uint32_t)((v6 >> 3) - 1)) {
                    *(uint64_u *)v8 = *(uint64_u *)(v4 - 8);
                }
                this->f0x5b0_64 = this->f0x5b0_64 - 8;
                v9 = this->f0x70_64 + 6720;
                *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
                break;
            continue_1417c5e38:
                v10 = (uint32_t)v7 + 1;
                v7 = v10;
            } while (v10 < (uint32_t)((uint64_t)v6 >> 3));
        }
        if ((uint32_t)((this->f0x568_64 - this->f0x560_64) >> 3) != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(this->f0x560_64 + ((uint64_t)v11 << 3));
                VCALL(v12, 10)(v12, a2) /* likely */;
                v13 = v11 + 1;
                v11 = v13;
            } while (v11 < (uint32_t)((this->f0x568_64 - this->f0x560_64) >> 3));
        }
        if (((uint8_t)VCALL(a2, 7)(a2) /* likely */ & 1) == 0) {
            sub_1418154e0((void *)this + 168, a2);
        }
        VCALL(a2, 0)(a2, 1) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
