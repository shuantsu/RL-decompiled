/* sub_1411c5620 @ 0x1411c5620
 * 397 bytes, 24 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c563f __chkstk
 *   0x1411c56ba sub_1411c4df0
 *   0x1411c56f7 (indirect)
 *   0x1411c5722 custom_ext_parse
 *   0x1411c5775 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f614c4 g_141f614c4 read|addr|indexed 4
 *   0x141f614d0 g_141f614d0 read|addr|indexed 8
 *   0x141f614d8 g_141f614d8 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_1411c5620(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c5620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2132];
    uint64_t f0x890_64; /* struct s_1411c5620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5620_0) == 2200, "");

struct s_1411c5620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5620_32) == 488, "");

struct s_1411c5620_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[40];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5620_33) == 52, "");

// 0x1411c5620 sub_1411c5620 (397 bytes)
// likely: the result (heuristic)
int32_t sub_1411c5620(struct s_1411c5620_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v13, v14;
    void *v6, *v7, *v12;
    struct s_1411c5620_33 *v11;

    v1 = a6;
    v2 = a5;
    __chkstk();
    v3 = *(uint64_u *)(a1->f0x890_64 + 480);
    if (v3 != -26) {
        v4 = 0;
        do {
            v5 = (int32_t)v4;
            v6 = a3 + v5 * 40;
            if (*(uint32_u *)(v6 + 16) == 0) goto continue_b14;
            v7 = v6 + 20;
            if (*(uint32_u *)v7 != 0) goto continue_b14;
            *(uint32_u *)v7 = 1;
            if ((uint32_t)v4 <= 25) {
                v8 = v5 * 56;
                if ((uint32_t)sub_1411c4df0(a1, *(uint32_u *)(g_141f614c4 + v8), (uint16_t)a2) == 0) goto continue_b14;
                if (a1->f0x38_32 == 0) {
                    v9 = *(uint64_u *)(g_141f614d8 + v8);
                } else {
                    v9 = *(uint64_u *)(g_141f614d0 + v8);
                }
                if (v9 != 0) {
                    v10 = ((fn_t)v9)(a1, v6, a2, a4, v2) /* likely */;
                    goto L_b12;
                }
            }
            v10 = custom_ext_parse(a1, a2, *(uint32_u *)(v6 + 24), *(uint64_u *)v6, *(uint64_u *)(v6 + 8), a4, v2) /* likely */;
        L_b12:
            if ((uint32_t)v10 == 0) {
                return 0;
            }
        continue_b14:
            v4 = v4 + 1;
        } while (v4 < v3 + 26);
    }
    if (v1 == 0) {
        return 1;
    }
    v11 = (struct s_1411c5620_33 *)g_141f614c4;
    v12 = a3 + 16;
    v13 = 0;
    do {
        v14 = v11->f0x2c_64;
        if (v14 == 0) goto continue_b20;
        if ((v11->f0x0_32 & a2) != 0) {
            if ((uint32_t)((fn_t)v14)(a1, a2, *(uint32_u *)v12) /* likely */ == 0) {
                return 0;
            }
        }
    continue_b20:
        v13 = v13 + 1;
        v11 = (void *)v11 + 56;
        v12 = v12 + 40;
    } while (v13 < 26);
    return 1;
}
