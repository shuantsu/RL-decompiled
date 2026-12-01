/* sub_140a21720 @ 0x140a21720
 * 47 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140a21720()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a21720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140a21720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21720_32) == 1912, "");

struct s_140a21720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140a21720_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21720_33) == 160, "");

struct s_140a21720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21720_34) == 296, "");

// 0x140a21720 sub_140a21720 (47 bytes)
// likely: the result (heuristic)
void *sub_140a21720(void)
{
    struct s_140a21720_32 *v1;
    struct s_140a21720_33 *v2;
    struct s_140a21720_34 *v3;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = (struct s_140a21720_33 *)v1->f0x770_64;
        if (v2 != NULL) {
            v3 = (struct s_140a21720_34 *)v2->f0x98_64;
            if (v3 != NULL) {
                return (void *)v3->f0x120_64;
            }
        }
    }
    return NULL;
}
