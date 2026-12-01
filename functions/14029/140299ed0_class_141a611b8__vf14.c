/* class_141a611b8::vf14 @ 0x140299ed0
 * name: class_141a611b8::vf14 (vtable); C name class_141a611b8__vf14
 * 527 bytes, 10 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140299ee5 sub_140299e50
 *   0x140299f1e (indirect)
 *   0x140299f35 (indirect)
 *   0x140299f7a (indirect)
 *   0x140299f8f (indirect)
 *   0x140299faa (indirect)
 *   0x140299fb9 (indirect)
 *   0x140299fd5 (indirect)
 *   0x140299ffc (indirect)
 *   0x14029a0bf (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a61080 "btCompoundShapeChildData"
 *   0x141a610a0 "btCompoundShapeData"
 * class: class_141a611b8 (slot 14, overrides sub_140299e50) [likely]
 * vtable slots:
 *   slot 14 of 0x141a611b8 vtable_141a611b8 [code]
 * interface:
 *   signature: i64@rax class_141a611b8__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140299ed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299ed0_1) == 32, "");

struct class_141a611b8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x28_64, f0x6c_32 */

struct s_140299ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299ed0_32) == 16, "");

struct s_140299ed0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299ed0_33) == 16, "");

struct s_140299ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299ed0_34) == 16, "");

// 0x140299ed0 class_141a611b8__vf14 (527 bytes)
// likely: the result (heuristic)
uint64_t class_141a611b8__vf14(struct class_141a611b8 *this, struct s_140299ed0_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_140299ed0_32 *v2;
    void *v3, *v8, *v10;
    uint64_t v4, v7, v11, v13;
    struct s_140299ed0_33 *v5;
    int32_t v6, v12;
    struct s_140299ed0_34 *v9;

    sub_140299e50(this, a2, a3);
    a2->f0x1c_32 = this->f0x6c_32;
    v1 = this->f0x1c_32;
    a2->f0x18_32 = v1;
    a2->f0x10_64 = 0;
    if (v1 == 0) {
        return (uint64_t)"btCompoundShapeData";
    }
    v2 = (struct s_140299ed0_32 *)VCALL(a3, 3)(a3, 80, v1) /* likely */;
    v3 = (void *)v2->f0x8_64;
    a2->f0x10_64 = VCALL(a3, 6)(a3, v3) /* likely */;
    if ((int32_t)a2->f0x18_32 >= 1) {
        v4 = 0;
        v5 = v3 + 64;
        v6 = 0;
        do {
            v5->f0xc_32 = *(uint32_u *)(this->f0x28_64 + v4 + 76);
            v5->f0x0_64 = VCALL(a3, 6)(a3, *(uint64_u *)(this->f0x28_64 + v4 + 64)) /* likely */;
            if (VCALL(a3, 5)(a3, *(uint64_u *)(this->f0x28_64 + v4 + 64)) /* likely */ == 0) {
                v7 = *(uint64_u *)(*(uint64_u *)a3 + 24);
                v8 = *(ptr_u *)(this->f0x28_64 + v4 + 64);
                v9 = (struct s_140299ed0_34 *)((fn_t)v7)(a3, (int64_t)(int32_t)VCALL(v8, 13)(v8) /* likely */, 1) /* likely */;
                v10 = *(ptr_u *)(this->f0x28_64 + v4 + 64);
                v11 = VCALL(v10, 14)(v10, v9->f0x8_64, a3) /* likely */;
                VCALL(a3, 4)(a3, v9, v11, 0x50414853, *(uint64_u *)(this->f0x28_64 + v4 + 64)) /* likely */;
            }
            v12 = v6 + 1;
            v5->f0x8_32 = *(uint32_u *)(this->f0x28_64 + v4 + 72);
            v13 = this->f0x28_64 + v4;
            *(uint32_u *)((void *)v5 - 64) = *(uint32_u *)v13;
            *(uint32_u *)((void *)v5 - 60) = *(uint32_u *)(v13 + 4);
            *(uint32_u *)((void *)v5 - 56) = *(uint32_u *)(v13 + 8);
            *(uint32_u *)((void *)v5 - 52) = *(uint32_u *)(v13 + 12);
            *(uint32_u *)((void *)v5 - 48) = *(uint32_u *)(v13 + 16);
            *(uint32_u *)((void *)v5 - 44) = *(uint32_u *)(v13 + 20);
            *(uint32_u *)((void *)v5 - 40) = *(uint32_u *)(v13 + 24);
            *(uint32_u *)((void *)v5 - 36) = *(uint32_u *)(v13 + 28);
            *(uint32_u *)((void *)v5 - 32) = *(uint32_u *)(v13 + 32);
            *(uint32_u *)((void *)v5 - 28) = *(uint32_u *)(v13 + 36);
            *(uint32_u *)((void *)v5 - 24) = *(uint32_u *)(v13 + 40);
            *(uint32_u *)((void *)v5 - 20) = *(uint32_u *)(v13 + 44);
            *(uint32_u *)((void *)v5 - 16) = *(uint32_u *)(v13 + 48);
            *(uint32_u *)((void *)v5 - 12) = *(uint32_u *)(v13 + 52);
            *(uint32_u *)((void *)v5 - 8) = *(uint32_u *)(v13 + 56);
            *(uint32_u *)((void *)v5 - 4) = *(uint32_u *)(v13 + 60);
            v4 = v4 + 96;
            v5 = (void *)v5 + 80;
            v6 = v12;
        } while (v6 < (int32_t)a2->f0x18_32);
    }
    VCALL(a3, 4)(a3, v2, "btCompoundShapeChildData", 0x59415241, v2->f0x8_64) /* likely */;
    return (uint64_t)"btCompoundShapeData";
}
