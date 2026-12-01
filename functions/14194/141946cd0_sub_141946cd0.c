/* sub_141946cd0 @ 0x141946cd0
 * 257 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141946cf3 sub_141946bb0
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141946cd0(i8 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141946cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946cd0_1) == 16, "");

// 0x141946cd0 sub_141946cd0 (257 bytes)
// likely: the result (heuristic)
uint64_t sub_141946cd0(uint64_t a1, struct s_141946cd0_1 *a2)
{
    int64_t v1, v11, v15;
    uint64_t v2, v3, v5, v8, v10, v12, v13;
    int32_t v4, v9;
    void *v6, *v7, *v14;

    v1 = a2->f0x8_64 - a2->f0x0_64;
    v2 = v1 >> 3;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v2;
    }
    sub_141946bb0(a1, a2, 0, (uint32_t)(v2 - 1));
    if ((int32_t)(uint32_t)((a2->f0x8_64 - a2->f0x0_64) >> 3) >= 1) {
        v3 = 0;
        do {
            v4 = v3 + 1;
            if (v4 >= (int32_t)(uint32_t)((a2->f0x8_64 - a2->f0x0_64) >> 3)) {
                v5 = (uint32_t)v4;
                goto continue_b8;
            }
            v5 = (uint32_t)v4;
            for (;;) {
                v6 = (void *)a2->f0x0_64;
                v7 = v6 + (v5 << 3);
                v8 = ((uint64_t)(uint32_t)v3 << 3) + (uint64_t)v6;
                if (*(uint32_u *)v8 != *(uint32_u *)v7 || *(uint32_u *)(v8 + 4) != *(uint32_u *)(v7 + 4)) break;
                *(uint32_u *)v7 = 0xffffffff;
                v9 = (uint32_t)v5 + 1;
                if (v9 >= (int32_t)(uint32_t)((a2->f0x8_64 - a2->f0x0_64) >> 3)) {
                    v5 = (uint32_t)v9;
                    break;
                }
                v5 = (uint32_t)v9;
            }
        continue_b8:
            v3 = (uint32_t)v5;
        } while ((int32_t)v5 < (int32_t)(uint32_t)((a2->f0x8_64 - a2->f0x0_64) >> 3));
    }
    v10 = a2->f0x8_64;
    v11 = v10 - a2->f0x0_64;
    if ((int32_t)(uint32_t)((uint64_t)v11 >> 3) < 1) {
        return v11 >> 3;
    }
    v12 = 0;
    do {
        v13 = a2->f0x0_64;
        v14 = (void *)(v13 + (v12 << 3));
        if (*(uint32_u *)v14 != -1) {
            v12 = (uint32_t)v12 + 1;
        } else {
            *(uint64_u *)v14 = *(uint64_u *)(v13 + ((uint64_t)((uint32_t)((v10 - v13) >> 3) - 1) << 3));
            a2->f0x8_64 = a2->f0x8_64 - 8;
        }
        v10 = a2->f0x8_64;
        v15 = v10 - a2->f0x0_64;
    } while ((int32_t)v12 < (int32_t)(uint32_t)((uint64_t)v15 >> 3));
    return v15 >> 3;
}
