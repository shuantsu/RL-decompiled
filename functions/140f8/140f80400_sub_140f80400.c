/* sub_140f80400 @ 0x140f80400
 * 154 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f80400(i8 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f80400_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f80400_1) == 48, "");

struct s_140f80400_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f80400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f80400_32) == 12, "");

// 0x140f80400 sub_140f80400 (154 bytes)
// likely: the result (heuristic)
int32_t sub_140f80400(uint8_t a1, struct s_140f80400_1 *a2)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    void *v6;
    struct s_140f80400_32 *v8, *v9;

    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (v1 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    v5 = (uint32_t)v1;
    do {
        if (v2 < 1) goto continue_b8;
        v6 = (void *)(a2->f0x28_64 + v3);
        v7 = (uint32_t)v2;
        do {
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) goto continue_b7;
            do {
                v9 = (struct s_140f80400_32 *)v8->f0x4_64;
                v4 = v8->f0x0_32 >> 30 != a1 ? (uint32_t)v4 : (uint32_t)(v4 + 1);
                v8 = v9;
            } while (v8 != NULL);
        continue_b7:
            v6 = v6 + 8;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b8:
        v3 = v3 + ((int64_t)v2 << 3);
        v5 = v5 - 1;
    } while (v5 != 0);
    return v4;
}
