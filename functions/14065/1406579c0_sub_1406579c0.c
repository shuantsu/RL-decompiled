/* sub_1406579c0 @ 0x1406579c0
 * 48 bytes, 9 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1406579c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406579c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406579c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint8_t f0x388_8;
    uint8_t _pad_0x389[15];
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406579c0_0) == 924, "");

// 0x1406579c0 sub_1406579c0 (48 bytes)
// likely: the result (heuristic)
int32_t sub_1406579c0(struct s_1406579c0_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v4, v5;
    uint32_t v2, v3;

    v1 = a2 - a3;
    if ((a1->f0x388_8 & 0x40) == 0) {
        if (v1 < 0) {
            return 0xffffffff;
        }
        v2 = v1;
    } else if (v1 > -1) {
        v2 = v1;
    } else {
        v3 = a1->f0x398_32;
        v4 = v1;
        do {
            v5 = v4 + v3;
            v4 = v5;
        } while (v4 < 0);
        v2 = v5;
    }
    if ((int32_t)v2 < (int32_t)a1->f0x398_32) {
        return v2;
    }
    return 0xffffffff;
}
