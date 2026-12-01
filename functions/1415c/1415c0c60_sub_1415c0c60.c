/* sub_1415c0c60 @ 0x1415c0c60
 * 188 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c0ca6 sub_141560fd0
 *   0x1415c0cb8 sub_1416257c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415c0c60(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c0c60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0c60_2) == 72, "");

struct s_1415c0c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0c60_0) == 72, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415c0c60 sub_1415c0c60 (188 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0c60(struct s_1415c0c60_0 *a1, uint64_t a2, struct s_1415c0c60_2 *a3)
{
    void *v1;
    uint64_t v2, v4, v7;
    uint32_t v3, v5;
    float v6;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x40_64;
    if (a3->f0x40_64 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (*(uint8_t *)sub_1416257c0(sub_141560fd0((void *)a3 + 64, v2), shadow_2, &shadow_3) == 0) break;
        if (v3 > 19) goto continue_b9;
        v4 = v_fconvert64to32x2((uint128_t)shadow_3);
        v5 = v3 / 5;
        if (v3 % 5 != 4) {
            v6 = as_f32((uint32_t)v4);
            v7 = v3 - v5;
        } else {
            v6 = as_f32((uint32_t)v4) / 255.0f;
            v7 = v5 + 16;
        }
        *(float_u *)(v1 + (v7 << 2) + 24) = v6;
    continue_b9:
        v2 = v3 + 1;
        v3 = v2;
    } while (v2 < a3->f0x40_64);
    return;
}
