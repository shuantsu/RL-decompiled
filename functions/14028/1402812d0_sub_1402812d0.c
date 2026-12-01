/* sub_1402812d0 @ 0x1402812d0
 * 391 bytes, 10 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028138d sub_1402812d0
 *   0x140281439 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402812d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402812d0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402812d0_1) == 32, "");

struct s_1402812d0_3 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402812d0_3) == 6, "");

struct s_1402812d0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402812d0_32) == 6, "");

// 0x1402812d0 sub_1402812d0 (391 bytes)
// likely: that there is no result (heuristic)
void sub_1402812d0(void *a1, struct s_1402812d0_1 *a2, void *a3, struct s_1402812d0_3 *a4, uint64_t a5)
{
    struct s_1402812d0_32 *v1;
    uint32_t v2, v7, v10;
    uint16_t v3, v9;
    uint8_t v4;
    uint64_t v5, v8;
    void *v6;
    int32_t v11;

    v1 = (struct s_1402812d0_32 *)a5;
    v2 = a2->f0xc_32 >> 31;
    v3 = v1->f0x4_16;
    if ((int32_t)-((a4->f0x0_16 <= a2->f0x6_16 ? (v3 >= a2->f0x4_16 ? (a4->f0x4_16 <= a2->f0xa_16) & (uint32_t)(a4->f0x2_16 <= a2->f0x8_16) : 0) & (v1->f0x2_16 >= a2->f0x2_16) : 0) & (v1->f0x0_16 >= a2->f0x0_16)) > -1) {
        return;
    }
    v4 = (uint8_t)v2 ^ 1;
    v5 = v3;
    for (;;) {
        if (v4 != 0) break;
        v6 = (void *)a2 + 16;
        sub_1402812d0(a1, v6, a3, a4, v1) /* likely */;
        v7 = a2->f0x1c_32;
        if ((uint8_t)(v7 >> 31) != 0) {
            v8 = (int64_t)(int32_t)-v7 << 4;
        } else {
            v8 = 16;
        }
        v9 = v1->f0x4_16;
        a2 = v6 + v8;
        v10 = a2->f0xc_32 >> 31;
        if ((int32_t)-((a4->f0x0_16 <= a2->f0x6_16 ? (v9 >= a2->f0x4_16 ? (a4->f0x4_16 <= a2->f0xa_16) & (uint32_t)(a4->f0x2_16 <= a2->f0x8_16) : 0) & (v1->f0x2_16 >= a2->f0x2_16) : 0) & (v1->f0x0_16 >= a2->f0x0_16)) >= 0) {
            return;
        }
        v4 = (uint8_t)v10 ^ 1;
        v5 = v9;
    }
    v11 = a2->f0xc_32;
    VCALL(a3, 1)(a3, (uint32_t)(v11 >> 21), (uint32_t)v11 & 0x1fffff, v5) /* likely */;
    return;
}
