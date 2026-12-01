/* sub_141903cf0 @ 0x141903cf0
 * 160 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141903d1f (indirect)
 *   0x141903d39 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141903cf0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141903cf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141903cf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903cf0_0) == 26, "");

// 0x141903cf0 sub_141903cf0 (160 bytes)
// likely: the result (heuristic)
struct s_141903cf0_0 *sub_141903cf0(struct s_141903cf0_0 *a1, uint16_t a2)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3, v5, v7;
    uint32_t v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x18_16 = a2;
    a1->f0x8_16 = 0;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = VCALL(v1, 2)(v1, ((uint64_t)a2 << 3) + 8, 0) /* likely */;
    v3 = a1->f0x18_16;
    a1->f0x0_64 = v2;
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = VCALL(v4, 2)(v4, v3 << 1, 0) /* likely */;
    v6 = (void *)a1->f0x0_64;
    a1->f0x10_64 = v5;
    a1->f0x8_16 = 0;
    *(uint32_u *)&shadow_0[4] = 0;
    *(uint16_u *)shadow_0 = 0xffff;
    *(uint64_u *)v6 = *(uint64_u *)shadow_0;
    a1->f0x8_16 = a1->f0x8_16 + 1;
    if (a1->f0x18_16 != 0) {
        v7 = 0;
        do {
            *(uint16_u *)(a1->f0x10_64 + (v7 << 1)) = 0xffff;
            v8 = (uint32_t)v7 + 1;
            v7 = v8;
        } while (v8 < a1->f0x18_16);
    }
    return a1;
}
