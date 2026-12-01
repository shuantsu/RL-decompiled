/* class_1420a0598::vf37 @ 0x1418e8350
 * name: class_1420a0598::vf37 (vtable); C name class_1420a0598__vf37
 * source (likely, from 2 reporter calls): ..\..\Physics\src\fluids\NpFluidEmitter.cpp
 * 426 bytes, 20 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00e1c
 * calls:
 *   0x1418e837f sub_141773460
 *   0x1418e8398 sub_140b0deb0
 *   0x1418e83db (indirect)
 *   0x1418e83e4 sub_1417cf880
 *   0x1418e8418 sub_141748260
 *   0x1418e843c (indirect)
 *   0x1418e845e (indirect)
 *   0x1418e847b (indirect)
 *   0x1418e848b (indirect)
 *   0x1418e84cb sub_141748260
 *   0x1418e84db sub_1417734d0
 * structure: 9 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142075e60 "PhysicsSDK: %s: WriteLock is still acquired. Procedure call ..."
 *   0x142086da0 "Supplied frameShape must be in the same scene as the emitter..."
 *   0x1420a0708 "..\\..\\Physics\\src\\fluids\\NpFluidEmitter.cpp"
 *   0x1420a0928 "NpFluidEmitter::loadFromDesc"
 *   0x1420a0948 "Supplied NxFluidEmitterDesc::checkValid() returned %d."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420a0598 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: i8@rax class_1420a0598__vf37(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e8350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1992];
    uint8_t f0x7d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8350_32) == 2001, "");

struct s_1418e8350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8350_1) == 128, "");

struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x28_64, f0x30_64 */

struct s_1418e8350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_1418e8350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8350_33) == 56, "");

// 0x1418e8350 class_1420a0598__vf37 (426 bytes)
// likely: the result (heuristic)
int8_t class_1420a0598__vf37(struct class_1420a0598 *this, struct s_1418e8350_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v6, *v10, *v12;
    uint32_t v5;
    struct s_1418e8350_32 *v7, *v11, *v13;
    uint8_t v8;
    struct s_1418e8350_33 *v9;
    uint8_t local_20[8];
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint8_t)sub_141773460(this->f0x18_64) == 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(ptr_u *)local_20 = "NpFluidEmitter::loadFromDesc";
        v1 = (uint64_t)"PhysicsSDK: %s: WriteLock is still acquired. Procedure call skipped to avoid a deadlock!";
        v2 = 2;
        v3 = 324;
        v4 = NULL;
    } else {
        v4 = (void *)this->f0x18_64;
        v5 = (uint32_t)sub_140b0deb0(a2);
        if (v5 == 0) {
            v6 = (void *)a2->f0x30_64;
            if (v6 != NULL) {
                v7 = *(ptr_u *)(this->f0x30_64 + 48);
                if ((uint8_t)sub_1417cf880(v7, VCALL(v6, 1)(v6) /* likely */) == 0) {
                    if (*(uint64_u *)&g_1425578c8 == 0) {
                        __trap("bp");
                    }
                    sub_141748260(1, "..\\..\\Physics\\src\\fluids\\NpFluidEmitter.cpp", 329, 0, "Supplied frameShape must be in the same scene as the emitter!");
                    v8 = 0;
                    goto L_b17;
                }
            }
            v9 = (struct s_1418e8350_33 *)this->f0x30_64;
            v10 = (void *)v9->f0x28_64;
            v11 = (struct s_1418e8350_32 *)VCALL(v10, 17)(v10, a2, *(uint8_t *)(v9->f0x30_64 + 2000)) /* likely */;
            if (v11 == NULL) {
                v8 = 0;
                goto L_b17;
            }
            v12 = *(ptr_u *)(this->f0x30_64 + 40);
            VCALL(v12, 18)(v12, this->f0x28_64) /* likely */;
            this->f0x28_64 = (uint64_t)v11;
            this->f0x8_64 = a2->f0x70_64;
            this->vt->vf39(this, a2->f0x78_64) /* likely */;
            v13 = (struct s_1418e8350_32 *)this->f0x28_64;
            VCALL(v13, 1)(v13, this) /* likely */;
            v8 = 1;
            goto L_b17;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_20 = v5;
        v1 = (uint64_t)"Supplied NxFluidEmitterDesc::checkValid() returned %d.";
        v2 = 1;
        v3 = 325;
    }
    sub_141748260(v2, "..\\..\\Physics\\src\\fluids\\NpFluidEmitter.cpp", v3, 0, v1);
    v8 = 0;
L_b17:
    if (v4 != NULL) {
        sub_1417734d0(v4);
    }
    return v8;
}
