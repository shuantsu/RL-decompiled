/* sub_140d9c8e0 @ 0x140d9c8e0
 * 380 bytes, 13 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9c930 _isnan (import)
 *   0x140d9c945 _finite (import)
 *   0x140d9c95b _isnan (import)
 *   0x140d9c971 _finite (import)
 *   0x140d9c987 _isnan (import)
 *   0x140d9c99d _finite (import)
 *   0x140d9ca40 sub_1403963c0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141e303f0 u"FVector attempted to be converted to AKVector, but it is eit..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140d9c8e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9c8e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9c8e0_0) == 12, "");

struct s_140d9c8e0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d9c8e0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d9c8e0 sub_140d9c8e0 (380 bytes)
// likely: the result (heuristic)
uint64_t sub_140d9c8e0(struct s_140d9c8e0_0 *a1, struct s_140d9c8e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3, v4, v5, v6, v7;

    v1 = a1->f0x0_32;
    if (0.0001f > as_f32(v1 & 0x7fffffff) && 0.0001f > as_f32(a1->f0x4_32 & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)a1->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b11;
    }
    if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)v1), u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0.0001f, v1) /* likely */ == 0) {
        if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a1->f0x0_32)) /* likely */ != 0) {
            if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a1->f0x4_32)) /* likely */ == 0) {
                if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)a1->f0x4_32)) /* likely */ != 0) {
                    if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)a1->f0x8_32)) /* likely */ == 0) {
                        v2 = _finite(v_fconvert32to64x2((uint64_t)a1->f0x8_32)) /* likely */;
                        if ((uint32_t)v2 != 0) {
                            v3 = as_f32((uint32_t)((uint128_t)a1->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            a2->f0x0_f32 = v3;
                            v4 = a1->f0x8_f32;
                            a2->f0x4_f32 = v4;
                            v5 = a1->f0x4_f32;
                            a2->f0x8_f32 = v5;
                            v6 = v4 * v4 + v3 * v3 + v5 * v5;
                            if (!(v6 > 1e-8f)) {
                                return v2;
                            }
                            v7 = 1.0f / f32_sqrt(v6);
                            a2->f0x0_f32 = v7 * v3;
                            a2->f0x4_f32 = v7 * v4;
                            a2->f0x8_f32 = v7 * v5;
                            return v2;
                        }
                    }
                }
            }
        }
    }
L_b11:
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FVector attempted to be converted to AKVector, but it is either nearly zero or contains NaN") /* likely */;
    a2->f0x8_32 = 0x3f800000;
    a2->f0x0_64 = 0;
    return 0;
}
