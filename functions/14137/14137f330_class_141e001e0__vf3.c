/* class_141e001e0::vf3 @ 0x14137f330
 * name: class_141e001e0::vf3 (vtable); C name class_141e001e0__vf3
 * 284 bytes, 17 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137f375 sub_1413b0ea0
 *   0x14137f3c4 sub_14137fa90
 *   0x14137f3e7 sub_141373be0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e001e0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141e001e0 vtable_141e001e0 [code]
 * interface:
 *   signature: i8@rax class_141e001e0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e001e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_14137f330_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[8];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137f330_1) == 73, "");

// 0x14137f330 class_141e001e0__vf3 (284 bytes)
// likely: the result (heuristic)
int8_t class_141e001e0__vf3(struct class_141e001e0 *this, struct s_14137f330_1 *a2)
{
    void *rax; // = rax at entry
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8;
    void *v7;
    uint16_t v9;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    if (((uint8_t)v1 & 7) != 0) {
        rax = (void *)a2->f0x20_64;
        if (rax != NULL) {
            v2 = sub_1413b0ea0(v1, a2->f0x40_64, a2->f0x0_64, a2->f0x8_64, a2->f0x18_64, rax);
            if (v2 == -1) {
                return 0;
            }
            a2->f0x40_64 = v2;
            return 1;
        }
    }
    if (((uint8_t)v1 & 8) == 0) {
        return 0;
    }
    v3 = a2->f0x40_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x20_64;
    v5 = a2->f0x0_64 + (a2->f0x18_64 << 1);
    rax = (void *)sub_14137fa90(*(uint16_u *)(v5 + (v3 << 1) - 2));
    v6 = (uint32_t)(uint64_t)rax != 0 ? v3 : 0;
    if (v4 <= v6) {
        return 0;
    }
    v7 = (void *)(v5 + ((v4 - 1) << 1));
    do {
        v8 = sub_141373be0(*(uint16_u *)v7);
        v9 = (uint16_t)v8 - 97;
        if (v9 > 20) {
            rax = (void *)((v8 & 0xffffffffffff0000) | v9);
            goto continue_b13;
        }
        if (!(((uint32_t)0x104111 >> ((uint32_t)v9 & 0x1f)) & 1)) {
            rax = (void *)(uint64_t)v9;
            goto continue_b13;
        }
        rax = (void *)a2->f0x10_64;
        if (a2->f0x28_f32 > *(float_u *)(rax + (v4 << 2) - 4) + a2->f0x34_f32) {
            a2->f0x40_64 = v4;
            a2->f0x48_8 = 1;
            return 1;
        }
    continue_b13:
        v4 = v4 - 1;
        v7 = v7 - 2;
    } while (v4 > v6);
    return 0;
}
