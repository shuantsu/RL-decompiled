/* class_14209cbe0::vf45 @ 0x1418dba90
 * name: class_14209cbe0::vf45 (vtable); C name class_14209cbe0__vf45
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpWheelShape.cpp
 * 569 bytes, 20 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00868, unwind sub_141a00874
 * calls:
 *   0x1418dbaba sub_141773460
 *   0x1418dbaff (indirect)
 *   0x1418dbb1d (indirect)
 *   0x1418dbb44 (indirect)
 *   0x1418dbb5f (indirect)
 *   0x1418dbb86 (indirect)
 *   0x1418dbba1 (indirect)
 *   0x1418dbbc8 (indirect)
 *   0x1418dbbe3 (indirect)
 *   0x1418dbc0a (indirect)
 *   0x1418dbc25 (indirect)
 *   0x1418dbc4c (indirect)
 *   0x1418dbc5c sub_1417734d0
 *   0x1418dbc9b sub_141748260
 *   0x1418dbca9 sub_1417734d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14209ce28 "..\\..\\Physics\\src\\NpWheelShape.cpp"
 *   0x14209d0b0 "NpWheelShape::setLongitudalTireForceFunction"
 *   0x14209d0e0 "Longitudal asymptote slip"
 *   0x14209d100 "Longitudal asymptote value"
 *   0x14209d120 "Longitudal extremum slip"
 *   0x14209d140 "Longitudal extremum value"
 *   0x14209d160 "Longitudal stiffness"
 * globals:
 *   0x14207a2e8 g_14207a2e8 addr|stored
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209cbe0 (slot 45, overrides _purecall) [likely]
 * vtable slots:
 *   slot 45 of 0x14209cbe0 vtable_14209cbe0 [code]
 * interface:
 *   signature: void class_14209cbe0__vf45(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418dba90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dba90_1) == 28, "");

struct class_14209cbe0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64 */

struct s_1418dba90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dba90_32) == 40, "");

struct s_1418dba90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dba90_33) == 40, "");

struct s_1418dba90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dba90_34) == 40, "");

struct s_1418dba90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dba90_35) == 40, "");

struct s_1418dba90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dba90_36) == 40, "");

// 0x1418dba90 class_14209cbe0__vf45 (569 bytes)
// likely: that there is no result (heuristic)
void class_14209cbe0__vf45(struct class_14209cbe0 *this, struct s_1418dba90_1 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v7, *v9, *v11, *v13, *v15;
    struct s_1418dba90_32 *v6;
    struct s_1418dba90_33 *v8;
    struct s_1418dba90_34 *v10;
    struct s_1418dba90_35 *v12;
    struct s_1418dba90_36 *v14;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpWheelShape.cpp", 134, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpWheelShape::setLongitudalTireForceFunction") /* likely */;
        v1 = (uint64_t)&g_14207a2e8;
    } else {
        v2 = (void *)this->f0x20_64;
        shadow_0 = (uint64_t)v2;
        local_40 = (uint64_t)&g_14207a2e8;
        v3 = (void *)a2 + 8;
        local_38 = *(uint128_u *)v3;
        local_28 = a2->f0x18_32;
        v4 = (void *)this->f0x30_64;
        VCALL(v4, 71)(v4, &local_40) /* likely */;
        v5 = (void *)this + 24;
        v6 = *(ptr_u *)&g_1425578c8;
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        VCALL(v7, 18)(v7, (void *)a2 + 16, v5, 0, "Longitudal asymptote slip", 1) /* likely */;
        v8 = *(ptr_u *)&g_1425578c8;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
        VCALL(v9, 18)(v9, (void *)a2 + 20, v5, 0, "Longitudal asymptote value", 1) /* likely */;
        v10 = *(ptr_u *)&g_1425578c8;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
        VCALL(v11, 18)(v11, v3, v5, 0, "Longitudal extremum slip", 1) /* likely */;
        v12 = *(ptr_u *)&g_1425578c8;
        if (v12 == NULL) {
            __trap("bp");
        }
        v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
        VCALL(v13, 18)(v13, (void *)a2 + 12, v5, 0, "Longitudal extremum value", 1) /* likely */;
        v14 = *(ptr_u *)&g_1425578c8;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
        VCALL(v15, 18)(v15, (void *)a2 + 24, v5, 0, "Longitudal stiffness", 1) /* likely */;
        if (v2 != NULL) {
            sub_1417734d0(v2);
        }
        v1 = (uint64_t)&g_14207a2e8;
    }
    a2->f0x0_64 = v1;
    return;
}
