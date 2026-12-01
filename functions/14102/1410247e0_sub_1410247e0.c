/* sub_1410247e0 @ 0x1410247e0
 * 230 bytes, 19 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102483c sub_1410250d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1410247e0(i64 a0@rcx, i16 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410247e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410247e0_0) == 112, "");

// 0x1410247e0 sub_1410247e0 (230 bytes)
// likely: the result (heuristic)
void *sub_1410247e0(struct s_1410247e0_0 *a1, uint16_t a2, uint8_t a3)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    bool v6;

    v1 = (void *)a1->f0x60_64;
    v2 = a1->f0x68_32;
    v3 = v1 + ((uint64_t)v2 << 3);
    while (v1 != v3) {
        if (*(uint16_u *)v1 == a2) {
            return v1;
        }
        v1 = v1 + 8;
    }
    v4 = a1->f0x6c_32;
    if (v2 >= v4) {
        if ((uint8_t)sub_1410250d0((void *)a1 + 96, v4 == 0 ? 1 : (v4 >> 1) + v4) == 0) {
            return NULL;
        }
    }
    if (v2 >= a1->f0x6c_32) {
        return NULL;
    }
    v5 = a1->f0x68_32;
    v1 = (void *)(a1->f0x60_64 + ((uint64_t)v5 << 3));
    a1->f0x68_32 = v5 + 1;
    v6 = v1 == NULL;
    if (!v6) {
        *(uint16_u *)v1 = 0;
        *(uint8_t *)(v1 + 2) = 0;
        *(uint32_u *)(v1 + 4) = 0;
    }
    if (v6) {
        return v1;
    }
    *(uint16_u *)v1 = a2;
    *(uint8_t *)(v1 + 2) = a3;
    if (a3 == 1 || a3 == 2 || a3 != 3) {
        *(uint32_u *)(v1 + 4) = 0;
        return v1;
    }
    *(uint32_u *)(v1 + 4) = 0x3f800000;
    return v1;
}
