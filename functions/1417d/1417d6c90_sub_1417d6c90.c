/* sub_1417d6c90 @ 0x1417d6c90
 * 254 bytes, 18 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d6cc5 (indirect)
 *   0x1417d6d22 (indirect)
 *   0x1417d6d30 free (import)
 *   0x1417d6d56 free (import)
 *   0x1417d6d71 free (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d6c90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d6c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[40];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6c90_0) == 225, "");

// 0x1417d6c90 sub_1417d6c90 (254 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d6c90(struct s_1417d6c90_0 *a1)
{
    void *v1, *v5;
    int64_t v2, v4;
    uint64_t v3, v6, v7, v8;

    while ((uint32_t)((a1->f0x50_64 - a1->f0x48_64) >> 3) != 0) {
        v1 = *(ptr_u *)(a1->f0x50_64 - 8);
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
        a1->f0x50_64 = a1->f0x50_64 - 8;
    }
    v2 = a1->f0x68_64 - a1->f0x60_64;
    if ((uint32_t)((uint64_t)v2 >> 3) == 0) {
        v3 = v2 >> 3;
    } else {
        do {
            a1->f0x68_64 = a1->f0x68_64 - 8;
            v4 = a1->f0x68_64 - a1->f0x60_64;
        } while ((uint32_t)((uint64_t)v4 >> 3) != 0);
        v3 = v4 >> 3;
    }
    if (a1->f0xe0_8 != 0) {
        v5 = (void *)a1->f0x90_64;
        if (v5 != NULL) {
            v3 = VCALL(v5, 0)(v5, 1) /* likely */;
        }
    }
    v6 = a1->f0xc0_64;
    if (v6 != 0) {
        v3 = free(v6) /* likely */;
    }
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    v7 = a1->f0x60_64;
    if (v7 != 0) {
        v3 = free(v7) /* likely */;
    }
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    v8 = a1->f0x48_64;
    if (v8 != 0) {
        v3 = free(v8) /* likely */;
    }
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    return v3;
}
