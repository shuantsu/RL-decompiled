/* sub_14100eec0 @ 0x14100eec0
 * 126 bytes, 13 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100ef12 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14100eec0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x12a_8, f0x1c0_64 */

struct s_14100eec0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* struct s_14100eec0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100eec0_32) == 64, "");

struct s_14100eec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[154];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100eec0_33) == 251, "");

// 0x14100eec0 sub_14100eec0 (126 bytes)
// likely: the result (heuristic)
int8_t sub_14100eec0(struct class_141f1dac0 *a1)
{
    struct s_14100eec0_32 *v1;
    int64_t v2;
    void *v3;
    struct s_14100eec0_33 *v4;

    if ((a1->f0x12a_8 & 1) != 0) {
        return 1;
    }
    v1 = (void *)a1 + 260;
    v2 = 0;
    do {
        if (v1->f0x0_32 != 0) {
            return 1;
        }
        v2 = v2 + 1;
        v1 = (void *)v1 + 4;
    } while (v2 < 4);
    v3 = (void *)a1->f0x1c0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0xfa_8 != 0) {
        if ((uint8_t)VCALL(v3, 5)(v3) /* likely */ != 0) {
            return 1;
        }
        if (!(0.0f >= v4->f0x5c_f32) && v4->f0x58_32 != 0) {
            return 1;
        }
    }
    if (v4->f0x38_32 != 0) {
        return 1;
    }
    return 0;
}
