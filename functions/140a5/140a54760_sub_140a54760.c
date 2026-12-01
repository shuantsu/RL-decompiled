/* sub_140a54760 @ 0x140a54760
 * 208 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a54797 (indirect)
 *   0x140a5479f (indirect)
 *   0x140a547ec sub_140a5aad0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140a54760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a54760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54760_0) == 164, "");

struct s_140a54760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[36];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a54760_1) == 296, "");

// 0x140a54760 sub_140a54760 (208 bytes)
// likely: the result (heuristic)
int32_t sub_140a54760(struct s_140a54760_0 *a1, struct s_140a54760_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    int32_t v4, v7;
    uint128_t v6;

    v1 = (void *)a2->f0x120_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    if ((uint32_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
        return 0;
    }
    if ((int32_t)a1->f0xa0_32 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)(a1->f0x98_64 + v3);
        if (*(uint32_u *)((int64_t)(int32_t)a2->f0xf8_32 * 216 + *(uint64_u *)(v5 + 2528) + (uint64_t)a3 * 40 + 40) == 0) goto continue_b6;
        sub_140a5aad0(v5, a2, /*out xmm0*/ &v6);
        if (as_f32((uint32_t)v6) > 0.00390625f) {
            return 1;
        }
    continue_b6:
        v7 = v4 + 1;
        v3 = v3 + 5248;
        v4 = v7;
    } while (v4 < (int32_t)a1->f0xa0_32);
    return 0;
}
