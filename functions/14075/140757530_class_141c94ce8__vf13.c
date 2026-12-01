/* class_141c94ce8::vf13 @ 0x140757530
 * name: class_141c94ce8::vf13 (vtable); C name class_141c94ce8__vf13
 * 399 bytes, 27 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140757573 class_141c076c0::vf13
 *   0x1407575af (indirect)
 *   0x1407575da (indirect)
 *   0x14075761f (indirect)
 *   0x14075763d (indirect)
 *   0x140757679 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c94ce8 (slot 13, overrides class_141c076c0::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141c94ce8 vtable_141c94ce8 [code]
 * interface:
 *   signature: i64@rax class_141c94ce8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf61 at 0x14059001f, through class_141c076c0::vf13
 */
struct s_140757530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757530_1) == 84, "");

struct class_141c94ce8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x60_32, f0xe2_8, f0x20c_64, f0x280_32 */

struct s_140757530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757530_32) == 120, "");

struct s_140757530_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140757530_16) == 120, "");

// 0x140757530 class_141c94ce8__vf13 (399 bytes)
// likely: the result (heuristic)
uint64_t class_141c94ce8__vf13(struct class_141c94ce8 *this, struct s_140757530_1 *a2)
{
    struct s_140757530_32 *v1;
    int32_t v2, v6, v7, v12, v13;
    struct s_140757530_16 *v3;
    uint32_t v4, v8, v9, v10, v14;
    uint64_t v5, v11, v15;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (a2->f0x1c_32 != 0) {
        v1 = (struct s_140757530_32 *)this->f0x28_64;
        if (v1 != NULL && (v1->f0x74_32 & 0x2000000) != 0 && this->f0x20c_64 == 0) {
            this->f0x60_32 = this->f0x60_32 | 0x100;
        }
    }
    class_141c076c0__vf13((struct class_141c076c0 *)this, a2);
    v2 = a2->f0x8_32;
    if (v2 < 654) {
        if (v2 < 616) {
            if (a2->f0x18_32 == 0) {
                v3 = (struct s_140757530_16 *)(uint64_t)(uint32_t)v2;
            } else {
                this->f0x280_32 = 0;
                v3 = (struct s_140757530_16 *)(uint64_t)(uint32_t)v2;
            }
        } else {
            v4 = a2->f0x50_32;
            *(uint32_u *)shadow_0 = (this->f0x280_32 >> 1) & 1;
            if (v4 == 0) {
                VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            } else {
                v5 = (uint64_t)&shadow_0[3];
                v6 = 3;
                do {
                    VCALL(a2, 1)(a2, v5, 1) /* likely */;
                    v7 = v6 - 1;
                    v5 = v5 - 1;
                    v6 = v7;
                } while (v6 > -1);
            }
            v8 = *(uint32_u *)shadow_0;
            this->f0x280_32 = (uint32_t)-(int32_t)(v8 != 0) & 2;
            v3 = (struct s_140757530_16 *)(uint64_t)-v8;
        }
    } else {
        v9 = a2->f0x50_32;
        *(uint32_u *)shadow_0 = this->f0x280_32;
        if (v9 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            v10 = *(uint32_u *)shadow_0;
            this->f0x280_32 = v10;
            v3 = (struct s_140757530_16 *)(uint64_t)v10;
        } else {
            v11 = (uint64_t)&shadow_0[3];
            v12 = 3;
            do {
                VCALL(a2, 1)(a2, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
            v14 = *(uint32_u *)shadow_0;
            this->f0x280_32 = v14;
            v3 = (struct s_140757530_16 *)(uint64_t)v14;
        }
    }
    if (a2->f0x18_32 == 0) {
        this->f0xe2_8 = 17;
        return (uint64_t)v3;
    }
    v3 = (struct s_140757530_16 *)VCALL(a2, 10)(a2) /* likely */;
    if (v3 != NULL && (v3->f0x74_32 & 0x2000000) != 0) {
        v15 = this->f0x20c_64;
        this->f0xe2_8 = 17;
        if (v15 != 0) {
            return (uint64_t)v3;
        }
        this->f0x60_32 = this->f0x60_32 | 0x100;
        return (uint64_t)v3;
    }
    this->f0xe2_8 = 17;
    return (uint64_t)v3;
}
