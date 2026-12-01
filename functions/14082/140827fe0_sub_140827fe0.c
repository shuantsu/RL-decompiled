/* sub_140827fe0 @ 0x140827fe0
 * 88 bytes, 8 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140827fe0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140827fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827fe0_32) == 1900, "");

struct s_140827fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140827fe0_34 * */
    uint8_t _pad_0x80[72];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827fe0_33) == 216, "");

struct s_140827fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1512];
    uint64_t f0x5e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827fe0_34) == 1520, "");

// 0x140827fe0 sub_140827fe0 (88 bytes)
// likely: the result (heuristic)
uint64_t sub_140827fe0(uint64_t a1, uint32_t a2)
{
    struct s_140827fe0_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_140827fe0_33 *v4;
    int32_t v5;
    struct s_140827fe0_34 *v6;

    v1 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v1->f0x768_32 < 1) {
        return 0;
    }
    v2 = (void *)v1->f0x760_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4->f0xd0_64 == a1 - 96 && v4->f0xc8_32 == a2) break;
        v5 = v3 + 1;
        if (v5 >= (int32_t)v1->f0x768_32) {
            return 0;
        }
        v2 = v2 + 8;
        v3 = v5;
    }
    v6 = (struct s_140827fe0_34 *)v4->f0x78_64;
    if (v6 != NULL) {
        return v6->f0x5e8_64;
    }
    return 0;
}
