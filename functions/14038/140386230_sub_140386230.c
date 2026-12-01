/* sub_140386230 @ 0x140386230
 * 388 bytes, 10 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038638e sqrt (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140386230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140386230_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140386230_1) == 12, "");

struct s_140386230_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386230_0) == 12, "");

struct s_140386230_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386230_2) == 12, "");

// 0x140386230 sub_140386230 (388 bytes)
// likely: the result (heuristic)
__regs_t sub_140386230(struct s_140386230_0 *a1, struct s_140386230_1 *a2, struct s_140386230_2 *a3)
{
    uint64_t rax; // = rax at entry
    float v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14;
    uint64_t v8;
    uint128_t v15, v16, v17;
    uint64_t local_58;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = v2 * v2 + v1 * v1 + v3 * v3;
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        if (!(1e-8f > v4)) {
            v5 = 1.0f / f32_sqrt(v4);
            v6 = v5 * v2;
            v7 = v5 * v1;
            v3 = v5 * v3;
        } else {
            v6 = 0.0f;
            v7 = 0.0f;
            v3 = 0.0f;
        }
    } else {
        v8 = a2->f0x0_64;
        local_58 = v8;
        v6 = as_f32((uint32_t)(v8 >> 32));
        v7 = as_f32((uint32_t)v8);
    }
    v9 = a1->f0x0_f32;
    v10 = (a1->f0x4_f32 - a3->f0x4_f32) * v6 + (v9 - a3->f0x0_f32) * v7 + (a1->f0x8_f32 - a3->f0x8_f32) * v3;
    v11 = v10 * v6 + a3->f0x4_f32 - a1->f0x4_f32;
    v12 = v10 * v7 + a3->f0x0_f32 - v9;
    v13 = v10 * v3 + a3->f0x8_f32 - a1->f0x8_f32;
    v14 = v12 * v12;
    v15 = v_fconvert32to64x2((uint64_t)as_u32(v11 * v11 + v14 + v13 * v13));
    if (0.0 > as_f64((uint64_t)v15)) {
        rax = sqrt(v15, v15, v4, v14, /*out xmm0*/ &v16) /* likely */;
        v17 = insert128(v16, as_u32((float)as_f64((uint64_t)v16)), 0, 32);
    } else {
        v17 = v_fconvert64to32x2(v_fsqrt64x2(v15));
    }
    return __regs(/*rax*/ rax, /*xmm0*/ v17);
}
