/* sub_14170deb0 @ 0x14170deb0
 * 142 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170df1e __security_check_cookie
 *   0x14170df34 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14170deb0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170deb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170deb0_0) == 1056, "");

// 0x14170deb0 sub_14170deb0 (142 bytes)
// likely: the result (heuristic)
int32_t sub_14170deb0(struct s_14170deb0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4, *v5;
    uint8_t local_18[4];

    *(uint8_t *)&local_18[3] = a2;
    *(uint8_t *)local_18 = (uint8_t)(a2 >> 24);
    *(uint8_t *)&local_18[1] = (uint8_t)(a2 >> 16);
    *(uint8_t *)&local_18[2] = (uint8_t)(a2 >> 8);
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x410_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = a1->f0x418_64;
    v3 = *(uint32_u *)local_18;
    v4 = (void *)(v1 * 5 + v2);
    for (;;) {
        v5 = v4 - 5;
        if (v3 == *(uint32_u *)v5) break;
        if ((uint64_t)v5 <= v2) {
            return 0;
        }
        v4 = v5;
    }
    return *(uint8_t *)(v4 - 1);
}
