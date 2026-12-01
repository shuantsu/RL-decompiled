/* sub_14123f6e0 @ 0x14123f6e0
 * 304 bytes, 23 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123f6ff __chkstk
 *   0x14123f730 sub_1411ec540
 *   0x14123f746 sub_1411ec790
 *   0x14123f77a sub_1411ec540
 *   0x14123f78c sub_1411ec790
 *   0x14123f7b8 sub_141243650
 *   0x14123f7cb sub_141243650
 *   0x14123f7da sub_1411ec540
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14123f6e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14123f6e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123f6e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f6e0_32) == 16, "");

struct s_14123f6e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123f6e0_33 * */
    uint64_t f0x8_64; /* struct s_14123f6e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f6e0_33) == 16, "");

struct s_14123f6e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123f6e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f6e0_34) == 16, "");

struct s_14123f6e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123f6e0_35 * */
    uint64_t f0x8_64; /* struct s_14123f6e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f6e0_35) == 16, "");

// 0x14123f6e0 sub_14123f6e0 (304 bytes)
// likely: the result (heuristic)
int32_t sub_14123f6e0(struct s_1411ec790_0 *a1, struct s_1411ec790_0 *a2)
{
    uint32_t v1, v2, v4, v9;
    struct s_14123f6e0_32 *v3;
    struct s_14123f6e0_33 *v5, *v6, *v7;
    struct s_14123f6e0_34 *v8;
    struct s_14123f6e0_35 *v10, *v11, *v12;
    int32_t v13;

    __chkstk();
    if (a2 == NULL || (void *)a1 == a2) {
        return 1;
    }
    if (a1 == NULL) {
        return 0;
    }
    if ((int32_t)sub_1411ec540(a2) < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (struct s_14123f6e0_32 *)sub_1411ec790(a2, v1);
        if (v3 == NULL) break;
        v4 = v3->f0x0_32;
        if (v4 == 0) {
            v5 = (struct s_14123f6e0_33 *)v3->f0x8_64;
            v6 = v5;
        } else {
            if (v4 != 1) break;
            v7 = (struct s_14123f6e0_33 *)v3->f0x8_64;
            v5 = (struct s_14123f6e0_33 *)v7->f0x8_64;
            v6 = (struct s_14123f6e0_33 *)v7->f0x0_64;
        }
        for (;;) {
            if ((int32_t)v2 >= (int32_t)sub_1411ec540(a1)) {
                return 0;
            }
            v8 = (struct s_14123f6e0_34 *)sub_1411ec790(a1, v2);
            if (v8 == NULL) {
                return 0;
            }
            v9 = v8->f0x0_32;
            if (v9 == 0) {
                v10 = (struct s_14123f6e0_35 *)v8->f0x8_64;
                v11 = v10;
            } else {
                if (v9 != 1) {
                    return 0;
                }
                v12 = (struct s_14123f6e0_35 *)v8->f0x8_64;
                v10 = (struct s_14123f6e0_35 *)v12->f0x8_64;
                v11 = (struct s_14123f6e0_35 *)v12->f0x0_64;
            }
            if ((int32_t)sub_141243650(v10, v5) > -1) break;
            v2 = v2 + 1;
        }
        if ((int32_t)sub_141243650(v11, v6) > 0) break;
        v13 = v1 + 1;
        if (v13 >= (int32_t)sub_1411ec540(a2)) {
            return 1;
        }
        v1 = v13;
    }
    return 0;
}
