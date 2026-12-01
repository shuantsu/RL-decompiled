/* sub_1405725e0 @ 0x1405725e0
 * 192 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140572608 sub_1403a3420
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405725e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405725e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405725e0_0) == 148, "");

struct s_1405725e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405725e0_1) == 16, "");

// 0x1405725e0 sub_1405725e0 (192 bytes)
// likely: the result (heuristic)
uint64_t sub_1405725e0(struct s_1405725e0_0 *a1, struct s_1405725e0_1 *a2)
{
    uint64_t v1, v2, v10;
    uint32_t v3, v4, v5, v6, v7, v11;
    void *v8;
    int32_t v9;

    if (a1->f0x90_32 == 0) {
        return 0;
    }
    v1 = sub_1403a3420(a2, 16, 0);
    v2 = a1->f0x88_64;
    v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 128 : 0) | v2) + ((((int64_t)(int32_t)a1->f0x90_32 - 1) & (int32_t)v1) << 2));
    if (v3 == -1) {
        return 0;
    }
    v4 = a2->f0x0_32;
    v5 = a2->f0x4_32;
    v6 = a2->f0x8_32;
    v7 = a2->f0xc_32;
    v8 = (void *)a1->f0x48_64;
    v9 = v3;
    for (;;) {
        v10 = ((int64_t)v9 << 5) + (uint64_t)v8;
        if (((v7 ^ *(uint32_u *)(v10 + 12)) | (v6 ^ *(uint32_u *)(v10 + 8)) | (v5 ^ *(uint32_u *)(v10 + 4)) | (v4 ^ *(uint32_u *)v10)) == 0) break;
        v11 = *(uint32_u *)(v10 + 24);
        if (v11 == -1) {
            return 0;
        }
        v9 = v11;
    }
    if (v10 != 0) {
        return *(uint64_u *)(v10 + 16);
    }
    return 0;
}
