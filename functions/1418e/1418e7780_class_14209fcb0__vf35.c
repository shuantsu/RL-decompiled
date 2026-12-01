/* class_14209fcb0::vf35 @ 0x1418e7780
 * name: class_14209fcb0::vf35 (vtable); C name class_14209fcb0__vf35
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpTriangleMeshShape.cpp
 * 654 bytes, 18 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00ddc
 * calls:
 *   0x1418e77c5 sub_141773460
 *   0x1418e77e2 (indirect)
 *   0x1418e77f9 sub_1418154a0
 *   0x1418e7808 (indirect)
 *   0x1418e782e (indirect)
 *   0x1418e7854 (indirect)
 *   0x1418e787a (indirect)
 *   0x1418e78a1 (indirect)
 *   0x1418e78c7 (indirect)
 *   0x1418e78ee (indirect)
 *   0x1418e7914 (indirect)
 *   0x1418e793b (indirect)
 *   0x1418e7948 (indirect)
 *   0x1418e795d (indirect)
 *   0x1418e7984 (indirect)
 *   0x1418e7992 (indirect)
 *   0x1418e79d3 sub_141748260
 *   0x1418e79e1 sub_1417734d0
 *   0x1418e79f2 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142082680 "Groups Mask bits0"
 *   0x142082698 "Groups Mask bits1"
 *   0x1420826b0 "Groups Mask bits2"
 *   0x1420826c8 "Groups Mask bits3"
 *   0x14209fe78 "..\\..\\Physics\\src\\NpTriangleMeshShape.cpp"
 *   0x1420a0060 "NpTriangleMeshShape::setGroupsMask"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209fcb0 (slot 35, overrides _purecall) [likely]
 * vtable slots:
 *   slot 35 of 0x14209fcb0 vtable_14209fcb0 [code]
 * interface:
 *   signature: void class_14209fcb0__vf35(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64 */

struct s_1418e7780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e7780_32) == 8, "");

struct s_1418e7780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e7780_33) == 40, "");

struct s_1418e7780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e7780_34) == 40, "");

struct s_1418e7780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e7780_35) == 40, "");

struct s_1418e7780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e7780_36) == 40, "");

// 0x1418e7780 class_14209fcb0__vf35 (654 bytes)
// likely: that there is no result (heuristic)
void class_14209fcb0__vf35(struct class_14209fcb0 *this, void *a2)
{
    void *v1, *v3, *v4, *v5, *v7, *v9, *v11, *v13, *v15;
    struct s_1418e7780_32 *v2;
    struct s_1418e7780_33 *v6;
    struct s_1418e7780_34 *v8;
    struct s_1418e7780_35 *v10;
    struct s_1418e7780_36 *v12;
    uint32_t v14, v17;
    uint64_t v16;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    local_90 = 0xfffffffffffffffe;
    local_98 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpTriangleMeshShape.cpp", 20, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpTriangleMeshShape::setGroupsMask") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_98 = (uint64_t)v1;
        v2 = (struct s_1418e7780_32 *)this->f0x38_64;
        v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
        sub_1418154a0(v3 + 168, this->f0x38_64, 1024);
        v4 = (void *)this->f0x30_64;
        VCALL(v4, 26)(v4, a2) /* likely */;
        v5 = (void *)(this == NULL ? 0 : (uint64_t)this + 24);
        v6 = *(ptr_u *)&g_1425578c8;
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        VCALL(v7, 17)(v7, a2, v5, 0, "Groups Mask bits0", 4) /* likely */;
        v8 = *(ptr_u *)&g_1425578c8;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
        VCALL(v9, 17)(v9, a2 + 4, v5, 0, "Groups Mask bits1", 4) /* likely */;
        v10 = *(ptr_u *)&g_1425578c8;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
        VCALL(v11, 17)(v11, a2 + 8, v5, 0, "Groups Mask bits2", 4) /* likely */;
        v12 = *(ptr_u *)&g_1425578c8;
        if (v12 == NULL) {
            __trap("bp");
        }
        v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
        VCALL(v13, 17)(v13, a2 + 12, v5, 0, "Groups Mask bits3", 4) /* likely */;
        if ((uint32_t)VCALL(v3, 171)(v3) /* likely */ != 0) {
            v14 = 0;
            for (;;) {
                v15 = (void *)this->f0x30_64;
                v16 = VCALL(v15, 8)(v15) /* likely */;
                local_88 = 129;
                local_80 = v16;
                local_78 = *(uint128_u *)a2;
                VCALL(v3, 172)(v3, &local_88, v14) /* likely */;
                v17 = v14 + 1;
                if (v17 != (uint32_t)VCALL(v3, 171)(v3) /* likely */) {
                    v14 = v17;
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
