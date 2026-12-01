/* sub_141202b70 @ 0x141202b70
 * 244 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202b80 __chkstk
 *   0x141202bab sub_141244fe0
 *   0x141202bd5 sub_140279090
 *   0x141202be0 sub_141243650
 *   0x141202bf7 sub_1411ec540
 *   0x141202c05 sub_1411ec790
 *   0x141202c14 sub_1411ec540
 *   0x141202c3b sub_1405eced0
 *   0x141202c46 sub_1411ffb00
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141202b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_141202b70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141242b60_0 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_141243650_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202b70_1) == 24, "");

struct s_141202b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141242b60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202b70_0) == 240, "");

struct s_141242b60_0; /* likely: accessed elsewhere (types.h) */

struct s_141242b60_1; /* likely: accessed elsewhere (types.h) */

struct s_141243650_1; /* likely: accessed elsewhere (types.h) */

struct s_141243650_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141202b70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ffb00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202b70_32) == 16, "");

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

// 0x141202b70 sub_141202b70 (244 bytes)
// likely: the result (heuristic)
int32_t sub_141202b70(struct s_141202b70_0 *a1, struct s_141202b70_1 *a2)
{
    struct s_141242b60_0 *v1;
    struct s_141242b60_1 *v2;
    struct s_141243650_1 *v3;
    struct s_1411ec790_0 *v4;
    uint32_t v5;
    struct s_141202b70_32 *v6;
    int32_t v7;
    struct s_1411ffb00_0 *v8;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141242b60_0 *)a2->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_141242b60_1 *)a1->f0xe8_64;
        if (v2 != NULL) {
            if ((uint32_t)sub_141244fe0(v1, v2) != 0) {
                return 30;
            }
        }
    }
    v3 = (struct s_141243650_1 *)a2->f0x10_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_141243650(sub_140279090(a1), v3) != 0) {
            return 31;
        }
    }
    v4 = (struct s_1411ec790_0 *)a2->f0x8_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((int32_t)sub_1411ec540(v4) < 1) {
        return 0;
    }
    v5 = 0;
    for (;;) {
        v6 = (struct s_141202b70_32 *)sub_1411ec790(v4, v5);
        if (v6->f0x0_32 == 4) break;
        v7 = v5 + 1;
        if (v7 >= (int32_t)sub_1411ec540(v4)) {
            return 0;
        }
        v5 = v7;
    }
    v8 = (struct s_1411ffb00_0 *)v6->f0x8_64;
    if (v8 != NULL) {
        if ((uint32_t)sub_1411ffb00(v8, sub_1405eced0(a1)) != 0) {
            return 31;
        }
    }
    return 0;
}
