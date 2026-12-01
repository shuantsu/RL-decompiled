/* class_14209e698::vf39 @ 0x1418e2920
 * name: class_14209e698::vf39 (vtable); C name class_14209e698__vf39
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpBoxShape.cpp
 * 275 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00b84
 * calls:
 *   0x1418e294f sub_141773460
 *   0x1418e296b (indirect)
 *   0x1418e2985 (indirect)
 *   0x1418e29ac (indirect)
 *   0x1418e29ba (indirect)
 *   0x1418e29ce sub_1418154a0
 *   0x1418e2a0a sub_141748260
 *   0x1418e2a18 sub_1417734d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209e830 "..\\..\\Physics\\src\\NpBoxShape.cpp"
 *   0x14209e9f8 "NpBoxShape::setDimensions"
 *   0x14209ea14 "Corner"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209e698 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x14209e698 vtable_14209e698 [code]
 * interface:
 *   signature: void class_14209e698__vf39(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209e698; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64 */

struct s_1418e2920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e2920_32) == 40, "");

struct s_1418e2920_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e2920_33) == 8, "");

// 0x1418e2920 class_14209e698__vf39 (275 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_14209e698__vf39(struct class_14209e698 *this, uint64_t a2)
{
    void *v1, *v2, *v4;
    struct s_1418e2920_32 *v3;
    struct s_1418e2920_33 *v5;
    uint64_t v6;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpBoxShape.cpp", 47, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpBoxShape::setDimensions") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        v2 = (void *)this->f0x30_64;
        VCALL(v2, 44)(v2, a2) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 16)(v4, a2, (void *)this + 24, 0, "Corner", 1) /* likely */;
        v5 = (struct s_1418e2920_33 *)this->f0x38_64;
        VCALL(v5, 1)(v5, /*out rax*/ &v6) /* likely */;
        sub_1418154a0(v6 + 168, this->f0x38_64, 0x8000);
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
