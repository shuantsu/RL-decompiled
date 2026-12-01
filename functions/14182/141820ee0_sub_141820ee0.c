/* sub_141820ee0 @ 0x141820ee0
 * 333 bytes, 5 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141820f0c (indirect)
 *   0x141820f1b (indirect)
 *   0x141820f4f (indirect)
 *   0x141820f63 (indirect)
 *   0x141820f8a _fpclass (import)
 *   0x141820f9b _fpclass (import)
 *   0x141820fab _fpclass (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141820ee0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141820ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141820ee0_0) == 32, "");

struct s_141820ee0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141820ee0_32) == 12, "");

// 0x141820ee0 sub_141820ee0 (333 bytes)
// likely: the result (heuristic)
float sub_141820ee0(struct s_141820ee0_0 *a1)
{
    void *v1, *v2, *v5, *v9;
    float v3, v4, v6, v7, v11, v12, v13, v14, v15, v16;
    uint128_t v8;
    struct s_141820ee0_32 *v10;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_58[16];

    v1 = (void *)a1->f0x18_64;
    VCALL(v1, 6)(v1, &local_78) /* likely */;
    v2 = (void *)a1->f0x18_64;
    VCALL(v2, 8)(v2, &local_68) /* likely */;
    v3 = as_f32(local_74);
    v4 = as_f32(local_78);
    v5 = (void *)a1->f0x18_64;
    v6 = as_f32(local_70);
    v7 = v6 * v6;
    v8 = VCALL(v5, 15)(v5, v7) /* likely */;
    v9 = (void *)a1->f0x18_64;
    v10 = (struct s_141820ee0_32 *)VCALL(v9, 17)(v9, local_58) /* likely */;
    v11 = 1.0f / v10->f0x0_f32;
    v12 = 1.0f / v10->f0x4_f32;
    v13 = 1.0f / v10->f0x8_f32;
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v11), 0, 32))) /* likely */ & 0x207) == 0) {
        if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v12), 0, 32))) /* likely */ & 0x207) == 0) {
            if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v13), 0, 32))) /* likely */ & 0x207) == 0) {
                v14 = as_f32(local_68);
                v15 = as_f32(local_64);
                v16 = as_f32(local_60);
                return (v15 * v12 * v15 + v14 * v11 * v14 + v16 * v13 * v16 + (v4 * v4 + v3 * v3 + v7) / as_f32((uint32_t)v8)) * 0.5f;
            }
        }
    }
    v12 = 0.0f;
    v11 = 0.0f;
    v13 = 0.0f;
    v14 = as_f32(local_68);
    v15 = as_f32(local_64);
    v16 = as_f32(local_60);
    return (v15 * v12 * v15 + v14 * v11 * v14 + v16 * v13 * v16 + (v4 * v4 + v3 * v3 + v7) / as_f32((uint32_t)v8)) * 0.5f;
}
