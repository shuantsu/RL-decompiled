/* sub_140f3c110 @ 0x140f3c110
 * 345 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3c1ac sub_140e9e920
 *   0x140f3c1bc sub_1417096b8
 *   0x140f3c1e7 sub_140f7be80
 *   0x140f3c257 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238ebe0 g_14238ebe0 arg
 *   0x14238ec00 g_14238ec00 read|write 8
 *   0x14238ec08 g_14238ec08 read 8
 *   0x14238ec10 g_14238ec10 write 8
 *   0x14238ec18 g_14238ec18 write 8
 *   0x14238ec20 g_14238ec20 write 4
 *   0x14238ec24 g_14238ec24 write 2
 *   0x14238ec26 g_14238ec26 write 2
 *   0x14238ec28 g_14238ec28 write 8
 *   0x14238ec38 g_14238ec38 read 8
 *   0x14238ec40 g_14238ec40 read|write 8
 *   0x14238ec48 g_14238ec48 write 4,8
 *   0x14238ec4c g_14238ec4c read 4
 * interface:
 *   signature: void sub_140f3c110()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3c110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f3c110_33 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c110_32) == 24, "");

struct s_140f3c110_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f3c110_33 * */
    uint64_t f0x8_64; /* struct s_140f3c110_33 * */
    uint64_t f0x10_64; /* struct s_140f3c110_33 * */
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c110_33) == 26, "");

// 0x140f3c110 sub_140f3c110 (345 bytes)
// likely: that there is no result (heuristic)
void sub_140f3c110(void)
{
    uint64_t v1, v5, v7;
    struct s_140f3c110_32 *v2;
    struct s_140f3c110_33 *v3, *v4;
    int32_t v6;

    v1 = *(uint64_u *)&g_14238ec08;
    *(uint32_u *)&g_14238ec20 = 0;
    *(uint16_u *)&g_14238ec24 = 0;
    if (v1 == 0) {
        *(uint64_u *)&g_14238ec00 = 0;
        *(uint64_u *)&g_14238ec10 = 0;
        v1 = 0;
    } else {
        *(uint64_u *)&g_14238ec10 = *(uint64_u *)&g_14238ec00 + v1;
    }
    v2 = *(ptr_u *)&g_14238ec38;
    *(uint64_u *)&g_14238ec18 = v1;
    *(uint16_u *)&g_14238ec26 = 0;
    *(uint64_u *)&g_14238ec28 = 1;
    if (v2 != NULL) {
        v3 = (struct s_140f3c110_33 *)v2->f0x8_64;
        v4 = (struct s_140f3c110_33 *)v3->f0x8_64;
        while (v4->f0x19_8 == 0) {
            sub_140e9e920((void *)v2 + 8, (void *)v2 + 8, v4->f0x10_64);
            v4 = (struct s_140f3c110_33 *)v4->f0x0_64;
            sub_14038f780();
        }
        v3->f0x8_64 = (uint64_t)v3;
        v3->f0x0_64 = (uint64_t)v3;
        v3->f0x10_64 = (uint64_t)v3;
        v2->f0x10_64 = 0;
    }
    sub_140f7be80(&g_14238ebe0);
    v5 = *(uint64_u *)&g_14238ec08;
    if (v5 == 0) {
        *(uint64_u *)&g_14238ec00 = 0;
        *(uint64_u *)&g_14238ec10 = 0;
        v5 = 0;
    } else {
        *(uint64_u *)&g_14238ec10 = *(uint64_u *)&g_14238ec00 + v5;
    }
    v6 = *(uint32_u *)&g_14238ec4c;
    *(uint64_u *)&g_14238ec18 = v5;
    if (v6 >= 0) {
        *(uint32_u *)&g_14238ec48 = 0;
        return;
    }
    v7 = *(uint64_u *)&g_14238ec40;
    *(uint64_u *)&g_14238ec48 = 0;
    if (v7 != 0) {
        *(uint64_u *)&g_14238ec40 = sub_140324c10(v7, 0, 8) /* likely */;
    }
    return;
}
