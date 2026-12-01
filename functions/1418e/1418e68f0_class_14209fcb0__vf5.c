/* class_14209fcb0::vf5 @ 0x1418e68f0
 * name: class_14209fcb0::vf5 (vtable); C name class_14209fcb0__vf5
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpTriangleMeshShape.cpp
 * 689 bytes, 27 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00d58
 * calls:
 *   0x1418e693e (indirect)
 *   0x1418e695a (indirect)
 *   0x1418e6972 sub_141773460
 *   0x1418e6999 (indirect)
 *   0x1418e69c4 (indirect)
 *   0x1418e69ef (indirect)
 *   0x1418e6a12 (indirect)
 *   0x1418e6a2f (indirect)
 *   0x1418e6a4d (indirect)
 *   0x1418e6a6a (indirect)
 *   0x1418e6a7c (indirect)
 *   0x1418e6a90 (indirect)
 *   0x1418e6aa6 (indirect)
 *   0x1418e6ab3 (indirect)
 *   0x1418e6aca sub_1418154a0
 *   0x1418e6ad5 (indirect)
 *   0x1418e6aea (indirect)
 *   0x1418e6b12 (indirect)
 *   0x1418e6b20 (indirect)
 *   0x1418e6b61 sub_141748260
 *   0x1418e6b6f sub_1417734d0
 *   0x1418e6b80 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208a010 "Triggers"
 *   0x14209fe78 "..\\..\\Physics\\src\\NpTriangleMeshShape.cpp"
 *   0x14209fea8 "NpTriangleMeshShape::setFlag"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209fcb0 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x14209fcb0 vtable_14209fcb0 [code]
 * interface:
 *   signature: void class_14209fcb0__vf5(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64 */

struct s_1418e68f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e68f0_32) == 40, "");

struct s_1418e68f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e68f0_33) == 40, "");

struct s_1418e68f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e68f0_34) == 40, "");

struct s_1418e68f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e68f0_35) == 8, "");

// 0x1418e68f0 class_14209fcb0__vf5 (689 bytes)
// likely: that there is no result (heuristic)
void class_14209fcb0__vf5(struct class_14209fcb0 *this, uint32_t a2, uint8_t a3)
{
    void *v1, *v2, *v4, *v8, *v9, *v11, *v14, *v16, *v18, *v19, *v21, *v23, *v25, *v26, *v28, *v31, *v33;
    uint64_t v3, v5, v6, v10, v12, v20, v22, v29;
    struct s_1418e68f0_34 *v7;
    struct s_1418e68f0_32 *v13;
    bool v15;
    struct s_1418e68f0_33 *v17;
    struct s_1418e68f0_35 *v24;
    uint32_t v27, v30, v32;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_74;

    local_90 = 0xfffffffffffffffe;
    if (a2 != 0x4000) {
        local_98 = 0;
        if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
            if (*(uint64_u *)&g_1425578c8 == 0) {
                __trap("bp");
            }
            sub_141748260(2, "..\\..\\Physics\\src\\NpTriangleMeshShape.cpp", 20, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpTriangleMeshShape::setFlag") /* likely */;
            v1 = NULL;
        } else {
            v1 = (void *)this->f0x20_64;
            local_98 = (uint64_t)v1;
            if (((uint8_t)a2 & 7) != 0) {
                v2 = (void *)this->f0x30_64;
                v3 = VCALL(v2, 19)(v2) /* likely */;
                if (a3 == 0) {
                    if (((uint8_t)v3 & 7) == 0) {
                        v4 = (void *)this->f0x30_64;
                        VCALL(v4, 19)(v4, /*out rax*/ &v5) /* likely */;
                        v6 = (uint32_t)v5 & ~a2;
                        goto L_b18;
                    }
                    v7 = *(ptr_u *)&g_1425578c8;
                    if (v7 == NULL) {
                        __trap("bp");
                    }
                    v8 = (void *)VCALL(&v7->f0x20_64, 6)((void *)v7 + 32) /* likely */;
                    VCALL(v8, 6)(v8, this == NULL ? 1 : (uint64_t)this + 25, 128) /* likely */;
                    v9 = (void *)this->f0x30_64;
                    VCALL(v9, 19)(v9, /*out rax*/ &v10) /* likely */;
                    v6 = (uint32_t)v10 & ~a2;
                    goto L_b18;
                }
                if (((uint8_t)v3 & 7) != 0) {
                    v11 = (void *)this->f0x30_64;
                    VCALL(v11, 19)(v11, /*out rax*/ &v12) /* likely */;
                    v6 = (uint32_t)v12 | a2;
                    goto L_b18;
                }
                v13 = *(ptr_u *)&g_1425578c8;
                if (v13 == NULL) {
                    __trap("bp");
                }
                v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
                v15 = this == NULL;
                v16 = (void *)(v15 ? 1 : (uint64_t)this + 25);
                VCALL(v14, 5)(v14, v16, 0, "Triggers", 128) /* likely */;
                v17 = *(ptr_u *)&g_1425578c8;
                if (v17 == NULL) {
                    __trap("bp");
                }
                v18 = (void *)VCALL(&v17->f0x20_64, 6)((void *)v17 + 32) /* likely */;
                VCALL(v18, 7)(v18, v15 ? 0 : (uint64_t)this + 24, v16, 128) /* likely */;
            }
            if (a3 == 0) {
                v19 = (void *)this->f0x30_64;
                VCALL(v19, 19)(v19, /*out rax*/ &v20) /* likely */;
                v6 = (uint32_t)v20 & ~a2;
            } else {
                v21 = (void *)this->f0x30_64;
                VCALL(v21, 19)(v21, /*out rax*/ &v22) /* likely */;
                v6 = (uint32_t)v22 | a2;
            }
        L_b18:
            v23 = (void *)this->f0x30_64;
            VCALL(v23, 18)(v23, v6) /* likely */;
            v24 = (struct s_1418e68f0_35 *)this->f0x38_64;
            v25 = (void *)VCALL(v24, 1)(v24) /* likely */;
            sub_1418154a0(v25 + 168, this->f0x38_64, 256);
            v26 = *(ptr_u *)v25;
            if ((uint32_t)VTCALL(v26, 171)(v25, v26, 256) /* likely */ != 0) {
                v27 = 0;
                for (;;) {
                    v28 = (void *)this->f0x30_64;
                    v29 = VCALL(v28, 8)(v28) /* likely */;
                    local_88 = 118;
                    local_80 = v29;
                    local_78 = a2;
                    local_74 = a3;
                    VCALL(v25, 172)(v25, &local_88, v27) /* likely */;
                    v30 = v27 + 1;
                    if (v30 != (uint32_t)VCALL(v25, 171)(v25) /* likely */) {
                        v27 = v30;
                    } else {
                        break;
                    }
                }
            }
        }
        if (v1 != NULL) {
            sub_1417734d0(v1);
        }
    } else {
        v31 = (void *)this->f0x30_64;
        v32 = (uint32_t)VCALL(v31, 21)(v31) /* likely */;
        v33 = (void *)this->f0x30_64;
        VCALL(v33, 20)(v33, a3 != 0 ? v32 | a2 : v32 & 0xffffbfff) /* likely */;
    }
    return;
}
