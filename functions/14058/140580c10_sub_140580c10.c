/* sub_140580c10 @ 0x140580c10
 * 165 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140580c48 sub_140581920
 *   0x140580c5d (indirect)
 *   0x140580ca9 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140580c10(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140580c10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580c10_0) == 286, "");

struct s_140580c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    union { uint32_t f0x490_32; float f0x490_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580c10_32) == 1172, "");

// 0x140580c10 sub_140580c10 (165 bytes)
// likely: the result (heuristic)
uint64_t sub_140580c10(struct s_140580c10_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x20_8 & 1;
    shadow_2 = as_u32((float)(int64_t)(uint64_t)a3 / *(float_u *)(*(uint64_u *)&g_1424fb810 + 1168));
    if (v1 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b5;
        }
        if ((a1->f0x20_8 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    }
L_b5:
    v2 = a1->f0x11c_16;
    v3 = v2 > 3 ? 4 : (uint32_t)v2;
    if (v3 == 0) {
        v4 = 4;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        v4 = VCALL(v5, 134)(v5, a1->f0x60_64, a1->f0x118_16, a1->f0x11a_16, v3, &shadow_2, 0xffffffff) /* likely */;
    }
    return v4;
}
