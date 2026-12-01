/* sub_140fabe80 @ 0x140fabe80
 * 122 bytes, 9 blocks, 29 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fabe80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fabe80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fabe80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabe80_0) == 24, "");

struct s_140fabe80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabe80_1) == 12, "");

struct s_140fabe80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fabe80_32) == 332, "");

// 0x140fabe80 sub_140fabe80 (122 bytes)
// likely: that there is no result (heuristic)
void sub_140fabe80(struct s_140fabe80_0 *a1, struct s_140fabe80_1 *a2)
{
    struct s_140fabe80_32 *v1;
    float v2, v3, v4, v5, v6;

    v1 = (struct s_140fabe80_32 *)a1->f0x10_64;
    v2 = v1->f0x140_f32 * 0.01f;
    v3 = v1->f0x144_f32 * 0.01f;
    v4 = v1->f0x148_f32 * 0.01f;
    if (v2 >= -1.0f) {
        v5 = f32_min_x86(v2, 1.0f);
    } else {
        v5 = -1.0f;
    }
    a2->f0x0_f32 = v5;
    if (v3 >= -1.0f) {
        v6 = f32_min_x86(v3, 1.0f);
    } else {
        v6 = -1.0f;
    }
    a2->f0x4_f32 = v6;
    if (v4 >= -1.0f) {
        a2->f0x8_f32 = f32_min_x86(v4, 1.0f);
        return;
    }
    a2->f0x8_32 = 0xbf800000;
    return;
}
