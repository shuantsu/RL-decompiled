/* class_1420822e8::vf9 @ 0x141817260
 * name: class_1420822e8::vf9 (vtable); C name class_1420822e8__vf9
 * source (likely, from 2 reporter calls): ..\..\Physics\src\NpForceField.cpp
 * 515 bytes, 24 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418172b6 sub_141748260
 *   0x141817328 sub_141753c30
 *   0x14181735b sub_141753c30
 *   0x14181738f (indirect)
 *   0x141817398 (indirect)
 *   0x1418173a4 sub_1418180c0
 *   0x1418173af (indirect)
 *   0x1418173be (indirect)
 *   0x1418173f0 (indirect)
 *   0x1418173fe (indirect)
 *   0x141817423 __security_check_cookie
 *   0x14181745c sub_141748260
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142082430 "..\\..\\Physics\\src\\NpForceField.cpp"
 *   0x142082540 "NpForceField::addShapeGroup: Adding the include group of a f..."
 *   0x1420825c0 "NpForceField::addShapeGroup: Group was already added to forc..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420822e8 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: void class_1420822e8__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141817260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[14];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817260_1) == 192, "");

struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_64, f0xf0_64, f0x114_8, f0x140_8 */

struct s_141817260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817260_32) == 40, "");

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x141817260 class_1420822e8__vf9 (515 bytes)
// likely: that there is no result (heuristic)
void class_1420822e8__vf9(struct class_1420822e8 *this, struct s_141817260_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3, v9, v11;
    struct s_141817260_32 *v6;
    void *v7, *v10;
    struct class_14207a490 *v8;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;

    if (a2->f0x99_8 == 0) {
        if ((uint32_t)((this->f0xe8_64 - this->f0xe0_64) >> 3) != 0) {
            v1 = this->f0xe0_64;
            v2 = 0;
            do {
                if (*(uint64_u *)(v1 + ((uint64_t)v2 << 3)) != (uint64_t)a2) goto continue_1418172fc;
                if (*(uint64_u *)&g_1425578c8 != 0) {
                    sub_141748260(1, "..\\..\\Physics\\src\\NpForceField.cpp", 1235, 0, "NpForceField::addShapeGroup: Group was already added to force field!");
                    return;
                }
                __trap("bp");
            continue_1418172fc:
                v3 = v2 + 1;
                v2 = v3;
            } while (v2 < (uint32_t)((this->f0xe8_64 - v1) >> 3));
        }
        v4 = this->f0xe8_64;
        if (this->f0xf0_64 <= v4) {
            sub_141753c30((void *)this + 224, (uint32_t)(((int64_t)(v4 - this->f0xe0_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)this->f0xe8_64 = a2;
        this->f0xe8_64 = this->f0xe8_64 + 8;
        v5 = a2->f0xb0_64;
        if (a2->f0xb8_64 <= v5) {
            sub_141753c30((void *)a2 + 168, (uint32_t)(((int64_t)(v5 - a2->f0xa8_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)a2->f0xb0_64 = this;
        a2->f0xb0_64 = a2->f0xb0_64 + 8;
        this->f0x114_8 = 0;
        this->f0x140_8 = 0;
        v6 = *(ptr_u *)&g_1425578c8;
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        if ((uint8_t)VCALL(v7, 3)(v7) /* likely */ != 0) {
            sub_1418180c0(this, 1);
        }
        v8 = (struct class_14207a490 *)this->vt->vf33(this) /* likely */;
        if ((uint32_t)v8->vt->vf171(v8) /* likely */ == 0) {
            return;
        }
        v9 = 0;
        for (;;) {
            v10 = (void *)(uint64_t)v8->vt;
            local_78 = 136;
            local_70 = (uint64_t)this;
            local_68 = (uint64_t)a2;
            ((struct class_14207a490_vtbl *)v10)->vf172(v8, &local_78, v9) /* likely */;
            v11 = v9 + 1;
            if (v11 == (uint32_t)v8->vt->vf171(v8) /* likely */) {
                return;
            }
            v9 = v11;
        }
    }
    if (*(uint64_u *)&g_1425578c8 == 0) {
        __trap("bp");
    }
    sub_141748260(1, "..\\..\\Physics\\src\\NpForceField.cpp", 1231, 0, "NpForceField::addShapeGroup: Adding the include group of a force field to the force field shape groups is not supported!");
    return;
}
