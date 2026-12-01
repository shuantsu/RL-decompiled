/* class_14209fcb0::vf21 @ 0x1418e71f0
 * name: class_14209fcb0::vf21 (vtable); C name class_14209fcb0__vf21
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpTriangleMeshShape.cpp
 * 447 bytes, 13 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00db8
 * calls:
 *   0x1418e7236 sub_141773460
 *   0x1418e7259 (indirect)
 *   0x1418e727e (indirect)
 *   0x1418e72a6 (indirect)
 *   0x1418e72b4 (indirect)
 *   0x1418e72cb sub_1418154a0
 *   0x1418e72d6 (indirect)
 *   0x1418e72fd (indirect)
 *   0x1418e7321 (indirect)
 *   0x1418e732f (indirect)
 *   0x1418e7370 sub_141748260
 *   0x1418e737e sub_1417734d0
 *   0x1418e738f __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208a000 "Skin Width"
 *   0x14209fe78 "..\\..\\Physics\\src\\NpTriangleMeshShape.cpp"
 *   0x14209fff0 "NpTriangleMeshShape::setSkinWidth"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209fcb0 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x14209fcb0 vtable_14209fcb0 [code]
 * interface:
 *   signature: void class_14209fcb0__vf21(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x30_64, f0x38_64 */

struct s_1418e71f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e71f0_32) == 40, "");

struct s_1418e71f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e71f0_33) == 8, "");

// 0x1418e71f0 class_14209fcb0__vf21 (447 bytes)
// likely: that there is no result (heuristic)
void class_14209fcb0__vf21(struct class_14209fcb0 *this, float a2)
{
    void *v1, *v2, *v4, *v6, *v7, *v9;
    struct s_1418e71f0_32 *v3;
    struct s_1418e71f0_33 *v5;
    uint32_t v8, v10, v12;
    uint64_t v11;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;

    local_98 = 0xfffffffffffffffe;
    local_a8 = as_u32(a2);
    local_a0 = 0;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpTriangleMeshShape.cpp", 20, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpTriangleMeshShape::setSkinWidth") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        local_a0 = (uint64_t)v1;
        v2 = (void *)this->f0x30_64;
        VCALL(v2, 22)(v2, local_a8) /* likely */;
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 18)(v4, &local_a8, this == NULL ? 0 : (uint64_t)this + 24, 0, "Skin Width", 4) /* likely */;
        v5 = (struct s_1418e71f0_33 *)this->f0x38_64;
        v6 = (void *)VCALL(v5, 1)(v5) /* likely */;
        sub_1418154a0(v6 + 168, this->f0x38_64, 4096);
        v7 = *(ptr_u *)v6;
        if ((uint32_t)VTCALL(v7, 171)(v6, v7, 4096) /* likely */ != 0) {
            v8 = 0;
            for (;;) {
                v9 = (void *)this->f0x30_64;
                v10 = local_a8;
                v11 = VCALL(v9, 8)(v9) /* likely */;
                local_88 = 126;
                local_80 = v11;
                local_78 = v10;
                VCALL(v6, 172)(v6, &local_88, v8) /* likely */;
                v12 = v8 + 1;
                if (v12 != (uint32_t)VCALL(v6, 171)(v6) /* likely */) {
                    v8 = v12;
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
