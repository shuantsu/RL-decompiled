/* sub_140b56740 @ 0x140b56740
 * 242 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b56759 sub_1403b2ec0
 *   0x140b5676c sub_140af28a0
 *   0x140b56784 sub_1403ada40
 *   0x140b567b4 sub_1403b9c30
 *   0x140b567d4 sub_1402eea10
 *   0x140b567e0 sub_1402f16e0
 *   0x140b5681a sub_1403a75f0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141d51670 u"None"
 * globals:
 *   0x1423d20f8 g_1423d20f8 read|write 8
 * interface:
 *   signature: void sub_140b56740(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b44390_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140b56740_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140b56740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56740_2) == 40, "");

struct s_140b56740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1403b9c30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56740_1) == 40, "");

struct s_140b56740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b56740_33 * */
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56740_32) == 124, "");

struct s_1403b9c30_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b56740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b56740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56740_33) == 136, "");

// 0x140b56740 sub_140b56740 (242 bytes)
// likely: that there is no result (heuristic)
void sub_140b56740(uint64_t a1, struct s_140b56740_1 *a2, struct s_140b56740_2 *a3)
{
    struct s_140b56740_32 *v1, *v4;
    uint64_t v2, v7;
    struct s_1403b9c30_0 *v3;
    void *v5;
    struct s_140b56740_33 *v6;

    v1 = (struct s_140b56740_32 *)a3->f0x20_64;
    if (v1 != NULL) {
        sub_1403b2ec0(v1);
        a3->f0x20_64 = 0;
    }
    sub_140af28a0(a3, a2);
    a3->f0x20_64 = a2->f0x20_64;
    if (a2->f0x20_64 == 0) {
        return;
    }
    v2 = sub_1403ada40();
    v3 = (struct s_1403b9c30_0 *)a2->f0x20_64;
    v4 = (struct s_140b56740_32 *)sub_1403b9c30(v3, __noarg, v2, u"None", 0xffffffffffffffff, 0, 0);
    if (v4 != NULL) {
        v5 = *(ptr_u *)&g_1423d20f8;
        if (v5 == NULL) {
            *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
            sub_1402f16e0();
            v5 = *(ptr_u *)&g_1423d20f8;
            if (v5 == NULL) goto L_b11;
        }
        v6 = (struct s_140b56740_33 *)v4->f0x50_64;
        if (v6 == NULL) {
            v4 = NULL;
        } else {
            while (v6 != v5) {
                v6 = (struct s_140b56740_33 *)v6->f0x80_64;
                if (v6 == NULL) {
                    v4 = NULL;
                    break;
                }
            }
        }
    }
L_b11:
    a3->f0x20_64 = (uint64_t)v4;
    sub_1403a75f0(v4);
    v7 = a3->f0x20_64 + 120;
    *(uint32_u *)v7 = *(uint32_u *)v7 | 2;
    return;
}
