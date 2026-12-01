/* sub_1415a1e10 @ 0x1415a1e10
 * 166 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a1e9e (indirect)
 *   0x1415a1eac __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415a1e10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a1e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1e10_0) == 104, "");

struct s_1415a1e10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1e10_2) == 96, "");

// 0x1415a1e10 sub_1415a1e10 (166 bytes)
// likely: that there is no result (heuristic)
void sub_1415a1e10(struct s_1415a1e10_0 *a1, uint64_t a2, struct s_1415a1e10_2 *a3)
{
    void *v1;
    uint128_t v2;
    float v3, v4, v5, v6;
    uint8_t local_28[16];

    v1 = (void *)a1->f0x60_64;
    if (a3 == NULL) {
        *(uint128_u *)local_28 = 0;
    } else {
        v2 = a3->f0x58_64;
        v3 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)a3->f0x50_64)) * 20.0f;
        v4 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)a3->f0x48_64)) * 20.0f;
        *(float_u *)local_28 = v3;
        v5 = as_f32((uint32_t)v_fconvert64to32x2(v2)) * 20.0f;
        v6 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)a3->f0x40_64)) * 20.0f;
        *(float_u *)&local_28[4] = v5;
        *(float_u *)&local_28[8] = v4 + v3;
        *(float_u *)&local_28[12] = v6 + v5;
    }
    VCALL(v1, 19)(v1, local_28) /* likely */;
    return;
}
