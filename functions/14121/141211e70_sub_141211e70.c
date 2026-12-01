/* sub_141211e70 @ 0x141211e70
 * 463 bytes, 24 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141211e7f __chkstk
 *   0x141211ee5 sub_1411ec540
 *   0x141211ef7 sub_1411ec790
 *   0x141211f18 sub_1402790a0
 *   0x141211f23 sub_1402790a0
 *   0x141211f2e sub_1411ffb00
 *   0x141211f41 sub_141211760
 *   0x141211f56 sub_141211760
 *   0x141211f6d sub_141243650
 *   0x141211f84 sub_141243650
 *   0x141211f92 sub_1411ec540
 *   0x141211fe1 sub_1403cd130
 *   0x141211fec sub_14120e510
 *   0x141211ff9 sub_1403cd120
 *   0x141212006 sub_1403cd120
 *   0x141212011 sub_14120e510
 *   0x141212031 sub_141236b40
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141211e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141210b30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141211e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141211e70_32 * */
    uint8_t _pad_0x28[144];
    uint64_t f0xb8_64; /* struct s_141211e70_33 * */
    uint8_t _pad_0xc0[16];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211e70_0) == 209, "");

struct s_141211e70_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64; /* struct s_141243650_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211e70_3) == 160, "");

struct s_141211e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211e70_32) == 24, "");

struct s_141211e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211e70_33) == 220, "");

struct s_141211e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141243650_0 * */
    uint64_t f0xa0_64; /* struct s_141243650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211e70_34) == 168, "");

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_141243650_1; /* likely: accessed elsewhere (types.h) */

struct s_141243650_0; /* likely: accessed elsewhere (types.h) */

struct s_14120e510_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141211e70 sub_141211e70 (463 bytes)
// likely: that there is no result (heuristic)
void sub_141211e70(struct s_141211e70_0 *a1, void *a2, void *a3, struct s_141211e70_3 *a4, uint64_t a5)
{
    struct s_1411ec790_0 *v1;
    uint32_t v2, v7;
    struct s_141211e70_34 *v3;
    struct s_1411ffb00_1 *v4;
    uint64_t v5, v9;
    struct s_141211e70_32 *v6;
    void *v8;
    int32_t v10;

    v1 = (struct s_1411ec790_0 *)a5;
    __chkstk();
    if ((*(uint32_u *)(a1->f0x20_64 + 20) & 0x2000) == 0) {
        return;
    }
    if (!(((*(uint32_u *)(a1->f0xb8_64 + 216) | a4->f0x7c_32) >> 12) & 1)) {
        return;
    }
    if ((int32_t)sub_1411ec540(v1) < 1) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_141211e70_34 *)sub_1411ec790(v1, v2);
        if (v3->f0xa0_64 == 0) goto continue_b10;
        if (a4->f0x98_64 == 0) goto continue_b10;
        v4 = (struct s_1411ffb00_1 *)sub_1402790a0(v3);
        v5 = sub_1411ffb00(sub_1402790a0(a4), v4);
        if ((uint32_t)v5 != 0) goto continue_b10;
        if ((uint32_t)sub_141211760(v3, a4, (uint32_t)(v5 + 90)) == 0) goto continue_b10;
        if ((uint32_t)sub_141211760(v3, a4, 770) == 0) goto continue_b10;
        if ((int32_t)sub_141243650(v3->f0xa0_64, a4->f0x98_64) > 0) goto continue_b10;
        if ((int32_t)sub_141243650(v3->f0x98_64, a4->f0x98_64) <= 0) goto continue_b10;
        v6 = (struct s_141211e70_32 *)a1->f0x20_64;
        v7 = v6->f0x14_32;
        if (((uint8_t)v7 & 2) == 0) {
            if ((v7 >> 21) & 1) {
                *(uint32_u *)a3 = *(uint32_u *)a3 | 2;
                goto L_b23;
            }
            v8 = NULL;
        } else {
            v8 = (void *)v6 + 8;
        }
        if ((int32_t)sub_14120e510(sub_1403cd130(v3), v8) <= -1) {
            if (sub_1403cd120(v3) == 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 | 2;
            } else {
                v9 = sub_14120e510(sub_1403cd120(v3), v8);
                if ((uint32_t)v9 != 0) {
                    if ((v9 >> 31) & 1) {
                        if ((a1->f0xd0_8 & 2) != 0) {
                            *(uint32_u *)a3 = *(uint32_u *)a3 | 2;
                        }
                    } else {
                        *(uint32_u *)a3 = *(uint32_u *)a3 | 2;
                    }
                }
            }
        }
    L_b23:
        sub_141236b40(v3);
        *(ptr_u *)a2 = v3;
        return;
    continue_b10:
        v10 = v2 + 1;
        if (v10 < (int32_t)sub_1411ec540(v1)) {
            v2 = v10;
        } else {
            break;
        }
    }
    *(uint64_u *)a2 = 0;
    return;
}
