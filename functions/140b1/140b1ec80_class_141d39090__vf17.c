/* class_141d39090::vf17 @ 0x140b1ec80
 * name: class_141d39090::vf17 (vtable); C name class_141d39090__vf17
 * 340 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b1ecb4 sub_140324820
 *   0x140b1ecce sub_140324960
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39090 (slot 17, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 17 of 0x141d39090 vtable_141d39090 [code]
 *   slot 17 of 0x141d39128 vtable_141d39128 [code]
 *   slot 17 of 0x141d391c0 vtable_141d391c0 [code]
 * interface:
 *   signature: i32@rax class_141d39090__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39090::vf14 at 0x140b17113, through class_141d39090::vf17
 */
struct s_140b1ec80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ec80_1) == 44, "");

struct class_141d39090; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64 */

struct s_140b1ec80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[152];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ec80_32) == 212, "");

// 0x140b1ec80 class_141d39090__vf17 (340 bytes)
// likely: the result (heuristic)
int32_t class_141d39090__vf17(struct class_141d39090 *this, struct s_140b1ec80_1 *a2)
{
    void *v1, *v13;
    struct s_140b1ec80_32 *v2, *v3;
    uint32_t v4, v7, v10, v12;
    uint64_t v5, v6, v9, v14, v15;
    int32_t v8, v11, v16;

    v1 = (void *)a2->f0x20_64;
    if (v1 != NULL) {
        if ((int32_t)a2->f0x18_32 >= *(int32_u *)(this->f0xb8_64 + 200)) goto L_b4;
        sub_140324820(v1) /* likely */;
    }
    v2 = (struct s_140b1ec80_32 *)this->f0xb8_64;
    v1 = (void *)sub_140324960(v2->f0xcc_32 * v2->f0xc8_32, 8) /* likely */;
    a2->f0x20_64 = (uint64_t)v1;
    a2->f0x18_32 = *(uint32_u *)(this->f0xb8_64 + 200);
L_b4:
    v3 = (struct s_140b1ec80_32 *)this->f0xb8_64;
    if ((int32_t)v3->f0xc_32 < 1) {
        v4 = 0;
        a2->f0x28_32 = v4;
        return v4;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v4 = 0;
    v8 = 0;
    do {
        v9 = (int32_t)(*(uint16_u *)(v3->f0x28_64 + v5) * v3->f0x10_32) + (int64_t)(int32_t)v3->f0xd0_32 + v3->f0x18_64;
        v10 = *(uint32_u *)v9 & 0xf0000000;
        if (v10 != 0x40000000 && v10 != 0x10000000) goto continue_b16;
        v11 = *(uint32_u *)(v9 + 8);
        if (v11 == 0) goto continue_b16;
        v12 = v6 + 1;
        if (v7 != 0) {
            *(uint16_u *)v1 = v6 - 1;
            v13 = v1 + 6;
            *(uint16_u *)v13 = v12;
            *(uint16_u *)(v1 + 4) = v6;
            v4 = v4 + 4;
        } else {
            *(uint16_u *)v1 = v6;
            v6 = (uint16_t)v12;
            v13 = v1 + 2;
        }
        *(uint16_u *)(v1 + 2) = v6;
        v6 = v12 + 1;
        v1 = v13 + 2;
        if (v11 >= 1) {
            v14 = (uint32_t)v11;
            for (;;) {
                v15 = (v6 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v6 + 1);
                *(uint16_u *)v1 = v6;
                v1 = v1 + 2;
                if (v14 != 1) {
                    v6 = v15;
                    v14 = v14 - 1;
                } else {
                    v6 = v15;
                    v4 = v4 + v11;
                    break;
                }
            }
        }
        v7 = v7 + 1;
    continue_b16:
        v3 = (struct s_140b1ec80_32 *)this->f0xb8_64;
        v16 = v8 + 1;
        v5 = v5 + 2;
        v8 = v16;
    } while (v8 < (int32_t)v3->f0xc_32);
    a2->f0x28_32 = v4;
    return v4;
}
