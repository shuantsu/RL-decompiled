/* sub_140fa3310 @ 0x140fa3310
 * 141 bytes, 12 blocks, 46 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140fa3310(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa3310_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3310_32) == 12, "");

// 0x140fa3310 sub_140fa3310 (141 bytes)
// likely: the result (heuristic)
int8_t sub_140fa3310(uint32_t a1, void *a2, void *a3)
{
    struct s_140fa3310_32 *v1;
    uint32_t v2, v7, v8;
    uint64_t v3, v4, v5;
    void *v6;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 1;
    }
    v2 = *(uint32_u *)a3;
    if (v2 < 17 || v1->f0x0_32 != a1) {
        return 1;
    }
    if (v1->f0x8_32 != 0x68736168) {
        return 1;
    }
    if (v1->f0x4_32 > (uint64_t)v2 - 8 || v2 < 16) {
        return 0;
    }
    v3 = 8;
    for (;;) {
        v4 = (uint32_t)v3;
        v5 = v4 + (uint64_t)v1;
        v6 = (void *)(v5 + 4);
        v7 = *(uint32_u *)v6;
        if (*(uint32_u *)v5 == 0x61746164) break;
        v8 = (uint32_t)v3 + 8 + v7;
        v3 = ((uint8_t)v7 & 1) == 0 ? v8 : v8 + 1;
        if (v3 + 8 > v2) {
            return 0;
        }
    }
    if ((uint64_t)v7 + 8 + v4 <= v2) {
        *(ptr_u *)a2 = (void *)v1 + 8 + v4;
        *(uint32_u *)a3 = *(uint32_u *)v6;
        return 1;
    }
    return 0;
}
