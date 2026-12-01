/* class_141a61820::vf14 @ 0x140299c30
 * name: class_141a61820::vf14 (vtable); C name class_141a61820__vf14
 * 431 bytes, 14 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140299c4d sub_140299e50
 *   0x140299c60 (indirect)
 *   0x140299c7a (indirect)
 *   0x140299c8f (indirect)
 *   0x140299ca7 (indirect)
 *   0x140299cbd (indirect)
 *   0x140299ccf (indirect)
 *   0x140299ce7 (indirect)
 *   0x140299d09 (indirect)
 *   0x140299d2f (indirect)
 *   0x140299d44 (indirect)
 *   0x140299d5c (indirect)
 *   0x140299d6a (indirect)
 *   0x140299d7c (indirect)
 *   0x140299d94 (indirect)
 *   0x140299db6 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a61050 "btTriangleMeshShapeData"
 * class: class_141a61820 (slot 14, overrides sub_140299e50) [likely]
 * vtable slots:
 *   slot 14 of 0x141a61820 vtable_141a61820 [code]
 * interface:
 *   signature: i64@rax class_141a61820__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140299c30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299c30_1) == 76, "");

struct class_141a61820; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x40_64, f0x48_64, f0x50_64 */

struct class_141a61eb0; /* likely: a class, its layout is in types.h */

struct s_140299c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299c30_32) == 16, "");

struct class_141b860c8; /* likely: a class, its layout is in types.h */

struct s_140299c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299c30_33) == 16, "");

// 0x140299c30 class_141a61820__vf14 (431 bytes)
// likely: the result (heuristic)
uint64_t class_141a61820__vf14(struct class_141a61820 *this, struct s_140299c30_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v4, v7, v8, v10, v13;
    struct class_141a61eb0 *v3, *v6;
    struct s_140299c30_32 *v5;
    struct class_141b860c8 *v9, *v12;
    struct s_140299c30_33 *v11;

    sub_140299e50(this, a2, a3);
    v1 = (void *)this->f0x40_64;
    VCALL(v1, 13)(v1, (void *)a2 + 16, a3) /* likely */;
    a2->f0x48_32 = this->f0x18_32;
    if (this->f0x48_64 == 0) {
        a2->f0x30_64 = 0;
        a2->f0x38_64 = 0;
    } else if (((uint8_t)VCALL(a3, 12)(a3) /* likely */ & 1) != 0) {
        a2->f0x30_64 = 0;
        a2->f0x38_64 = 0;
    } else {
        v2 = VCALL(a3, 5)(a3, this->f0x48_64) /* likely */;
        if (v2 == 0) {
            a2->f0x30_64 = VCALL(a3, 6)(a3, this->f0x48_64) /* likely */;
            a2->f0x38_64 = 0;
            v3 = (struct class_141a61eb0 *)this->f0x48_64;
            v4 = v3->vt->vf3(v3) /* likely */;
            v5 = (struct s_140299c30_32 *)VCALL(a3, 3)(a3, (int64_t)(int32_t)v4, 1) /* likely */;
            v6 = (struct class_141a61eb0 *)this->f0x48_64;
            v7 = v6->vt->vf1(v6, v5->f0x8_64, a3) /* likely */;
            VCALL(a3, 4)(a3, v5, v7, 0x48564251, this->f0x48_64) /* likely */;
        } else {
            a2->f0x30_64 = v2;
            a2->f0x38_64 = 0;
        }
    }
    if (this->f0x50_64 == 0) {
        a2->f0x40_64 = 0;
        return (uint64_t)"btTriangleMeshShapeData";
    }
    if (((uint8_t)VCALL(a3, 12)(a3) /* likely */ & 2) == 0) {
        v8 = VCALL(a3, 5)(a3, this->f0x50_64) /* likely */;
        if (v8 == 0) {
            a2->f0x40_64 = VCALL(a3, 6)(a3, this->f0x50_64) /* likely */;
            v9 = (struct class_141b860c8 *)this->f0x50_64;
            v10 = v9->vt->vf1(v9) /* likely */;
            v11 = (struct s_140299c30_33 *)VCALL(a3, 3)(a3, (int64_t)(int32_t)v10, 1) /* likely */;
            v12 = (struct class_141b860c8 *)this->f0x50_64;
            v13 = v12->vt->vf2(v12, v11->f0x8_64, a3) /* likely */;
            VCALL(a3, 4)(a3, v11, v13, 0x50414d54, this->f0x50_64) /* likely */;
            return (uint64_t)"btTriangleMeshShapeData";
        }
        a2->f0x40_64 = v8;
        return (uint64_t)"btTriangleMeshShapeData";
    }
    a2->f0x40_64 = 0;
    return (uint64_t)"btTriangleMeshShapeData";
}
