/* sub_14056b970 @ 0x14056b970
 * 264 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056b98b sub_14057a3d0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14056b970(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14056b970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056b970_1) == 268, "");

struct s_14056b970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[8];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056b970_0) == 228, "");

// 0x14056b970 sub_14056b970 (264 bytes)
// likely: that there is no result (heuristic)
void sub_14056b970(struct s_14056b970_0 *a1, struct s_14056b970_1 *a2)
{
    int32_t v1, v10;
    uint32_t v2, v9, v11;
    uint64_t v3, v4, v6, v7, v8, v12, v13;
    void *v5;

    sub_14057a3d0((void *)a1 + 72, (void *)a2 + 144);
    v1 = a2->f0x108_32;
    v2 = a1->f0xe0_32;
    if (v2 != 0) {
        v3 = a1->f0xd8_64;
        v4 = a1->f0x98_64;
        v5 = (void *)(v4 + ((int64_t)v1 << 4));
        v6 = (v3 == 0 ? (uint64_t)a1 + 208 : 0) | v3;
        v7 = (*(int32_u *)(v5 + 12) & (int64_t)(int32_t)(v2 - 1)) << 2;
        for (;;) {
            v8 = v6 + v7;
            v9 = *(uint32_u *)v8;
            if (v9 == -1) break;
            v10 = v9;
            if (v10 == v1) {
                *(uint32_u *)v8 = *(uint32_u *)(v5 + 8);
                break;
            }
            v6 = ((int64_t)v10 << 4) + 8;
            v7 = v4;
        }
    }
    if ((int32_t)a1->f0xcc_32 < 1) {
        v11 = 0xffffffff;
    } else {
        v11 = a1->f0xc8_32;
    }
    *(uint32_u *)(a1->f0x98_64 + ((int64_t)v1 << 4)) = v11;
    a1->f0xcc_32 = a1->f0xcc_32 + 1;
    a1->f0xc8_32 = v1;
    v12 = a1->f0xb8_64;
    v13 = ((v12 == 0 ? (uint64_t)a1 + 168 : 0) | v12) + ((int64_t)(v1 / 32) << 2);
    *(uint32_u *)v13 = *(uint32_u *)v13 & ~((uint32_t)1 << ((uint8_t)v1 & 0x1f));
    return;
}
