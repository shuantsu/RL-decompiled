/* sub_14190c600 @ 0x14190c600
 * 390 bytes, 8 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190c651 (indirect)
 *   0x14190c744 sub_14185f3a0
 *   0x14190c769 sub_14185f3a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14190c600(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190c600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[728];
    uint64_t f0x3e8_64; /* struct s_14190c600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c600_0) == 1008, "");

struct s_14190c600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c600_32) == 16, "");

// 0x14190c600 sub_14190c600 (390 bytes)
// likely: that there is no result (heuristic)
void sub_14190c600(struct s_14190c600_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    float v4, v5, v6, v7, v8;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_40;
    uint32_t local_30;

    if (!(a1->f0xf8_f32 > a1->f0xec_f32)) {
        if (!(a1->f0xfc_f32 > a1->f0xf0_f32)) {
            if (!(a1->f0x100_f32 > a1->f0xf4_f32)) {
                v1 = *(ptr_u *)(a1->f0x3e8_64 + 8);
                VCALL(v1, 131)(v1, a1->f0x108_64) /* likely */;
                a1->f0x108_64 = 0;
                return;
            }
        }
    }
    v2 = (void *)a1->f0x108_64;
    v3 = *(uint32_u *)(v2 == NULL ? 8 : (uint64_t)v2 - 32);
    if (v3 != 0) {
        v4 = a1->f0xf8_f32 + a1->f0xec_f32;
        v5 = a1->f0xfc_f32 + a1->f0xf0_f32;
        v6 = a1->f0xfc_f32 - a1->f0xf0_f32;
        local_40 = as_u32((a1->f0x100_f32 + a1->f0xf4_f32) * 0.5f);
        v7 = a1->f0xf8_f32 - a1->f0xec_f32;
        v8 = (a1->f0x100_f32 - a1->f0xf4_f32) * 0.5f;
        local_50 = local_40;
        local_30 = as_u32(v8);
        local_58 = ((uint64_t)as_u32(v5 * 0.5f) << 32) | as_u32(v4 * 0.5f);
        sub_14185f3a0(v3, 0, &local_58);
        local_50 = local_30;
        local_58 = ((uint64_t)as_u32(v6 * 0.5f) << 32) | as_u32(v7 * 0.5f);
        sub_14185f3a0(v3, 1, &local_58);
    }
    return;
}
