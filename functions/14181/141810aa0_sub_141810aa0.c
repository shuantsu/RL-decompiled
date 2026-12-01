/* sub_141810aa0 @ 0x141810aa0
 * 117 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141810aea (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141810aa0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141810aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810aa0_0) == 16, "");

struct s_141810aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_141810aa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810aa0_32) == 64, "");

struct s_141810aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810aa0_33) == 56, "");

// 0x141810aa0 sub_141810aa0 (117 bytes)
// likely: the result (heuristic)
int32_t sub_141810aa0(struct s_141810aa0_0 *a1)
{
    uint32_t v1, v2, v5;
    struct s_141810aa0_32 *v3;
    void *v4;

    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
        if (v3->f0x20_32 == 0) {
            v4 = *(ptr_u *)(v3->f0x38_64 + 48);
            v2 = v2 + (uint32_t)VCALL(v4, 124)(v4) /* likely */;
        }
        v5 = v1 + 1;
        v1 = v5;
    } while (v1 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
    return v2;
}
