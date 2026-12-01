/* sub_140cef6d0 @ 0x140cef6d0
 * 62 bytes, 5 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140cef6d0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cef6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef6d0_32) == 1900, "");

struct s_140cef6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cef6d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef6d0_33) == 128, "");

struct s_140cef6d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1272];
    uint64_t f0x4f8_64; /* struct s_140cef6d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef6d0_34) == 1280, "");

struct s_140cef6d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef6d0_35) == 644, "");

// 0x140cef6d0 sub_140cef6d0 (62 bytes)
// likely: the result (heuristic)
int32_t sub_140cef6d0(void)
{
    struct s_140cef6d0_32 *v1;
    struct s_140cef6d0_34 *v2;
    struct s_140cef6d0_35 *v3;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1->f0x768_32 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)v1->f0x760_64 + 120);
        if (v2 != NULL) {
            v3 = (struct s_140cef6d0_35 *)v2->f0x4f8_64;
            if (v3 != NULL) {
                return (v3->f0x280_32 >> 1) & 1;
            }
        }
    }
    return 0;
}
