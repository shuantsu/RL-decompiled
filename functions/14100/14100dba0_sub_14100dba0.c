/* sub_14100dba0 @ 0x14100dba0
 * 170 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100dbbd sub_140fabf00
 *   0x14100dc0a sub_140fa4050
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_14100dba0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100dba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[380];
    uint8_t f0x17c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100dba0_0) == 381, "");

struct s_14100dba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[510];
    uint8_t f0x1fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100dba0_32) == 511, "");

// 0x14100dba0 sub_14100dba0 (170 bytes)
// likely: the result (heuristic)
float sub_14100dba0(struct s_14100dba0_0 *a1, uint128_t a2)
{
    struct s_14100dba0_32 *v1;
    uint8_t v2;
    void *v3, *v4;
    uint32_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if ((a1->f0x17c_8 & 0x40) == 0) {
        return 0.0f;
    }
    v1 = (struct s_14100dba0_32 *)sub_140fabf00((void *)a1 + 360);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = v1->f0x1fe_8;
    if (v2 != 255) {
        v3 = (void *)v1 + ((uint64_t)v2 + 2) * 24;
        if (*(uint64_u *)v3 == 0) {
            return 0.0f;
        }
        v4 = v3 + 16;
        shadow_0 = *(uint32_u *)v4;
        shadow_2 = 0;
        sub_140fa4050(v3, a2, &shadow_0, &shadow_2);
        v5 = shadow_2;
        *(uint32_u *)v4 = shadow_0;
        return as_f32(v5);
    }
    return 0.0f;
}
