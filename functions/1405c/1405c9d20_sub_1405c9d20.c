/* sub_1405c9d20 @ 0x1405c9d20
 * 79 bytes, 8 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405f7530
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1405c9d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c9d20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[172];
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[172];
            uint64_t f0xac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9d20_0) == 184, "");

struct s_1405c9d20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9d20_1) == 12, "");

// 0x1405c9d20 sub_1405c9d20 (79 bytes)
// likely: the result (heuristic)
uint128_t sub_1405c9d20(struct s_1405c9d20_0 *a1, struct s_1405c9d20_1 *a2)
{
    float v1, v2, v3, v4, v5, v6;
    uint32_t v7;

    v1 = a1->f0xac_f32;
    v2 = a2->f0x0_f32;
    if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
        v3 = a1->f0xb0_f32;
        v4 = a2->f0x4_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            v5 = a1->f0xb4_f32;
            v6 = a2->f0x8_f32;
            if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
                return (uint128_t)as_u32(v5);
            }
        }
    }
    v7 = a2->f0x8_32;
    a1->f0xac_64 = a2->f0x0_64;
    a1->f0xb4_32 = v7;
    return sub_1405f7530(a1, 1);
}
