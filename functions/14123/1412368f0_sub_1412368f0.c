/* sub_1412368f0 @ 0x1412368f0
 * 412 bytes, 24 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141236907 __chkstk
 *   0x141236912 sub_1405eced0
 *   0x141236926 sub_1411ec540
 *   0x141236935 sub_1411ec790
 *   0x14123694d sub_1412007a0
 *   0x141236993 sub_1411ec470
 *   0x1412369ae sub_1411ec620
 *   0x1412369cf sub_1412007a0
 *   0x1412369ef sub_1412435d0
 *   0x1412369fa sub_1411f0cf0
 *   0x141236a14 sub_1411ec540
 *   0x141236a26 sub_1411ec790
 *   0x141236a31 sub_141257030
 *   0x141236a3d sub_1411f30a0
 *   0x141236a45 sub_1411f2410
 *   0x141236a58 sub_1411ec540
 *   0x141236a73 sub_1411ec540
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412368f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412368f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412368f0_0) == 176, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412368f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411ec790_0 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412368f0_32) == 52, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141257030_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x1412368f0 sub_1412368f0 (412 bytes)
// likely: the result (heuristic)
int32_t sub_1412368f0(struct s_1412368f0_0 *a1)
{
    struct s_1411ec790_0 *v1;
    uint32_t v2, v11;
    uint64_t v3, v5, v9, v13;
    struct s_1412368f0_32 *v4;
    struct s_1411ec620_0 *v6;
    struct s_141242ee0_0 *v7;
    struct s_1411ec790_0 *v8;
    int32_t v10, v14, v15;
    struct s_141257030_0 *v12;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_1405eced0(a1);
    if ((int32_t)sub_1411ec540(v1) < 1) {
        return 1;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (struct s_1412368f0_32 *)sub_1411ec790(v1, v2);
        v5 = sub_1412007a0(v4, 771, &shadow_1, 0);
        if (v5 != 0) {
            v6 = (struct s_1411ec620_0 *)a1->f0xa8_64;
            if (v6 == NULL) {
                v6 = (struct s_1411ec620_0 *)sub_1411ec470();
                a1->f0xa8_64 = (uint64_t)v6;
                if (v6 == NULL) break;
            }
            if ((uint32_t)sub_1411ec620(v6, v5) == 0) break;
            v3 = v5;
        } else if (shadow_1 != -1) {
            a1->f0x7c_32 = a1->f0x7c_32 | 0x80;
            return 1;
        }
        v4->f0x28_64 = v3;
        v7 = (struct s_141242ee0_0 *)sub_1412007a0(v4, 141, &shadow_1, 0);
        if (v7 == NULL && shadow_1 != -1) {
            a1->f0x7c_32 = a1->f0x7c_32 | 0x80;
            return 1;
        }
        if (v7 == NULL) {
            v4->f0x30_32 = 0xffffffff;
        } else {
            v4->f0x30_32 = (uint32_t)sub_1412435d0(v7);
            sub_1411f0cf0(v7);
        }
        v8 = (struct s_1411ec790_0 *)v4->f0x20_64;
        shadow_1 = 0;
        v9 = sub_1411ec540(v8);
        v10 = shadow_1;
        if (v10 >= (int32_t)v9) goto continue_b21;
        v11 = v10;
        do {
            v12 = (struct s_141257030_0 *)sub_1411ec790(v8, v11);
            if ((uint32_t)sub_141257030(v12) == 0) goto continue_b18;
            if ((uint32_t)sub_1411f2410(sub_1411f30a0(v12)) != 771) {
                a1->f0x7c_32 = a1->f0x7c_32 | 0x200;
                goto continue_b21;
            }
        continue_b18:
            shadow_1 = shadow_1 + 1;
            v13 = sub_1411ec540(v8);
            v14 = shadow_1;
            v11 = v14;
        } while ((int32_t)v11 < (int32_t)v13);
    continue_b21:
        v15 = v2 + 1;
        if (v15 >= (int32_t)sub_1411ec540(v1)) {
            return 1;
        }
        v2 = v15;
    }
    return 0;
}
