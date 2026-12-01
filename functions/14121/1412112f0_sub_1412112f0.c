/* sub_1412112f0 @ 0x1412112f0
 * 410 bytes, 18 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121130f __chkstk
 *   0x141211326 sub_1402790a0
 *   0x14121133b sub_1411ec540
 *   0x141211353 sub_1411ec790
 *   0x141211365 sub_141202b70
 *   0x14121138f sub_1411ec540
 *   0x1412113a9 sub_1411ec790
 *   0x1412113b4 class_14200cf98::vf1
 *   0x1412113bf sub_1411ffb00
 *   0x1412113d2 sub_141202b70
 *   0x1412113e4 sub_1411ec540
 *   0x141211400 sub_1411ec540
 *   0x141211416 sub_1411ec790
 *   0x141211421 class_14200cf98::vf1
 *   0x14121142c sub_1411ffb00
 *   0x14121143f sub_141202b70
 *   0x14121144e sub_1411ec540
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412112f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141210b30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412112f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1412112f0_32 * */
    uint8_t _pad_0x28[112];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412112f0_0) == 176, "");

struct s_1412112f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141202b70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412112f0_1) == 136, "");

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_141202b70_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_1412112f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412112f0_32) == 24, "");

// 0x1412112f0 sub_1412112f0 (410 bytes)
// likely: that there is no result (heuristic)
void sub_1412112f0(struct s_1412112f0_0 *a1, struct s_1412112f0_1 *a2, void *a3, void *a4)
{
    struct s_1411ffb00_1 *v1;
    uint32_t v2, v3, v5, v7, v10;
    struct class_14200cf98 *v4, *v8, *v11;
    int32_t v6, v9, v12;

    __chkstk();
    v1 = (struct s_1411ffb00_1 *)sub_1402790a0(a2);
    v2 = a1->f0xac_32;
    v3 = v2 == (uint32_t)sub_1411ec540(a1->f0x98_64) - 1 ? v2 : v2 + 1;
    v4 = (struct class_14200cf98 *)sub_1411ec790(a1->f0x98_64, v3);
    if ((uint32_t)sub_141202b70(v4, a2->f0x80_64) == 0) {
        v5 = *(uint32_u *)a4;
        if (((uint8_t)v5 & 0x20) != 0) {
            *(uint32_u *)a4 = v5 | 0x1c;
            *(ptr_u *)a3 = v4;
            return;
        }
    }
    v6 = v3 + 1;
    if (v6 < (int32_t)sub_1411ec540(a1->f0x98_64)) {
        v7 = v6;
        for (;;) {
            v8 = (struct class_14200cf98 *)sub_1411ec790(a1->f0x98_64, v7);
            if ((uint32_t)sub_1411ffb00(class_14200cf98__vf1(v8), v1) != 0) goto continue_b7;
            if ((uint32_t)sub_141202b70(v8, a2->f0x80_64) == 0) {
                *(uint32_u *)a4 = *(uint32_u *)a4 | 0xc;
                *(ptr_u *)a3 = v8;
                return;
            }
        continue_b7:
            v9 = v7 + 1;
            if (v9 < (int32_t)sub_1411ec540(a1->f0x98_64)) {
                v7 = v9;
            } else {
                break;
            }
        }
    }
    if ((*(uint32_u *)(a1->f0x20_64 + 20) & 0x1000) == 0) {
        return;
    }
    if ((int32_t)sub_1411ec540(a1->f0x10_64) < 1) {
        return;
    }
    v10 = 0;
    for (;;) {
        v11 = (struct class_14200cf98 *)sub_1411ec790(a1->f0x10_64, v10);
        if ((uint32_t)sub_1411ffb00(class_14200cf98__vf1(v11), v1) != 0) goto continue_b13;
        if ((uint32_t)sub_141202b70(v11, a2->f0x80_64) == 0) {
            *(ptr_u *)a3 = v11;
            *(uint32_u *)a4 = *(uint32_u *)a4 | 4;
            return;
        }
    continue_b13:
        v12 = v10 + 1;
        if (v12 < (int32_t)sub_1411ec540(a1->f0x10_64)) {
            v10 = v12;
        } else {
            break;
        }
    }
    return;
}
