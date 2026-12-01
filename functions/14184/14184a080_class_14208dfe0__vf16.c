/* class_14208dfe0::vf16 @ 0x14184a080
 * name: class_14208dfe0::vf16 (vtable); C name class_14208dfe0__vf16
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpSphericalJoint.cpp
 * 278 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff530
 * calls:
 *   0x14184a0a7 sub_141773460
 *   0x14184a0d1 (indirect)
 *   0x14184a0da (indirect)
 *   0x14184a104 (indirect)
 *   0x14184a11c (indirect)
 *   0x14184a135 (indirect)
 *   0x14184a172 sub_141748260
 *   0x14184a180 sub_1417734d0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x14208e128 "..\\..\\Physics\\src\\NpSphericalJoint.cpp"
 *   0x14208e1e0 "NpSphericalJoint::purgeLimitPlanes"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14208dfe0 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x14208dfe0 vtable_14208dfe0 [code]
 * interface:
 *   signature: void class_14208dfe0__vf16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208dfe0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x48_64, f0x58_32 */

struct s_14184a080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a080_32) == 40, "");

struct s_14184a080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184a080_33) == 40, "");

// 0x14184a080 class_14208dfe0__vf16 (278 bytes)
// likely: that there is no result (heuristic)
void class_14208dfe0__vf16(struct class_14208dfe0 *this)
{
    void *v1, *v3, *v6, *v8;
    struct s_14184a080_32 *v2;
    uint32_t v4, v7;
    struct s_14184a080_33 *v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x20_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\NpSphericalJoint.cpp", 18, 0, "PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!", "NpSphericalJoint::purgeLimitPlanes") /* likely */;
        v1 = NULL;
    } else {
        v1 = (void *)this->f0x20_64;
        v2 = *(ptr_u *)&g_1425578c8;
        if (v2 == NULL) {
            __trap("bp");
        }
        v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
        if ((uint8_t)VCALL(v3, 3)(v3) /* likely */ != 0) {
            if (this->f0x58_32 != 0) {
                v4 = 0;
                do {
                    v5 = *(ptr_u *)&g_1425578c8;
                    if (v5 == NULL) {
                        __trap("bp");
                    }
                    v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
                    VCALL(v6, 6)(v6, (void *)this + 25 + v4, 16) /* likely */;
                    v7 = v4 + 1;
                    v4 = v7;
                } while (v4 < this->f0x58_32);
            }
        }
        this->f0x58_32 = 0;
        v8 = (void *)this->f0x48_64;
        VCALL(v8, 37)(v8) /* likely */;
    }
    if (v1 != NULL) {
        sub_1417734d0(v1);
    }
    return;
}
