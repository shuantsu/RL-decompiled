/* sub_140fd76b0 @ 0x140fd76b0
 * 137 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read 4
 * interface:
 *   signature: void sub_140fd76b0(i32 a0@rcx, i8 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd76b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fd76b0_33 * */
    uint8_t _pad_0x78[32];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd76b0_32) == 153, "");

struct s_140fd76b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd76b0_33) == 36, "");

// 0x140fd76b0 sub_140fd76b0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_140fd76b0(uint32_t a1, uint8_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_140fd76b0_32 *v4;
    struct s_140fd76b0_33 *v5;
    uint8_t v6;

    v1 = *(ptr_u *)&g_1425185a8;
    v2 = *(uint32_u *)&g_1425185b0;
    if ((uint64_t)v1 == (uint64_t)v1 + (v2 << 3)) {
        return;
    }
    v3 = v1;
    do {
        v4 = *(ptr_u *)v1;
        v5 = (struct s_140fd76b0_33 *)v4->f0x70_64;
        if (v5 != NULL) {
            v5 = (struct s_140fd76b0_33 *)(uint64_t)v5->f0x20_32;
        }
        if ((uint32_t)(uint64_t)v5 == a1) {
            v6 = v4->f0x98_8;
            v4->f0x98_8 = (((a2 << 2) ^ v6) & 0x7c) ^ v6;
            v2 = *(uint32_u *)&g_1425185b0;
            v3 = *(ptr_u *)&g_1425185a8;
        }
        v1 = v1 + 8;
    } while ((uint64_t)v1 != (uint64_t)v3 + ((uint64_t)(uint32_t)v2 << 3));
    return;
}
