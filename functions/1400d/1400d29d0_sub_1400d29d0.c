/* sub_1400d29d0 @ 0x1400d29d0
 * 176 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d2a06 memcpy (import)
 *   0x1400d2a36 (indirect)
 *   0x1400d2a4f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d29d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d29d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1400d29d0_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d29d0_0) == 112, "");

struct s_1400d29d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d29d0_32) == 16, "");

// 0x1400d29d0 sub_1400d29d0 (176 bytes)
// likely: that there is no result (heuristic)
void sub_1400d29d0(struct s_1400d29d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v8;
    void *v3, *v4, *v5, *v6;
    uint128_t v7;

    if (a4 != 0) {
        v1 = a1->f0x20_32;
        v2 = a4 - v1;
        memcpy(a1->f0x68_64, a3 + v2, v1) /* likely */;
        if (v1 < a4) {
            v3 = (void *)(a1->f0x8_64 + 8);
            VCALL(v3, 10)(v3, v1 + a3, a3, a2 + v1, v2, 24) /* likely */;
        }
        v4 = (void *)(a1->f0x8_64 + 8);
        VCALL(v4, 4)(v4, a3, a1->f0x28_64, a2) /* likely */;
        v5 = (void *)a1 + 88;
        v6 = (void *)a1 + 24;
        v7 = *(uint128_u *)v6;
        *(uint128_u *)v6 = *(uint128_u *)v5;
        *(uint128_u *)v5 = v7;
        v8 = a1->f0x28_64;
        a1->f0x28_64 = a1->f0x68_64;
        a1->f0x68_64 = v8;
    }
    return;
}
