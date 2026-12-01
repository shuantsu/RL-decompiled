/* sub_141821500 @ 0x141821500
 * 126 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141821536 _fpclass (import)
 *   0x14182154b _fpclass (import)
 *   0x141821560 _fpclass (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141821500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176de20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141821500_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821500_0) == 12, "");

struct s_141821500_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821500_1) == 12, "");

// 0x141821500 sub_141821500 (126 bytes)
// likely: the result (heuristic)
struct s_141821500_0 *sub_141821500(struct s_141821500_0 *a1, struct s_141821500_1 *a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = 1.0f / a2->f0x0_f32;
    v2 = insert128(0x3f800000, as_u32(v1), 0, 32);
    v3 = 1.0f / a2->f0x8_f32;
    a1->f0x4_f32 = 1.0f / a2->f0x4_f32;
    a1->f0x0_f32 = v1;
    a1->f0x8_f32 = v3;
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)v2), insert128(0x3f800000, as_u32(v3), 0, 32), v2) /* likely */ & 0x207) == 0) {
        if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x4_32)) /* likely */ & 0x207) == 0) {
            if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x8_32)) /* likely */ & 0x207) == 0) {
                return a1;
            }
        }
    }
    a1->f0x4_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}
