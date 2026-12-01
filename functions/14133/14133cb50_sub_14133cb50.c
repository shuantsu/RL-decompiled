/* sub_14133cb50 @ 0x14133cb50
 * 176 bytes, 22 blocks, 53 instructions; found by CallTarget (High confidence); state ok
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251bc10 g_14251bc10 read|write 8
 *   0x14251bc18 g_14251bc18 read|write 8
 *   0x14251bc20 g_14251bc20 read|write 8
 *   0x14251bc28 g_14251bc28 read|write 8
 * interface:
 *   signature: i32@rax sub_14133cb50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133cb50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133cb50_32) == 12, "");

// 0x14133cb50 sub_14133cb50 (176 bytes)
// likely: the result (heuristic)
int32_t sub_14133cb50(void *a1)
{
    uint32_t v1, v2, v9;
    uint64_t v3, v5, v6, v7;
    struct s_14133cb50_32 *v4;
    bool v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 1;
    }
    v2 = v1;
    v3 = *(uint64_u *)&g_14251bc28;
    v4 = a1 + 8;
    v5 = *(uint64_u *)&g_14251bc20;
    v6 = *(uint64_u *)&g_14251bc18;
    v7 = *(uint64_u *)&g_14251bc10;
    do {
        if (v2 == 101) {
            if (v7 == 0) {
                v7 = v4->f0x0_64;
                *(uint64_u *)&g_14251bc10 = v7;
                goto continue_b19;
            }
            v8 = v7 == v4->f0x0_64;
        } else if (v2 == 102) {
            if (v6 == 0) {
                v6 = v4->f0x0_64;
                *(uint64_u *)&g_14251bc18 = v6;
                goto continue_b19;
            }
            v8 = v6 == v4->f0x0_64;
        } else if (v2 == 103) {
            if (v5 == 0) {
                v5 = v4->f0x0_64;
                *(uint64_u *)&g_14251bc20 = v5;
                goto continue_b19;
            }
            v8 = v5 == v4->f0x0_64;
        } else {
            if (v2 != 104) goto continue_b19;
            if (v3 == 0) {
                v3 = v4->f0x0_64;
                *(uint64_u *)&g_14251bc28 = v3;
                goto continue_b19;
            }
            v8 = v3 == v4->f0x0_64;
        }
        if (!v8) {
            return 0;
        }
    continue_b19:
        v9 = v4->f0x8_32;
        v2 = v9;
        v4 = (void *)v4 + 16;
    } while (v2 != 0);
    return 1;
}
