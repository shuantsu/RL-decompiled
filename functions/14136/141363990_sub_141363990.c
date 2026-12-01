/* sub_141363990 @ 0x141363990
 * 239 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141363a0f sub_141363310
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141363990(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363990_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363990_1) == 8, "");

// 0x141363990 sub_141363990 (239 bytes)
// likely: the result (heuristic)
uint64_t sub_141363990(uint32_t a1, struct s_141363990_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v6;
    uint32_t v3, v5, v7, v8, v9, v10, v11, v12, v13;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (a3 == 0) {
        return 0;
    }
    v3 = a1 & 0xfff;
    v4 = 0;
    v5 = a3;
    do {
        if (v3 != 50) {
            if (v3 - 51 >= 3 && v3 - 61 >= 2) {
                v6 = sub_141363310(a1, (uint32_t)v1) * (uint32_t)v2;
                goto continue_b9;
            }
            v7 = (uint32_t)(v1 + 3) >> 2;
            v8 = (uint32_t)(v2 + 3) >> 2;
            v9 = ((v8 == 0 ? 1 : v8) * (v7 == 0 ? 1 : v7)) << 4;
        } else {
            v10 = (uint32_t)(v1 + 3) >> 2;
            v11 = (uint32_t)(v2 + 3) >> 2;
            v9 = ((v11 == 0 ? 1 : v11) * (v10 == 0 ? 1 : v10)) << 3;
        }
        v6 = v9;
    continue_b9:
        v12 = (uint32_t)v1 >> 1;
        v4 = v4 + v6;
        v13 = (uint32_t)v2 >> 1;
        v1 = v12 == 0 ? 1 : v12;
        v2 = v13 == 0 ? 1 : v13;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v4;
}
