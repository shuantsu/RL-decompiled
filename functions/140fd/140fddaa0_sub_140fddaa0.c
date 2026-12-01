/* sub_140fddaa0 @ 0x140fddaa0
 * 178 bytes, 21 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fddac4 sub_141000ef0
 *   0x140fddb13 sub_141000ef0
 * structure: 13 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517fa0 g_142517fa0 read 8
 *   0x142518890 g_142518890 read 8
 *   0x142518898 g_142518898 read 4,8
 * interface:
 *   signature: void sub_140fddaa0()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fddaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fddaa0_33 * */
    uint64_t f0x10_64; /* struct s_140fddaa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddaa0_32) == 24, "");

struct s_140fddaa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141000ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddaa0_33) == 16, "");

struct s_141000ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fddaa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fddaa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddaa0_34) == 120, "");

// 0x140fddaa0 sub_140fddaa0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140fddaa0(void)
{
    struct s_140fddaa0_32 *v1;
    struct s_140fddaa0_33 *v2;
    struct s_141000ef0_0 *v3;
    uint32_t v4, v7, v8, v9, v10, v12;
    void *v5, *v11;
    struct s_140fddaa0_34 *v6;

    v1 = *(ptr_u *)&g_142517fa0;
    while (v1 != NULL) {
        v2 = (struct s_140fddaa0_33 *)v1->f0x8_64;
        if (v2 == NULL) goto continue_b4;
        v3 = (struct s_141000ef0_0 *)v2->f0x8_64;
        if (v3 != NULL) {
            sub_141000ef0(v3);
        }
    continue_b4:
        v1 = (struct s_140fddaa0_32 *)v1->f0x10_64;
    }
    v4 = *(uint64_u *)&g_142518898;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_142518890;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            v9 = v8 + 1;
            if (v9 >= v4) break;
            v6 = *(ptr_u *)(v5 + ((uint64_t)v9 << 3));
            if (v6 != NULL) {
                v7 = v9;
                goto L_b12;
            }
            v8 = v9;
        }
        if (v6 == NULL) {
            return;
        }
        v7 = v9;
    }
    for (;;) {
    L_b12:
        sub_141000ef0(v6);
        v6 = (struct s_140fddaa0_34 *)v6->f0x70_64;
        if (v6 == NULL) {
            v10 = *(uint32_u *)&g_142518898;
            v11 = *(ptr_u *)&g_142518890;
            for (;;) {
                v12 = v7 + 1;
                if (v12 >= v10) {
                    v7 = v12;
                    break;
                }
                v6 = *(ptr_u *)(v11 + ((uint64_t)v12 << 3));
                if (v6 != NULL) {
                    v7 = v12;
                    goto L_b12;
                }
                v7 = v12;
            }
        }
        if (v6 == NULL) {
            return;
        }
    }
}
