/* class_141c7ad58::vf81 @ 0x1406f7dc0
 * name: class_141c7ad58::vf81 (vtable); C name class_141c7ad58__vf81
 * 316 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f7dc9 class_141b842f8::vf81
 *   0x1406f7e68 sub_140324c10
 *   0x1406f7e79 sub_1403ee220
 *   0x1406f7eb7 sub_1405d5570
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ad58 (slot 81, overrides class_141b842f8::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: void class_141c7ad58__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32, f0x35c_8, f0x378_64 */

struct s_1406f7dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[28];
    uint64_t f0x338_64; /* pointer */
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint8_t _pad_0x348[16];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f7dc0_32) == 860, "");

// 0x1406f7dc0 class_141c7ad58__vf81 (316 bytes)
// likely: that there is no result (heuristic)
void class_141c7ad58__vf81(struct class_141c7ad58 *this)
{
    uint64_t v1, v2, v5, v9;
    int32_t v3, v10;
    struct s_1406f7dc0_32 *v4;
    uint128_t v6, v7, v8;

    class_141b842f8__vf81((struct class_141b842f8 *)this);
    if ((this->f0x35c_8 & 1) == 0) {
        return;
    }
    if (this->f0x378_64 == 0) {
        return;
    }
    if ((int32_t)this->f0x318_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        if (*(uint8_t *)(v1 + this->f0x310_64) == 0) goto continue_b11;
        v4 = (struct s_1406f7dc0_32 *)this->f0x378_64;
        if (v4->f0x318_32 != v4->f0x340_32) {
            v4->f0x340_32 = 0;
            if (v4->f0x344_32 != 0) {
                v4->f0x344_32 = 0;
                v5 = v4->f0x338_64;
                if (v5 != 0) {
                    v4->f0x338_64 = sub_140324c10(v5, 0, 8) /* likely */;
                }
            }
            sub_1403ee220((void *)v4 + 824, v4->f0x318_32);
        }
        v6 = *(uint128_u *)((void *)this + 224);
        v7 = *(uint128_u *)((void *)this + 240);
        v8 = *(uint128_u *)((void *)this + 256);
        v9 = v4->f0x338_64 + v2;
        *(uint128_u *)v9 = *(uint128_u *)((void *)this + 208);
        *(uint128_u *)(v9 + 16) = v6;
        *(uint128_u *)(v9 + 32) = v7;
        *(uint128_u *)(v9 + 48) = v8;
        sub_1405d5570(v4);
        v4->f0x358_32 = v4->f0x358_32 | 2;
    continue_b11:
        v10 = v3 + 1;
        v1 = v1 + 1;
        v2 = v2 + 64;
        v3 = v10;
    } while (v3 < (int32_t)this->f0x318_32);
    return;
}
