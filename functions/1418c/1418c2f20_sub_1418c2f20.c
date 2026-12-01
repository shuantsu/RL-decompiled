/* sub_1418c2f20 @ 0x1418c2f20
 * 188 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c2fae sub_14188eb10
 *   0x1418c2fbd sub_14188e680
 * structure: 11 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418c2f20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i64 a7@stack+0x40 (unused), i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c2f20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418c2f20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2f20_1) == 480, "");

struct s_1418c2f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2f20_0) == 13, "");

struct s_1418c2f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2f20_32) == 48, "");

// 0x1418c2f20 sub_1418c2f20 (188 bytes)
// likely: the result (heuristic)
int8_t sub_1418c2f20(struct s_1418c2f20_0 *a1, struct s_1418c2f20_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    struct s_1418c2f20_32 *v1;
    float v2, v3, v4;

    v1 = (struct s_1418c2f20_32 *)a2->f0x1d8_64;
    v2 = as_f32(a7) - as_f32(a9);
    v3 = v1->f0x2c_f32;
    if (!f32_lessgreater(v3, 0.0f)) {
        v4 = v1->f0x28_f32;
        if (!(v4 > 0.0f)) {
            if (!(v2 > 0.0f)) goto L_1418c2fa9;
            if (!(v4 > 0.0f)) {
                return 1;
            }
        }
        if (!(v2 > -0.0f)) {
            return 1;
        }
    } else {
        if (!(v3 > 0.0f)) {
            if (!(v2 > 0.0f) && v2 >= v3) goto L_1418c2fa9;
            if (!(v3 > 0.0f)) {
                return 1;
            }
        }
        if (!(v2 > -0.0f) || v2 >= v3) {
            return 1;
        }
    }
L_1418c2fa9:
    if ((uint32_t)sub_14188eb10(a2, a3) == -1) {
        return 1;
    }
    if ((uint8_t)sub_14188e680(a2, a3) == 0) {
        return 1;
    }
    a1->f0xc_8 = 1;
    return 0;
}
