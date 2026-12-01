/* sub_14181f0b0 @ 0x14181f0b0
 * 176 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181f12e (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14181f0b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181f0b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f0b0_1) == 12, "");

struct s_14181f0b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[12];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f0b0_0) == 100, "");

// 0x14181f0b0 sub_14181f0b0 (176 bytes)
// likely: the result (heuristic)
int8_t sub_14181f0b0(struct s_14181f0b0_0 *a1, struct s_14181f0b0_1 *a2)
{
    uint64_t rax; // = rax at entry
    float v1, v2, v3;
    uint32_t v4, v6, v8;
    uint64_t v5;
    void *v7;

    v1 = a2->f0x0_f32;
    if (!(v1 >= a1->f0x4c_f32) || v1 > a1->f0x58_f32) {
        return 0;
    }
    v2 = a2->f0x4_f32;
    if (!(v2 >= a1->f0x50_f32) || v2 > a1->f0x5c_f32) {
        return 0;
    }
    v3 = a2->f0x8_f32;
    if (!(v3 >= a1->f0x54_f32) || v3 > a1->f0x60_f32) {
        return 0;
    }
    v4 = (uint32_t)((a1->f0x38_64 - a1->f0x30_64) >> 3);
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v5 + a1->f0x30_64);
        rax = VCALL(v7, 3)(v7) /* likely */;
        if ((uint8_t)rax != 0) break;
        v8 = v6 + 1;
        if (v8 >= v4) {
            return 0;
        }
        v5 = v5 + 8;
        v6 = v8;
    }
    return 1;
}
