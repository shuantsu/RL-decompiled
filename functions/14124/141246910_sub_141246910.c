/* sub_141246910 @ 0x141246910
 * 421 bytes, 33 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124692d __chkstk
 *   0x141246984 sub_1411ec540
 *   0x141246996 sub_1411ec790
 *   0x1412469a1 sub_1411f30a0
 *   0x1412469a9 sub_1411f2410
 *   0x1412469c5 sub_1411ec540
 *   0x1412469fb sub_141257030
 *   0x141246a06 sub_1411f30a0
 *   0x141246a0e sub_1411f2410
 *   0x141246a19 sub_141246870
 *   0x141246a29 sub_141257050
 *   0x141246a34 sub_14028ee20
 *   0x141246a41 sub_14119d490
 *   0x141246a51 (indirect)
 *   0x141246a60 sub_14121fb80
 *   0x141246a74 (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141246910(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141257030_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141246910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246910_32) == 40, "");

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

// 0x141246910 sub_141246910 (421 bytes)
// likely: the result (heuristic)
uint64_t sub_141246910(struct s_1411ec790_0 *a1, uint32_t a2, void *a3, void *a4)
{
    bool v1;
    int32_t v2, v3, v7;
    uint32_t v4;
    struct s_141257030_0 *v5, *v6;
    uint64_t v8, v10, v12, v13;
    struct s_141246910_32 *v9;
    struct s_14028ee20_0 *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 != NULL) {
        v1 = a4 == NULL;
        if (v1) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)a4 + 1;
        }
        v3 = v2 > -1 ? v2 : 0;
        if (v3 < (int32_t)sub_1411ec540(a1)) {
            v4 = v3;
            v5 = NULL;
            for (;;) {
                v6 = (struct s_141257030_0 *)sub_1411ec790(a1, v4);
                if ((uint32_t)sub_1411f2410(sub_1411f30a0(v6)) != a2) goto continue_b13;
                if (a4 != NULL) {
                    *(uint32_u *)a4 = v4;
                    v5 = v6;
                    break;
                }
                if (v5 != NULL) {
                    if (a3 == NULL) {
                        return 0;
                    }
                    *(uint32_u *)a3 = 0xfffffffe;
                    return 0;
                }
                v5 = v6;
            continue_b13:
                v7 = v4 + 1;
                if (v7 >= (int32_t)sub_1411ec540(a1)) break;
                v4 = v7;
            }
            if (v5 != NULL) {
                if (a3 != NULL) {
                    *(uint32_u *)a3 = (uint32_t)sub_141257030(v5);
                }
                v8 = sub_1411f2410(sub_1411f30a0(v5));
                if ((uint32_t)v8 == 0) {
                    return 0;
                }
                v9 = (struct s_141246910_32 *)sub_141246870((uint32_t)v8);
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v11 = (struct s_14028ee20_0 *)sub_141257050(v5);
                    shadow_0 = sub_14028ee20(v11);
                    v12 = sub_14119d490(v11);
                    v13 = v9->f0x8_64;
                    if (v13 != 0) {
                        v10 = sub_14121fb80(0, &shadow_0, (uint32_t)v12, ((fn_t)v13)(v11) /* likely */);
                        return v10;
                    }
                    v10 = ((fn_t)v9->f0x20_64)(0, &shadow_0, (uint32_t)v12) /* likely */;
                }
                return v10;
            }
        }
        if (!v1) {
            *(uint32_u *)a4 = 0xffffffff;
        }
        if (a3 != NULL) {
            *(uint32_u *)a3 = 0xffffffff;
        }
    } else {
        if (a4 != NULL) {
            *(uint32_u *)a4 = 0xffffffff;
        }
        if (a3 != NULL) {
            *(uint32_u *)a3 = 0xffffffff;
        }
    }
    return 0;
}
