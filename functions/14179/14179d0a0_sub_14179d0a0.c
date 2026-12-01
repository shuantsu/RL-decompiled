/* sub_14179d0a0 @ 0x14179d0a0
 * 263 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142074a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14179d0a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, xmm0}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14179d0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d0a0_32) == 64, "");

// 0x14179d0a0 sub_14179d0a0 (263 bytes)
// likely: the result (heuristic)
int8_t sub_14179d0a0(struct class_142074a38 *this)
{
    struct s_14179d0a0_32 *v1;
    void *v2, *v6;
    uint32_t v3, v4, v5, v11, v13, v14;
    uint16_t v7;
    uint64_t v8, v9, v10, v12;

    v1 = (struct s_14179d0a0_32 *)this->f0x8_64;
    if (v1->f0x18_64 == 0) {
        return 0;
    }
    if (v1->f0xc_64 == 0) {
        return 0;
    }
    v2 = (void *)v1->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x34_32;
    if (v3 <= 2) {
        return 0;
    }
    if (v3 == 0) {
        return 1;
    }
    v4 = v1->f0x14_32;
    v5 = 0;
    do {
        if (v4 == 0) goto continue_b15;
        v6 = v2 + (uint64_t)v5 * 44;
        v7 = *(uint16_u *)v6;
        v8 = 0;
        do {
            if (v7 != 0) {
                v9 = *(uint64_u *)(v6 + 4);
                v10 = 0;
                do {
                    if (*(uint8_t *)(v10 + v9) == (uint8_t)v8) goto continue_b14;
                    v11 = (uint32_t)v10 + 1;
                    v10 = v11;
                } while (v11 < v7);
            }
            v12 = v1->f0x18_64 + v8 * 12;
            if (*(float_u *)(v12 + 4) * *(float_u *)(v6 + 24) + *(float_u *)v12 * *(float_u *)(v6 + 20) + *(float_u *)(v12 + 8) * *(float_u *)(v6 + 28) + *(float_u *)(v6 + 32) > 0.02f) {
                return 0;
            }
        continue_b14:
            v13 = (uint32_t)v8 + 1;
            v8 = v13;
        } while (v13 < v4);
    continue_b15:
        v14 = v5 + 1;
        v5 = v14;
    } while (v5 < v3);
    return 1;
}
