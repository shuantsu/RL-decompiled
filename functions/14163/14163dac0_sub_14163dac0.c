/* sub_14163dac0 @ 0x14163dac0
 * 210 bytes, 19 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163daf0 sub_141651de0
 *   0x14163db44 (indirect)
 *   0x14163db75 sub_141543270
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163dac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163dac0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dac0_0) == 80, "");

struct s_14163dac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dac0_32) == 36, "");

// 0x14163dac0 sub_14163dac0 (210 bytes)
// likely: the result (heuristic)
void *sub_14163dac0(struct s_14163dac0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v6, v8;
    void *v3, *v5, *v7, *v10;
    struct s_14163dac0_32 *v9;
    uint32_t v11;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a2 >= a1->f0x48_64) {
        v1 = a2 + 1;
        v2 = a1->f0x48_64;
        sub_141651de0((void *)a1 + 64, (void *)a1 + 64, v1);
        if (v1 > v2) {
            v3 = (void *)(a1->f0x40_64 + (v2 << 3));
            if (v1 != v2) {
                v4 = v1 - v2;
                do {
                    if (v3 != NULL) {
                        *(uint64_u *)v3 = 0;
                    }
                    v3 = v3 + 8;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
        }
    }
    v5 = (void *)a1->f0x40_64;
    v6 = a2 << 3;
    v7 = v5 + v6;
    if (*(uint64_u *)v7 != 0) {
        return *(ptr_u *)(v5 + v6);
    }
    v8 = VCALL(a1, 6)(a1, shadow_0, a2) /* likely */;
    v9 = *(ptr_u *)v7;
    v10 = *(ptr_u *)v8;
    if (v10 == v9) {
        return *(ptr_u *)(a1->f0x40_64 + v6);
    }
    if (v9 == NULL) {
        *(ptr_u *)v7 = v10;
        return *(ptr_u *)(a1->f0x40_64 + v6);
    }
    if (((uint8_t)(uint64_t)v9 & 1) == 0) {
        v11 = v9->f0x20_32;
        if ((v11 & 0x3fffff) != 0) {
            v9->f0x20_32 = v11 - 1;
            sub_141543270(v9);
        }
    } else {
        *(ptr_u *)v7 = (void *)v9 - 1;
    }
    *(ptr_u *)v7 = v10;
    return *(ptr_u *)(a1->f0x40_64 + v6);
}
