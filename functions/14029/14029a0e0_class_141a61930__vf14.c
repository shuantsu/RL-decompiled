/* class_141a61930::vf14 @ 0x14029a0e0
 * name: class_141a61930::vf14 (vtable); C name class_141a61930__vf14
 * 476 bytes, 13 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029a103 sub_140299e50
 *   0x14029a15a (indirect)
 *   0x14029a175 (indirect)
 *   0x14029a28b (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a610b8 "btVector3FloatData"
 *   0x141a610d0 "btConvexHullShapeData"
 * class: class_141a61930 (slot 14, overrides class_141a60c50::vf14) [likely]
 * vtable slots:
 *   slot 14 of 0x141a61930 vtable_141a61930 [code]
 * interface:
 *   signature: i64@rax class_141a61930__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029a0e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a0e0_1) == 76, "");

struct class_141a61930; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x7c_32, f0x88_64 */

struct s_14029a0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a0e0_32) == 16, "");

// 0x14029a0e0 class_141a61930__vf14 (476 bytes)
// likely: the result (heuristic)
uint64_t class_141a61930__vf14(struct class_141a61930 *this, struct s_14029a0e0_1 *a2, void *a3)
{
    int32_t v1;
    struct s_14029a0e0_32 *v2;
    void *v3, *v5, *v7, *v8, *v9;
    int64_t v4;
    uint64_t v6, v10;

    sub_140299e50(this, a2, a3);
    a2->f0x20_32 = this->f0x30_32;
    a2->f0x24_32 = this->f0x34_32;
    a2->f0x28_32 = this->f0x38_32;
    a2->f0x2c_32 = this->f0x3c_32;
    a2->f0x10_32 = this->f0x20_32;
    a2->f0x14_32 = this->f0x24_32;
    a2->f0x18_32 = this->f0x28_32;
    a2->f0x1c_32 = this->f0x2c_32;
    a2->f0x30_32 = this->f0x40_32;
    v1 = this->f0x7c_32;
    a2->f0x48_32 = v1;
    if (v1 == 0) {
        a2->f0x38_64 = 0;
        a2->f0x40_64 = 0;
    } else {
        a2->f0x38_64 = VCALL(a3, 6)(a3, this->f0x88_64) /* likely */;
        a2->f0x40_64 = 0;
        v2 = (struct s_14029a0e0_32 *)VCALL(a3, 3)(a3, 16, (uint32_t)v1) /* likely */;
        v3 = (void *)v2->f0x8_64;
        if (v1 < 4) {
            if (v1 < 1) goto L_14029a265;
            v4 = 0;
            v5 = (void *)this->f0x88_64;
        } else {
            v5 = (void *)this->f0x88_64;
            v6 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
            v4 = v6 << 2;
            v7 = v5 + 24;
            do {
                *(uint32_u *)v3 = *(uint32_u *)(v7 - 24);
                *(uint32_u *)(v3 + 4) = *(uint32_u *)(v7 - 20);
                *(uint32_u *)(v3 + 8) = *(uint32_u *)(v7 - 16);
                *(uint32_u *)(v3 + 12) = *(uint32_u *)(v7 - 12);
                *(uint32_u *)(v3 + 16) = *(uint32_u *)(v7 - 8);
                *(uint32_u *)(v3 + 20) = *(uint32_u *)(v7 - 4);
                *(uint32_u *)(v3 + 24) = *(uint32_u *)v7;
                *(uint32_u *)(v3 + 28) = *(uint32_u *)(v7 + 4);
                *(uint32_u *)(v3 + 32) = *(uint32_u *)(v7 + 8);
                *(uint32_u *)(v3 + 36) = *(uint32_u *)(v7 + 12);
                *(uint32_u *)(v3 + 40) = *(uint32_u *)(v7 + 16);
                *(uint32_u *)(v3 + 44) = *(uint32_u *)(v7 + 20);
                *(uint32_u *)(v3 + 48) = *(uint32_u *)(v7 + 24);
                *(uint32_u *)(v3 + 52) = *(uint32_u *)(v7 + 28);
                *(uint32_u *)(v3 + 56) = *(uint32_u *)(v7 + 32);
                *(uint32_u *)(v3 + 60) = *(uint32_u *)(v7 + 36);
                v3 = v3 + 64;
                v7 = v7 + 64;
                v6 = v6 - 1;
            } while (v6 != 0);
            if (v4 >= v1) goto L_14029a265;
        }
        v8 = v5 + (v4 << 4);
        v9 = v3 + 8;
        v10 = v1 - v4;
        do {
            *(uint32_u *)(v9 - 8) = *(uint32_u *)v8;
            *(uint32_u *)(v9 - 4) = *(uint32_u *)(v8 + 4);
            *(uint32_u *)v9 = *(uint32_u *)(v8 + 8);
            *(uint32_u *)(v9 + 4) = *(uint32_u *)(v8 + 12);
            v8 = v8 + 16;
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
    L_14029a265:
        VCALL(a3, 4)(a3, v2, "btVector3FloatData", 0x59415241, this->f0x88_64) /* likely */;
    }
    return (uint64_t)"btConvexHullShapeData";
}
