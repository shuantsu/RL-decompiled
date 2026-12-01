/* class_14207a490::vf10 @ 0x1417c4710
 * name: class_14207a490::vf10 (vtable); C name class_14207a490__vf10
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 421 bytes, 17 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fcc34
 * calls:
 *   0x1417c4751 sub_141773460
 *   0x1417c476d (indirect)
 *   0x1417c479b (indirect)
 *   0x1417c47a9 (indirect)
 *   0x1417c47bd (indirect)
 *   0x1417c47ca (indirect)
 *   0x1417c47d6 (indirect)
 *   0x1417c47e9 (indirect)
 *   0x1417c480a (indirect)
 *   0x1417c4832 (indirect)
 *   0x1417c483f (indirect)
 *   0x1417c487e sub_141748260
 *   0x1417c488c sub_1417734d0
 *   0x1417c489d __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207aab0 "Number of joints"
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207af58 "NpScene::releaseJoint"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207a490 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c4710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c4710_1) == 24, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x60_32, f0x68_64 */

struct s_1417c4710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c4710_32) == 32, "");

struct s_1417c4710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c4710_33) == 40, "");

// 0x1417c4710 class_14207a490__vf10 (421 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf10(struct class_14207a490 *this, struct s_1417c4710_1 *a2)
{
    void *v1, *v4, *v5, *v6, *v8;
    uint32_t v2, v3;
    struct s_1417c4710_33 *v7;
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
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 1399, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::releaseJoint") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_88 = (uint64_t)v1;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v2 = 0;
            for (;;) {
                local_78 = 4;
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
        v4 = (void *)a2->f0x10_64;
        v5 = *(ptr_u *)(VCALL(v4, 13)(v4) /* likely */ + 24);
        VCALL(v5, 30)(v5, v4) /* likely */;
        v6 = (void *)VCALL(v4, 13)(v4) /* likely */;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1) /* likely */;
        }
        this->f0x60_32 = this->f0x60_32 - 1;
        if (this->f0x68_64 != 0) {
            v7 = *(ptr_u *)&g_1425578c8;
            if (v7 == NULL) {
                __trap("bp");
            }
            v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
            VCALL(v8, 17)(v8, (void *)this + 96, (void *)this + 80, 0, "Number of joints", 4) /* likely */;
        }
        this->vt->vf70(this) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
