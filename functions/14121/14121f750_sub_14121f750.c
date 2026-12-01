/* sub_14121f750 @ 0x14121f750
 * source (likely, from 1 reporter call): crypto\asn1\tasn_fre.c
 * 568 bytes, 44 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121f762 __chkstk
 *   0x14121f7cf sub_14121fac0
 *   0x14121f7df sub_14121f9b0
 *   0x14121f7f2 sub_14121f9b0
 *   0x14121f80e (indirect)
 *   0x14121f81f sub_14126ef70
 *   0x14121f83e sub_14126ef80
 *   0x14121f849 sub_14121fac0
 *   0x14121f860 (indirect)
 *   0x14121f891 (indirect)
 *   0x14121f8a3 sub_14126ec10
 *   0x14121f8c1 (indirect)
 *   0x14121f8d7 sub_14126ed00
 *   0x14121f90d sub_14126eaf0
 *   0x14121f920 sub_14126ef80
 *   0x14121f92b sub_14121fac0
 *   0x14121f953 (indirect)
 *   0x14121f969 sub_1411e1720
 * structure: 21 ifs, 1 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84c98 "crypto\\asn1\\tasn_fre.c"
 * interface:
 *   signature: void sub_14121f750(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f750_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14121f750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f750_1) == 32, "");

struct s_14121f750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121f750_32) == 32, "");

struct s_14126eaf0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126ef80_1; /* likely: accessed elsewhere (types.h) */

// 0x14121f750 sub_14121f750 (568 bytes)
// likely: that there is no result (heuristic)
void sub_14121f750(void *a1, struct s_14121f750_1 *a2, uint32_t a3)
{
    struct s_14121f750_32 *v1;
    uint8_t v2;
    bool v3, v7, v13;
    uint64_t v4, v5, v6, v16;
    int32_t v8, v10, v12, v14;
    struct s_14126eaf0_1 *v9;
    struct s_14126ef80_1 *v11;
    void *v15;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    v1 = (struct s_14121f750_32 *)a2->f0x18_64;
    v2 = a2->f0x0_8;
    if (v2 != 0 && *(uint64_u *)a1 == 0) {
        return;
    }
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v1->f0x18_64;
    }
    if (v2 > 6) {
        return;
    }
    switch ((int64_t)(int8_t)v2) {
    case 0:
        v5 = a2->f0x8_64;
        if (v5 == 0) {
            sub_14121f9b0(a1, a2, a3);
        L_b38:
            return;
        }
        sub_14121fac0(a1, v5) /* likely */;
        return;
    case 1: case 6:
        v6 = sub_14126ec10(a1, 0xffffffff, a2);
        if ((uint32_t)v6 != 0) {
            return;
        }
        v7 = v4 == 0;
        if (!v7) {
            if ((uint32_t)((fn_t)v4)((uint32_t)(v6 + 2), a1, a2, 0) /* likely */ == 2) {
                return;
            }
        }
        sub_14126ed00(a1, a2);
        v8 = a2->f0x10_32;
        v9 = (struct s_14126eaf0_1 *)(((int64_t)v8 << 5) + a2->f0x8_64);
        if (v8 >= 1) {
            v10 = 0;
            do {
                v9 = (void *)v9 - 32;
                v11 = (struct s_14126ef80_1 *)sub_14126eaf0(*(uint64_u *)a1, v9, 0);
                if (v11 != NULL) {
                    sub_14121fac0(sub_14126ef80(a1, v11), v11) /* likely */;
                }
                v12 = v10 + 1;
                v10 = v12;
            } while (v10 < (int32_t)a2->f0x10_32);
        }
        if (!v7) {
            ((fn_t)v4)(3, a1, a2, 0) /* likely */;
        }
        if (a3 != 0) {
            return;
        }
        break;
    case 2:
        v13 = v4 == 0;
        if (!v13) {
            if ((uint32_t)((fn_t)v4)(2, a1, a2, 0) /* likely */ == 2) {
                return;
            }
        }
        v14 = (uint32_t)sub_14126ef70(a1, a2);
        if (v14 >= 0 && v14 < (int32_t)a2->f0x10_32) {
            v15 = (void *)(((int64_t)v14 << 5) + a2->f0x8_64);
            sub_14121fac0(sub_14126ef80(a1, v15), v15) /* likely */;
        }
        if (!v13) {
            ((fn_t)v4)(3, a1, a2, 0) /* likely */;
        }
        if (a3 != 0) {
            return;
        }
        break;
    case 3:
        return;
    case 4:
        if (v3) {
            return;
        }
        v16 = v1->f0x10_64;
        if (v16 == 0) {
            return;
        }
        ((fn_t)v16)(a1, a2, 0x140000000) /* likely */;
        return;
    case 5:
        sub_14121f9b0(a1, a2, a3);
        goto L_b38;
    default:
        __unreachable();
    }
    sub_1411e1720();
    *(uint64_u *)a1 = 0;
    goto L_b38;
}
