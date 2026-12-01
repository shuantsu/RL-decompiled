/* sub_140f849c0 @ 0x140f849c0
 * 194 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f849c0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i16 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f849c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f849c0_32) == 88, "");

// 0x140f849c0 sub_140f849c0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_140f849c0(int32_t a1, int32_t a2, int32_t a3, int32_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint16_t v1;
    void *v2;
    struct s_140f849c0_32 *v3;
    int32_t v4;
    uint64_t v5, v6, v7, v8, v9;
    uint32_t v10, v11;
    int64_t v12;

    v1 = a5;
    v2 = (void *)a7;
    v3 = (struct s_140f849c0_32 *)a6;
    if (a3 >= a4) {
        return;
    }
    v4 = v3->f0x0_32;
    v5 = (int64_t)(v4 * a3 + a1) << 2;
    v6 = (uint32_t)(a4 - a3);
    do {
        if (a1 >= a2) goto continue_b10;
        v7 = v5;
        v8 = (uint32_t)(a2 - a1);
        do {
            v9 = v3->f0x38_64 + v7;
            v10 = *(uint32_u *)v9 & 0xffffff;
            v11 = *(uint8_t *)(v9 + 3) + v10;
            if (v10 >= v11) goto continue_b9;
            v12 = v10;
            do {
                if (*(uint8_t *)(v12 + v3->f0x50_64) != 0) {
                    *(uint16_u *)(v2 + (v12 << 1)) = v1;
                }
                v12 = v12 + 1;
            } while (v12 < (int64_t)(uint64_t)v11);
        continue_b9:
            v7 = v7 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
    continue_b10:
        v5 = v5 + ((int64_t)v4 << 2);
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
