/* class_141b5d3a0::vf13 @ 0x140341de0
 * name: class_141b5d3a0::vf13 (vtable); C name class_141b5d3a0__vf13
 * 420 bytes, 18 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140341df1 sub_1403b6a50
 *   0x140341e3f (indirect)
 *   0x140341e5d (indirect)
 *   0x140341e7f (indirect)
 *   0x140341e98 (indirect)
 *   0x140341eb8 (indirect)
 *   0x140341ee1 (indirect)
 *   0x140341f00 (indirect)
 *   0x140341f37 (indirect)
 *   0x140341f4e (indirect)
 *   0x140341f75 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5d3a0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b5d3a0 vtable_141b5d3a0 [code]
 * interface:
 *   signature: i64@rax class_141b5d3a0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140341de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[24];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140341de0_1) == 116, "");

struct class_141b5d3a0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa4_32, f0xd0_32, f0xd4_32, f0xf0_32, f0xf4_32, f0x110_32, f0x120_32, f0x124_32 */

// 0x140341de0 class_141b5d3a0__vf13 (420 bytes)
// likely: the result (heuristic)
uint64_t class_141b5d3a0__vf13(struct class_141b5d3a0 *this, struct s_140341de0_1 *a2)
{
    uint64_t v1, v8;
    void *v2, *v5;
    int32_t v3, v4, v6, v7;

    v1 = sub_1403b6a50(this, a2);
    if (a2->f0x20_32 != 0) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 96, 4) /* likely */;
        } else {
            v2 = (void *)this + 99;
            v3 = 3;
            do {
                VCALL(a2, 1)(a2, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if (a2->f0x50_32 == 0) {
            v1 = VCALL(a2, 1)(a2, (void *)this + 100, 4) /* likely */;
        } else {
            v5 = (void *)this + 103;
            v6 = 3;
            do {
                v1 = VCALL(a2, 1)(a2, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
        }
    }
    if (a2->f0x6c_32 != 0) {
        v1 = VCALL(a2, 7)(a2, (void *)this + 320) /* likely */;
    }
    if (a2->f0x70_32 != 0) {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xa0_32 << 3, (int64_t)(int32_t)this->f0xa4_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0xd0_32 << 5, (int64_t)(int32_t)this->f0xd4_32 << 5) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)((int32_t)this->f0xf0_32 / 32) << 2, (int64_t)((int32_t)this->f0xf4_32 / 32) << 2) /* likely */;
        v8 = (int64_t)(int32_t)this->f0x110_32 << 2;
        VCALL(a2, 6)(a2, v8) /* likely */;
        v1 = VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x120_32 * 24, (int64_t)(int32_t)this->f0x124_32 * 24) /* likely */;
    }
    return v1;
}
