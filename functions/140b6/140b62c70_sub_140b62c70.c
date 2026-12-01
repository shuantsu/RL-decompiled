/* sub_140b62c70 @ 0x140b62c70
 * 58 bytes, 8 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b62c70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b62c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_140b62c70_32 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62c70_0) == 124, "");

struct s_140b62c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62c70_32) == 24, "");

// 0x140b62c70 sub_140b62c70 (58 bytes)
// likely: the result (heuristic)
int32_t sub_140b62c70(struct s_140b62c70_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    struct s_140b62c70_32 *v3;
    int64_t v4;

    v1 = a1->f0x78_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = a1->f0x64_32;
    v3 = (struct s_140b62c70_32 *)a1->f0x70_64;
    v4 = 0;
    while (v3->f0x8_32 != v2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return 0xffffffff;
        }
        v3 = (void *)v3 + 40;
    }
    if (v3->f0x10_8 != 1) {
        return 0;
    }
    return v3->f0x14_32;
}
