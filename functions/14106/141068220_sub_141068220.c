/* sub_141068220 @ 0x141068220
 * 88 bytes, 7 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141068220(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410681d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141068220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068220_0) == 22, "");

// 0x141068220 sub_141068220 (88 bytes)
// likely: the result (heuristic)
int32_t sub_141068220(struct s_141068220_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4;
    uint16_t v2;

    *(uint8_t *)a3 = 0;
    v1 = a1->f0x4_32 + a2;
    a1->f0x4_32 = v1;
    v2 = a1->f0x14_16;
    v3 = (uint32_t)(a2 == 0) + 45;
    if (v2 == 1) {
        v4 = v1 >= a1->f0x8_32 ? 17 : v3;
    } else {
        if (v1 > a1->f0x10_32) {
            a1->f0x4_32 = a1->f0xc_32;
            if (v2 >= 2) {
                a1->f0x14_16 = v2 - 1;
            }
            *(uint8_t *)a3 = 1;
            return v3;
        }
        v4 = v3;
    }
    return v4;
}
