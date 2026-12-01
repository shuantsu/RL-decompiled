/* sub_141694510 @ 0x141694510
 * 168 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141694510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141694510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[488];
    uint64_t f0x268_64; /* struct s_141694510_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694510_0) == 624, "");

struct s_141694510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694510_32) == 56, "");

// 0x141694510 sub_141694510 (168 bytes)
// likely: that there is no result (heuristic)
void sub_141694510(struct s_141694510_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    uint32_t v1, v8, v9;
    int32_t v2;
    void *v3, *v4, *v6, *v7, *v11;
    uint64_t v5;
    int64_t v10, v12;

    if (a4 < 1) {
        return;
    }
    v1 = a1->f0x74_32;
    v2 = a1->f0x7c_32;
    v3 = *(ptr_u *)(a1->f0x268_64 + 48);
    v4 = a3;
    v5 = a4;
    do {
        v6 = *(ptr_u *)(v4 + (a2 - (uint64_t)a3));
        v7 = *(ptr_u *)v4;
        if (v1 == 0) goto continue_b8;
        v8 = v1;
        do {
            if (v2 < 1) {
                v9 = 0;
                goto continue_b7;
            }
            v10 = 0;
            v9 = 0;
            for (;;) {
                v11 = v6 + 1;
                v12 = v10 + 1;
                v9 = v9 + *(uint8_t *)(*(uint64_u *)(v3 + (v10 << 3)) + *(uint8_t *)v6);
                if (v12 < v2) {
                    v6 = v11;
                    v10 = v12;
                } else {
                    v6 = v11;
                    break;
                }
            }
        continue_b7:
            *(uint8_t *)v7 = v9;
            v7 = v7 + 1;
            v8 = v8 - 1;
        } while (v8 != 0);
    continue_b8:
        v4 = v4 + 8;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
