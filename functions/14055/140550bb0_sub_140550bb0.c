/* sub_140550bb0 @ 0x140550bb0
 * 182 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140550bf9 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140550bb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054b070_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140550bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550bb0_1) == 972, "");

struct s_140550bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550bb0_0) == 68, "");

// 0x140550bb0 sub_140550bb0 (182 bytes)
// likely: the result (heuristic)
int32_t sub_140550bb0(struct s_140550bb0_0 *a1, struct s_140550bb0_1 *a2, uint32_t a3)
{
    void *v1;
    float v2, v3, v4, v5;

    if (a3 != a1->f0x30_32) {
        return 0;
    }
    if (!(a1->f0x3c_f32 > 0.0001f)) {
        return 0;
    }
    if (!(as_f32((uint32_t)((uint128_t)a1->f0x34_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f)) {
        return 0;
    }
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        if (VCALL(v1, 0)(v1, 0.0001f) /* likely */ != 0) {
            v2 = a2->f0x3c4_f32 - a1->f0xc_f32;
            v3 = a2->f0x3c0_f32 - a1->f0x8_f32;
            v4 = a2->f0x3c8_f32 - a1->f0x10_f32;
            v5 = a1->f0x40_f32;
            if (v5 * v5 > v2 * v2 + v3 * v3 + v4 * v4) {
                return 1;
            }
        }
    }
    return 0;
}
