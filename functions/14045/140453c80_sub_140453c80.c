/* sub_140453c80 @ 0x140453c80
 * 235 bytes, 26 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140453cb9 sub_1405bdc20
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e18 g_1422c3e18 read 4
 *   0x1422c3e1c g_1422c3e1c read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f3aa8 g_1424f3aa8 read 4
 *   0x1424f69cc g_1424f69cc read 4
 * interface:
 *   signature: i32@rax sub_140453c80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404405f0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x18c_8, f0x18c_32, f0x2d8_8 */

struct s_1405bdc20_0; /* likely: accessed elsewhere (types.h) */

struct s_140453c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140453c80_32) == 249, "");

// 0x140453c80 sub_140453c80 (235 bytes)
// likely: the result (heuristic)
int32_t sub_140453c80(struct class_141b900a8 *a1)
{
    void *v1;
    struct s_1405bdc20_0 *v2;
    uint32_t v3, v4, v5;
    struct s_140453c80_32 *v6;

    if ((a1->f0x18c_8 & 0x10) != 0) {
        v1 = (void *)a1 + 144;
    } else {
        v2 = (struct s_1405bdc20_0 *)a1->f0x90_64;
        if (v2 == NULL) {
            v1 = (void *)a1 + 144;
            v3 = 1;
            goto L_b8;
        }
        if ((uint32_t)sub_1405bdc20(v2) == 0) {
            v1 = (void *)a1 + 144;
            v3 = 1;
            goto L_b8;
        }
        v1 = (void *)a1 + 144;
    }
    if (*(uint32_u *)&g_1424f3aa8 != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
L_b8:
    v4 = a1->f0x18c_32;
    if (((uint8_t)v4 & 8) != 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v1;
        if (v6 == NULL || (v6->f0xf8_8 & 2) == 0 || (v4 & 0x4000080) != 0) {
            v5 = 1;
        } else {
            v5 = 0;
        }
    }
    if ((a1->f0x2d8_8 & 2) == 0) {
        if (*(uint32_u *)&g_1422c3e1c == 0) {
            return 0;
        }
    } else if (*(uint32_u *)&g_1422c3e18 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        if (v3 == 0) {
            return 0;
        }
    } else if (v5 == 0) {
        return v5;
    }
    if (*(uint32_u *)&g_1424f69cc != 0) {
        return 0;
    }
    return 1;
}
