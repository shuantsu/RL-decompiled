/* sub_1402f5710 @ 0x1402f5710
 * 190 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402f5710(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2a20_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1402f5710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f5710_0) == 28, "");

// 0x1402f5710 sub_1402f5710 (190 bytes)
// likely: that there is no result (heuristic)
void sub_1402f5710(struct s_1402f5710_0 *a1, int32_t a2, uint32_t a3)
{
    int32_t v1, v3, v4;
    uint32_t v2, v5, v6, v10, v11, v12, v13;
    uint64_t v7, v8;
    void *v9;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 1;
    v6 = 1;
    for (;;) {
        if (v1 < 0 || v1 >= (int32_t)a1->f0x18_32) break;
        if (v1 < a2 || v1 >= (int32_t)(a2 + a3)) {
            if (v2 != (uint32_t)v1) {
                v7 = a1->f0x10_64;
                v8 = (v7 == 0 ? (uint64_t)a1 : 0) | v7;
                v9 = (void *)(v8 + ((int64_t)v3 << 2));
                v10 = *(uint32_u *)v9;
                if ((*(uint32_u *)(v8 + ((int64_t)v4 << 2)) & v5) == 0) {
                    v11 = ~v6 & v10;
                } else {
                    v11 = v6 | v10;
                }
                *(uint32_u *)v9 = v11;
            }
            v2 = v2 + 1;
            v12 = v6 << 1;
            if (v12 != 0) {
                v6 = v12;
            } else {
                v3 = v3 + 1;
                v6 = 1;
            }
        }
        v1 = v1 + 1;
        v13 = v5 << 1;
        if (v13 != 0) {
            v5 = v13;
        } else {
            v4 = v4 + 1;
            v5 = 1;
        }
    }
    a1->f0x18_32 = a1->f0x18_32 - a3;
    return;
}
