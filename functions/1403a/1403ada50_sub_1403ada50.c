/* sub_1403ada50 @ 0x1403ada50
 * 539 bytes, 26 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ada98 sub_1402dbf50
 *   0x1403adad3 sub_140300bd0
 *   0x1403adb3a sub_140300bd0
 *   0x1403adb47 (indirect)
 *   0x1403adb95 (indirect)
 *   0x1403adbbd (indirect)
 *   0x1403adbfb (indirect)
 *   0x1403adc10 sub_1403b19b0
 *   0x1403adc1a sub_140300bd0
 *   0x1403adc29 sub_1403378d0
 *   0x1403adc39 sub_1403b4c80
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_1403ada50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ada50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ada50_2) == 124, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ada50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403ada50_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403ada50_33 * */
    uint8_t _pad_0x58[208];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ada50_32) == 300, "");

struct s_1403ada50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403ada50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ada50_33) == 136, "");

struct s_1403b4c80_0; /* likely: accessed elsewhere (types.h) */

// 0x1403ada50 sub_1403ada50 (539 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1403ada50(void *a1, struct s_1403378d0_0 *a2, struct s_1403ada50_2 *a3, int32_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2, v3;
    int32_t v4;
    struct s_1403ada50_32 *v5, *v7, *v8;
    struct s_1403ada50_33 *v6;
    void *v9;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_28;

    if (a3 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if ((a3->f0x78_32 >> 12) & 1) {
        return;
    }
    v1 = sub_1402dbf50();
    v2 = *(uint32_u *)&g_1423c1718;
    local_58 = v1;
    local_50 = 0xffffffff;
    local_48 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_58);
    v3 = a5;
    for (;;) {
    continue_b4:
        v4 = local_50;
        if (v4 < 0 || v4 >= *(int32_u *)&g_1424f1f68) break;
        v5 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v4 << 3));
        v6 = (struct s_1403ada50_33 *)v5->f0x50_64;
        if (v6 == NULL) {
            sub_140300bd0(&local_58);
        } else {
            while ((void *)v6 != a2) {
                v6 = (struct s_1403ada50_33 *)v6->f0x80_64;
                if (v6 == NULL) {
                    sub_140300bd0(&local_58);
                    goto continue_b4;
                }
            }
            if ((uint32_t)VCALL(v5, 14)(v5) /* likely */ != 0) {
                sub_140300bd0(&local_58);
            } else {
                if (*(uint32_u *)&g_1423c1724 != 0) {
                    v7 = v5;
                    for (;;) {
                        v8 = (struct s_1403ada50_32 *)v7->f0x40_64;
                        if (v8 == NULL) break;
                        v7 = v8;
                    }
                    if ((v7->f0x128_32 & 0x100000) == 0) {
                        sub_140300bd0(&local_58);
                        continue;
                    }
                }
                if (!((v5->f0x10_32 >> 9) & 1) && v3 != 0) {
                    VCALL(v5, 17)(v5, a3) /* likely */;
                }
                VCALL(a3, 90)(a3, a1, (void *)v5 + a4, 1, v5, 0, 0) /* likely */;
                if ((v5->f0x10_32 >> 9) & 1) {
                    sub_140300bd0(&local_58);
                } else if (v3 == 0) {
                    sub_140300bd0(&local_58);
                } else {
                    v9 = (void *)v5->f0x0_64;
                    local_40 = (uint64_t)a3;
                    local_38 = 0;
                    local_34 = 1;
                    local_30 = 0xffffffff;
                    local_28 = 0;
                    VTCALL(v9, 18)(v5, &local_40) /* likely */;
                    sub_1403b19b0(v5, a3, 0xffffffff);
                    sub_140300bd0(&local_58);
                }
            }
        }
    }
    sub_1403b4c80(sub_1403378d0(a2, 0), 0x4000, 0);
    return;
}
