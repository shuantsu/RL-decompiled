/* sub_1417a21c0 @ 0x1417a21c0
 * 360 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a21ed sub_141747170
 *   0x1417a21fc (indirect)
 *   0x1417a2213 sub_141747170
 *   0x1417a222b (indirect)
 *   0x1417a2250 memcpy (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417a21c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a21c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a21c0_3) == 60, "");

struct s_1417a21c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a21c0_0) == 16, "");

// 0x1417a21c0 sub_1417a21c0 (360 bytes)
// likely: the result (heuristic)
uint64_t sub_1417a21c0(struct s_1417a21c0_0 *a1, uint32_t a2, uint64_t a3, struct s_1417a21c0_3 *a4)
{
    void *rax; // = rax at entry
    void *v1, *v2, *v5, *v6, *v9;
    uint32_t v3, v4;
    float v7, v8, v10, v11, v12;

    if (a1->f0x8_64 != 0) {
        v1 = (void *)sub_141747170();
        rax = (void *)VCALL(v1, 3)(v1, a1->f0x8_64) /* likely */;
        a1->f0x8_64 = 0;
    }
    a1->f0x0_32 = a2;
    if (a2 == 0) {
        rax = (void *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        return (uint64_t)rax;
    }
    v2 = (void *)sub_141747170();
    rax = (void *)VCALL(v2, 0)(v2, (uint64_t)a1->f0x0_32 * 12, 0) /* likely */;
    a1->f0x8_64 = (uint64_t)rax;
    if (rax == NULL) {
        return (uint64_t)rax;
    }
    if (a3 != 0) {
        rax = (void *)memcpy(rax, a3, (uint64_t)a1->f0x0_32 * 12) /* likely */;
    }
    if (a4 != NULL && a1->f0x0_32 != 0) {
        v3 = 0;
        do {
            v4 = v3 + 1;
            rax = (void *)a1->f0x8_64;
            v5 = rax + (uint64_t)v3 * 12;
            v6 = v5 + 4;
            v7 = *(float_u *)v6;
            v8 = *(float_u *)v5;
            v9 = v5 + 8;
            v10 = *(float_u *)v9;
            v11 = v8 * a4->f0x0_f32 + v7 * a4->f0x10_f32 + v10 * a4->f0x20_f32 + a4->f0x30_f32;
            v12 = v7 * a4->f0x18_f32 + v8 * a4->f0x8_f32 + v10 * a4->f0x28_f32 + a4->f0x38_f32;
            *(float_u *)v6 = v8 * a4->f0x4_f32 + v7 * a4->f0x14_f32 + v10 * a4->f0x24_f32 + a4->f0x34_f32;
            *(float_u *)v5 = v11;
            *(float_u *)v9 = v12;
            v3 = v4;
        } while (v3 < a1->f0x0_32);
    }
    rax = (void *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
    return (uint64_t)rax;
}
