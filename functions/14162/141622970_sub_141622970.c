/* sub_141622970 @ 0x141622970
 * 103 bytes, 14 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141622970(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141622970_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141622970_32 * */
    uint64_t f0x18_64; /* struct s_141622970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622970_0) == 32, "");

struct s_141622970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622970_32) == 36, "");

// 0x141622970 sub_141622970 (103 bytes)
// likely: that there is no result (heuristic)
void sub_141622970(struct s_141622970_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    struct s_141622970_32 *v5;

    if (a2 == a1) {
        return;
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)(a2 + 16);
    v1 = a1->f0x0_32;
    v2 = v1 & 0x1f;
    if (v2 < 10) {
        return;
    }
    if (((uint8_t)(v1 >> 9) & 1) != 0) {
        v3 = (void *)a1->f0x8_64;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        return;
    }
    if (v2 == 10) {
        v4 = a1->f0x10_64 + 24;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    } else {
        if (v2 < 11) {
            return;
        }
        if (v2 < 16) {
            v5 = (struct s_141622970_32 *)a1->f0x10_64;
        } else {
            if (v2 > 17) {
                return;
            }
            v5 = (struct s_141622970_32 *)a1->f0x18_64;
        }
        if (v5 != NULL) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
            return;
        }
    }
    return;
}
