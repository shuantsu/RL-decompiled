/* sub_140a8ecd0 @ 0x140a8ecd0
 * 398 bytes, 22 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8ecff sub_140451380
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a8ecd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a0b8f0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140a8ecd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ecd0_0) == 76, "");

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32 */

// 0x140a8ecd0 sub_140a8ecd0 (398 bytes)
// likely: the result (heuristic)
void *sub_140a8ecd0(struct s_140a8ecd0_0 *a1, void *a2, struct class_141b90da8 *a3)
{
    uint64_t v1, v4, v6;
    uint32_t v2, v9;
    void *v3;
    int32_t v5;
    uint8_t v7, v8;

    if (a1->f0x48_32 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v1 = sub_140451380(a3);
    v2 = *(uint32_u *)(((a1->f0x40_64 == 0 ? (uint64_t)a1 + 56 : 0) | a1->f0x40_64) + (((int32_t)v1 & ((int64_t)(int32_t)a1->f0x48_32 - 1)) << 2));
    if (v2 == -1) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = a3->f0x8_64;
    v5 = v2;
    do {
        v6 = (int64_t)v5 * 168 + (uint64_t)v3;
        if (*(uint64_u *)(v6 + 48) != v4 || *(uint64_u *)(v6 + 56) != a3->f0x10_64) goto continue_140a8ee1b;
        v7 = a3->f0x20_32 ^ *(uint32_u *)(v6 + 72);
        if ((v7 & 1) != 0 || (v7 & 2) != 0) goto continue_140a8ee1b;
        if (*(uint64_u *)(v6 + 88) != a3->f0x30_64 || *(uint64_u *)(v6 + 104) != a3->f0x40_64 || *(uint64_u *)(v6 + 112) != a3->f0x48_64 || *(uint64_u *)(v6 + 96) != a3->f0x38_64 || *(uint64_u *)(v6 + 120) != a3->f0x50_64) goto continue_140a8ee1b;
        v8 = a3->f0x58_32 ^ *(uint32_u *)(v6 + 128);
        if ((v8 & 1) == 0 && (v8 & 2) == 0 && (v8 & 4) == 0 && (v8 & 8) == 0 && (v8 & 0x10) == 0 && (v8 & 0x20) == 0 && (v8 & 0x40) == 0) {
            *(uint32_u *)a2 = v5;
            return a2;
        }
    continue_140a8ee1b:
        v9 = *(uint32_u *)(v6 + 160);
        v5 = v9;
    } while (v5 != -1);
    *(uint32_u *)a2 = 0xffffffff;
    return a2;
}
