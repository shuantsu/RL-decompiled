/* sub_141810ec0 @ 0x141810ec0
 * 163 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141810ede (indirect)
 *   0x141810ee7 (indirect)
 *   0x141810f2c (indirect)
 *   0x141810f3e (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i64@rax sub_141810ec0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141810ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810ec0_0) == 16, "");

struct s_141810ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810ec0_32) == 40, "");

struct s_141810ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810ec0_33) == 40, "");

// 0x141810ec0 sub_141810ec0 (163 bytes)
// likely: the result (heuristic)
uint64_t sub_141810ec0(struct s_141810ec0_0 *a1)
{
    struct s_141810ec0_32 *v1;
    void *v2, *v8;
    uint64_t v3, v5, v7;
    int64_t v4, v10;
    struct s_141810ec0_33 *v6;
    uint32_t v9;

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    v3 = VCALL(v2, 3)(v2) /* likely */;
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v4 >> 3) == 0) {
        return v4 >> 3;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)&g_1425578c8;
        v7 = *(uint64_u *)(a1->f0x0_64 + (v5 << 3));
        if (v6 == NULL) {
            __trap("bp");
        }
        v8 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        VCALL(v8, 6)(v8, v7, 1) /* likely */;
        v9 = (uint32_t)v5 + 1;
        v10 = a1->f0x8_64 - a1->f0x0_64;
        v5 = v9;
    } while (v9 < (uint32_t)((uint64_t)v10 >> 3));
    return v10 >> 3;
}
