/* class_141bace08::vf13 @ 0x1404b9b40
 * name: class_141bace08::vf13 (vtable); C name class_141bace08__vf13
 * 438 bytes, 23 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b9b4f class_141b852b0::vf13
 *   0x1404b9b71 sub_1404a4c80
 *   0x1404b9b9b sub_140324c10
 *   0x1404b9bdf (indirect)
 *   0x1404b9c02 (indirect)
 *   0x1404b9c4b (indirect)
 *   0x1404b9c7f (indirect)
 *   0x1404b9c9d (indirect)
 *   0x1404b9ca7 sub_1404b0aa0
 *   0x1404b9cb3 sub_1404ab5e0
 *   0x1404b9ccc (indirect)
 *   0x1404b9ce3 sub_1404aa3f0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * class: class_141bace08 (slot 13, overrides class_141b852b0::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141bace08 vtable_141bace08 [code]
 * interface:
 *   signature: i64@rax class_141bace08__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b9b40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b9b40_1) == 84, "");

struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x300_64, f0x308_32, f0x30c_32, f0x310_64, f0x318_32, f0x31c_32 */

struct s_1404aa3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b9b40 class_141bace08__vf13 (438 bytes)
// likely: the result (heuristic)
uint64_t class_141bace08__vf13(struct class_141bace08 *this, struct s_1404b9b40_1 *a2)
{
    bool v1;
    uint64_t v2, v6, v9, v10;
    int32_t v3, v4, v7, v8;
    struct s_1404aa3f0_0 *v5;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    class_141b852b0__vf13((struct class_141b852b0 *)this, a2);
    if ((int32_t)a2->f0x8_32 > 687) {
        v1 = a2->f0x50_32 == 0;
        *(uint32_u *)shadow_2 = 80;
        if (v1) {
            VCALL(a2, 1)(a2, shadow_2, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_2[3];
            v3 = 3;
            do {
                VCALL(a2, 1)(a2, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if (a2->f0x1c_32 != 0 || (int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170) {
            v5 = (struct s_1404aa3f0_0 *)sub_1404aa3f0(a2, (void *)this + 784);
            return (uint64_t)v5;
        }
        if ((int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
            v5 = (struct s_1404aa3f0_0 *)sub_1404aa3f0(a2, (void *)this + 784);
            return (uint64_t)v5;
        }
        v5 = (struct s_1404aa3f0_0 *)VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x318_32 * 80, (int64_t)(int32_t)this->f0x31c_32 * 80) /* likely */;
        if (a2->f0x18_32 == 0) {
            return (uint64_t)v5;
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
        } else {
            v6 = (uint64_t)&shadow_1[3];
            v7 = 3;
            do {
                VCALL(a2, 1)(a2, v6, 1) /* likely */;
                v8 = v7 - 1;
                v6 = v6 - 1;
                v7 = v8;
            } while (v7 > -1);
        }
        sub_1404b0aa0((void *)this + 784, *(uint32_u *)shadow_1);
        sub_1404ab5e0((void *)this + 784, *(uint32_u *)shadow_1);
        return VCALL(a2, 1)(a2, this->f0x310_64, *(uint32_u *)shadow_2 * *(uint32_u *)shadow_1) /* likely */;
    }
    sub_1404a4c80((void *)this + 784, (void *)this + 768);
    this->f0x308_32 = 0;
    if (this->f0x30c_32 == 0) {
        v5 = NULL;
    } else {
        this->f0x30c_32 = 0;
        v9 = this->f0x300_64;
        if (v9 != 0) {
            v10 = sub_140324c10(v9, 0, 8) /* likely */;
            this->f0x300_64 = v10;
            return v10;
        }
        v5 = NULL;
    }
    return (uint64_t)v5;
}
