/* sub_14126e860 @ 0x14126e860
 * 237 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e86d __chkstk
 *   0x14126e885 sub_1411ec540
 *   0x14126e895 sub_14126f2b0
 *   0x14126e8d9 sub_1411ec790
 *   0x14126e8ea sub_1412149f0
 *   0x14126e904 sub_14127e4e0
 *   0x14126e938 sub_14126f020
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14126e860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337d40_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14126e860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141214fd0_0 * */
    uint64_t f0x48_64; /* struct s_14127e520_2 * */
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126e860_0) == 144, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_2; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126e860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14127e520_2 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141214fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126e860_32) == 32, "");

// 0x14126e860 sub_14126e860 (237 bytes)
// likely: the result (heuristic)
int32_t sub_14126e860(struct s_14126e860_0 *a1)
{
    int32_t v1, v10;
    bool v2;
    struct s_14126efa0_0 *v3;
    uint32_t v4, v7;
    struct s_14127e520_2 *v5;
    struct s_141214fd0_0 *v6, *v9;
    struct s_14126e860_32 *v8;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a1->f0x88_64);
    v2 = v1 < 1;
    if (v2) {
        v3 = NULL;
        v4 = 0;
        sub_14126f020(v3);
        return v4;
    }
    v3 = (struct s_14126efa0_0 *)sub_14126f2b0();
    if (v3 == NULL) {
        v4 = 0;
        sub_14126f020(v3);
        return v4;
    }
    v5 = (struct s_14127e520_2 *)a1->f0x48_64;
    v6 = (struct s_141214fd0_0 *)a1->f0x40_64;
    if (v2) {
        v4 = 1;
        sub_14126f020(v3);
        return v4;
    }
    v7 = 0;
    do {
        v8 = (struct s_14126e860_32 *)sub_1411ec790(a1->f0x88_64, v7);
        v9 = (struct s_141214fd0_0 *)v8->f0x18_64;
        if (v9 == NULL) {
            v9 = (struct s_141214fd0_0 *)sub_1412149f0();
            v8->f0x18_64 = (uint64_t)v9;
            if (v9 == NULL) {
                v4 = 0;
                sub_14126f020(v3);
                return v4;
            }
        }
        if ((uint32_t)sub_14127e4e0(v9, v6, v5, v3) == 0) {
            v4 = 0;
            sub_14126f020(v3);
            return v4;
        }
        v10 = v7 + 1;
        v7 = v10;
        v5 = (struct s_14127e520_2 *)v8->f0x0_64;
        v6 = (struct s_141214fd0_0 *)v8->f0x18_64;
    } while ((int32_t)v7 < v1);
    v4 = 1;
    sub_14126f020(v3);
    return v4;
}
