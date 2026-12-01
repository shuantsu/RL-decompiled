/* sub_141890a40 @ 0x141890a40
 * 398 bytes, 11 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141890b49 sub_14188ea40
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141890a40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1e4_32, f0x1e8_32, f0x1ec_16 */

struct s_141890a40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141890a40_0) == 35, "");

struct s_141890a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141890a40_32) == 40, "");

// 0x141890a40 sub_141890a40 (398 bytes)
// likely: the result (heuristic)
int8_t sub_141890a40(struct s_141890a40_0 *a1, struct class_1420968c8 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v3, v5, v6, v7, v8, v9, v10, v11;
    struct s_141890a40_32 *v2;
    int64_t v4;
    uint64_t v12;
    void *v13;
    uint8_t v14;
    uint16_t v15;

    v1 = as_f32(a7);
    v2 = (struct s_141890a40_32 *)a2->f0x1d8_64;
    v3 = v1 - as_f32(a9);
    v4 = a5;
    v5 = ((float)(int64_t)(uint64_t)a4 + as_f32(a6)) * a2->f0x1e4_f32;
    v6 = ((float)v4 + as_f32(a8)) * a2->f0x1e8_f32;
    if (v3 > 0.0f) {
        v7 = a1->f0x0_f32;
        if (!(v7 > 0.0f)) goto L_b4;
        if (v3 > 0.0f) goto L_b9;
    }
    v7 = a1->f0x0_f32;
    if (v7 > 0.0f) {
    L_b4:
        v8 = v3 / (v3 - v7);
        v9 = (a1->f0x4_f32 - v5) * v8 + v5;
        v10 = (a1->f0x8_f32 - v1) * v8 + v1;
        v11 = (a1->f0xc_f32 - v6) * v8 + v6;
        a1->f0x10_f32 = v9;
        a1->f0x14_f32 = v10;
        a1->f0x18_f32 = v11;
        v4 = sub_14188ea40(a2, v9, v11);
        a1->f0x1c_32 = v4;
        if ((uint32_t)v4 != -1) {
            v12 = ((uint32_t)v4 >> 1) * v2->f0x1c_32;
            v13 = (void *)v2->f0x20_64;
            if ((~(uint8_t)v4 & 1) == 0) {
                v14 = *(uint8_t *)(v13 + v12 + 3);
            } else {
                v14 = *(uint8_t *)(v13 + v12 + 2);
            }
            v15 = (v14 & 0x7f) | a2->f0x1ec_16;
            a1->f0x20_16 = v15;
            a1->f0x22_8 = 1;
            return 0;
        }
    }
L_b9:
    a1->f0x0_f32 = v3;
    a1->f0x4_f32 = v5;
    a1->f0x8_f32 = v1;
    a1->f0xc_f32 = v6;
    return 1;
}
