/* sub_1407e4a60 @ 0x1407e4a60
 * 143 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e4aa8 sub_14080a340
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407e4a60(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e4a60_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4a60_0) == 12, "");

struct s_1407e4a60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4a60_1) == 12, "");

struct s_1407e4a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4a60_32) == 1388, "");

// 0x1407e4a60 sub_1407e4a60 (143 bytes)
// likely: the result (heuristic)
int32_t sub_1407e4a60(struct s_1407e4a60_0 *a1, struct s_1407e4a60_1 *a2, float a3)
{
    struct s_1407e4a60_32 *v1;

    if (a3 > as_f32((uint32_t)((uint128_t)as_u32(a1->f0x0_f32 - a2->f0x0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (a3 > as_f32((uint32_t)((uint128_t)as_u32(a1->f0x4_f32 - a2->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v1 = (struct s_1407e4a60_32 *)sub_14080a340();
            if (v1->f0x568_f32 > as_f32((uint32_t)((uint128_t)as_u32(a1->f0x8_f32 - a2->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 1;
            }
        }
    }
    return 0;
}
