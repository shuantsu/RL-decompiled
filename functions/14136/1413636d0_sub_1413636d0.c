/* sub_1413636d0 @ 0x1413636d0
 * 381 bytes, 12 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141363792 sub_141363310
 *   0x1413637e5 sub_141363310
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413636d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413636d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413636d0_0) == 32, "");

struct s_1413636d0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413636d0_3) == 32, "");

// 0x1413636d0 sub_1413636d0 (381 bytes)
// likely: that there is no result (heuristic)
void sub_1413636d0(struct s_1413636d0_0 *a1, uint32_t a2, uint32_t a3, struct s_1413636d0_3 *a4)
{
    uint32_t v1, v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v2, v3, v5, v8, v18;

    a4->f0x0_32 = a1->f0x0_32;
    v1 = a1->f0x4_32;
    a4->f0x4_32 = v1;
    a4->f0x8_64 = a1->f0x8_64;
    a4->f0x10_64 = a1->f0x10_64;
    v2 = a1->f0x18_64;
    a4->f0x18_64 = v2;
    if (a3 == 0) {
        v3 = 0;
        a4->f0x10_64 = a1->f0x10_64 - v3;
        return;
    }
    v4 = a2 & 0xfff;
    v5 = v1;
    v6 = a3;
    v3 = 0;
    do {
        v7 = a4->f0x0_32;
        if (v4 != 50) {
            if (v4 - 51 >= 3 && v4 - 61 >= 2) {
                v8 = sub_141363310(a2, v7) * (uint32_t)v5;
                goto continue_b9;
            }
            v9 = (v7 + 3) >> 2;
            v10 = (uint32_t)(v5 + 3) >> 2;
            v11 = ((v10 == 0 ? 1 : v10) * (v9 == 0 ? 1 : v9)) << 4;
        } else {
            v12 = (v7 + 3) >> 2;
            v13 = (uint32_t)(v5 + 3) >> 2;
            v11 = ((v13 == 0 ? 1 : v13) * (v12 == 0 ? 1 : v12)) << 3;
        }
        v8 = v11;
    continue_b9:
        v14 = v7 >> 1;
        v2 = v2 + v8;
        v15 = v14 == 0 ? 1 : v14;
        v16 = (uint32_t)v5 >> 1;
        a4->f0x0_32 = v15;
        v17 = v16 == 0 ? 1 : v16;
        v18 = sub_141363310(a2, v15);
        v3 = v3 + v8;
        v5 = v17;
        v6 = v6 - 1;
    } while (v6 != 0);
    a4->f0x18_64 = v2;
    a4->f0x4_32 = v17;
    a4->f0x8_64 = v18;
    a4->f0x10_64 = a1->f0x10_64 - v3;
    return;
}
