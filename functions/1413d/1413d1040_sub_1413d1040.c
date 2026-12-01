/* sub_1413d1040 @ 0x1413d1040
 * 200 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d106d sub_1413d0d30
 *   0x1413d10f6 sub_1413d0d30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413d1040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_1413d1040_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1040_1) == 8, "");

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413d1040_32 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1040_32) == 32, "");

// 0x1413d1040 sub_1413d1040 (200 bytes)
// likely: the result (heuristic)
int8_t sub_1413d1040(struct class_142010a78 *a1, struct s_1413d1040_1 *a2, struct s_1413903d0_2 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;
    float v2, v3, v5;
    struct s_1413d1040_32 *v4, *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = a5;
    if (a1->f0x80_64 != 0) {
        sub_1413d0d30(a1, &shadow_0, a3, a4, v1);
        v2 = as_f32(shadow_0);
        v3 = as_f32(shadow_0_4);
        a2->f0x0_f32 = v2;
        a2->f0x4_f32 = v3;
        v4 = (struct s_1413d1040_32 *)a1->f0x80_64;
        v5 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)v4->f0x8_64)) + v3;
        a2->f0x0_f32 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)v4->f0x0_64)) + v2;
        a2->f0x4_f32 = v5;
        if (!(0.0f > v2) && !(0.0f > v3)) {
            v6 = (struct s_1413d1040_32 *)a1->f0x80_64;
            if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v2))) > v6->f0x10_f64 - v6->f0x0_f64)) {
                if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v3))) > v6->f0x18_f64 - v6->f0x8_f64)) {
                    return 1;
                }
            }
        }
        return 0;
    }
    sub_1413d0d30(a1, a2, a3, a4, v1);
    return 1;
}
