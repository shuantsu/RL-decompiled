/* sub_141096210 @ 0x141096210
 * 130 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141096235 (indirect)
 *   0x141096242 (indirect)
 *   0x141096267 sub_140ff07c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141096210(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141096210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096210_0) == 9, "");

struct s_141096210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141096210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096210_32) == 16, "");

struct s_141096210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141096210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096210_33) == 24, "");

struct s_141096210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096210_34) == 8, "");

// 0x141096210 sub_141096210 (130 bytes)
// likely: the result (heuristic)
uint128_t sub_141096210(struct s_141096210_0 *a1, uint16_t a2)
{
    struct s_141096210_32 *v1;
    struct s_141096210_33 *v2;
    uint128_t v3;
    struct s_141096210_34 *v4;

    if (a1->f0x8_8 == 0) {
        return 0x3f800000;
    }
    if ((uint8_t)VCALL(a1, 6)(a1) /* likely */ == 0) {
        return 0x3f800000;
    }
    v1 = (struct s_141096210_32 *)VCALL(a1, 19)(a1) /* likely */;
    if (v1 == NULL) {
        return 0x3f800000;
    }
    v2 = (struct s_141096210_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return 0x3f800000;
    }
    v3 = 0x3f800000;
    do {
        v4 = (struct s_141096210_34 *)sub_140ff07c0((void *)v2 + 48, a2);
        if (v4 != NULL) {
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * v4->f0x4_f32), 0, 32);
        }
        v2 = (struct s_141096210_33 *)v2->f0x10_64;
    } while (v2 != NULL);
    return v3;
}
