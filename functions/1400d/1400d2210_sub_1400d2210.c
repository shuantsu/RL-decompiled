/* sub_1400d2210 @ 0x1400d2210
 * 215 bytes, 6 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d22a1 (indirect)
 *   0x1400d22bc (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400d2210(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d2210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2210_0) == 40, "");

struct s_1400d2210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2210_32) == 16, "");

// 0x1400d2210 sub_1400d2210 (215 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d2210(struct s_1400d2210_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v3, v4, v5, v6, v9, v10, v11;
    void *v2, *v7, *v12;
    uint8_t v8, v13;

    v1 = a5;
    if (v1 == 0) {
        return rax;
    }
    v2 = (void *)a1 - 56;
    v3 = *(uint64_u *)((void *)a1 - 16);
    v4 = (uint32_t)(v3 - 1);
    v5 = (uint32_t)v3;
    v6 = a4;
    for (;;) {
        v7 = (void *)a1->f0x20_64;
        v8 = *(uint8_t *)(v7 + v4);
        v9 = 256 - (uint64_t)v8;
        v10 = v1 <= v9 ? v1 : v9;
        v11 = v10 * v5;
        v12 = (void *)(*(uint64_u *)((void *)a1 - 40) + 8);
        VCALL(v12, 10)(v12, v7, v6, a3, v11, 17) /* likely */;
        v13 = (uint8_t)v10 + v8;
        *(uint8_t *)(a1->f0x20_64 + v4) = v13;
        if (v13 == 0) {
            VCALL(v2, 17)(v2) /* likely */;
        }
        rax = v10 * (a4 == 0 ? a4 : v5);
        if (v1 != v10) {
            v1 = v1 - v10;
            v6 = v6 + rax;
            a3 = a3 + v11;
        } else {
            break;
        }
    }
    return rax;
}
