/* class_14207a490::vf37 @ 0x1417c8250
 * name: class_14207a490::vf37 (vtable); C name class_14207a490__vf37
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 467 bytes, 16 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fce32
 * calls:
 *   0x1417c8292 sub_141773460
 *   0x1417c82b0 (indirect)
 *   0x1417c82c6 (indirect)
 *   0x1417c82ea (indirect)
 *   0x1417c8311 (indirect)
 *   0x1417c831f (indirect)
 *   0x1417c833d sub_141815460
 *   0x1417c8350 (indirect)
 *   0x1417c8361 (indirect)
 *   0x1417c837d (indirect)
 *   0x1417c83a7 (indirect)
 *   0x1417c83e7 sub_141748260
 *   0x1417c83f5 sub_1417734d0
 *   0x1417c8406 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207bd68 "Number of materials"
 *   0x14207bea0 "NpScene::releaseMaterial"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf37(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c8250_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c8250_1) == 50, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x628_64, f0x7d4_32 */

struct s_1417c8250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417c8250_1 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c8250_32) == 12, "");

struct s_1417c8250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c8250_33) == 40, "");

// 0x1417c8250 class_14207a490__vf37 (467 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf37(struct class_14207a490 *this, struct s_1417c8250_1 *a2)
{
    void *v1, *v4, *v8, *v10;
    uint32_t v2, v6;
    uint16_t v3, v7;
    struct s_1417c8250_32 *v5;
    struct s_1417c8250_33 *v9;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_68;

    local_90 = 0xfffffffffffffffe;
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpScene.cpp", 4191, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpScene::releaseMaterial") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_98 = (uint64_t)v1;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v2 = 0;
            for (;;) {
                v3 = (uint16_t)VCALL(a2, 1)(a2) /* likely */;
                local_78 = 20;
                v4 = *(ptr_u *)&g_1425578d0;
                v5 = (struct s_1417c8250_32 *)VCALL(v4, 2)(v4, 16, 480) /* likely */;
                local_88 = (uint64_t)v5;
                if (v5 != NULL) {
                    v5->f0x0_64 = (uint64_t)a2;
                    v5->f0x8_32 = v3;
                }
                local_68 = (uint64_t)v5;
                this->vt->vf172(this, &local_78, v2) /* likely */;
                v6 = v2 + 1;
                if (v6 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v2 = v6;
                } else {
                    break;
                }
            }
        }
        v7 = a2->f0x30_16;
        if (v7 != 0) {
            sub_141815460((void *)this + 168, v7);
            v8 = (void *)this->f0x628_64;
            VCALL(v8, 41)(v8, a2->f0x28_64) /* likely */;
            VCALL(a2, 0)(a2, 1) /* likely */;
            this->f0x7d4_32 = this->f0x7d4_32 - 1;
            v9 = *(ptr_u *)&g_1425578c8;
            if (v9 == NULL) {
                __trap("bp");
            }
            v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
            VCALL(v10, 17)(v10, (void *)this + 2004, this, 0, "Number of materials", 4) /* likely */;
        }
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
