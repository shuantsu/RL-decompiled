/* sub_140958160 @ 0x140958160
 * 119 bytes, 9 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140958183 sub_1406b84c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140958160(i64 a0@rcx (unused), f32 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140958160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958160_32) == 204, "");

struct s_140958160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[495];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958160_33) == 704, "");

// 0x140958160 sub_140958160 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140958160(uint64_t a1, float a2)
{
    float v1;
    struct s_140958160_32 *v2;
    uint64_t v3;
    int32_t v4, v6;
    struct s_140958160_33 *v5;

    if (0.0f > a2) {
        v1 = 0.0f;
    } else {
        v1 = f32_min_x86(a2, 1.0f);
    }
    v2 = (struct s_140958160_32 *)sub_1406b84c0();
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0xc8_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v2->f0xc0_64);
        if ((v5->f0xcc_8 & 8) != 0) {
            v5->f0x2bc_f32 = v1;
        }
        v6 = v4 + 1;
        v3 = v3 + 8;
        v4 = v6;
    } while (v4 < (int32_t)v2->f0xc8_32);
    return;
}
