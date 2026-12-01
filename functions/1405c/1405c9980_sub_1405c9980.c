/* sub_1405c9980 @ 0x1405c9980
 * 212 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c99bc sub_140539f40
 *   0x1405c99c8 sub_14053d900
 *   0x1405c99fe sub_1405429e0
 *   0x1405c9a06 sub_1405aebb0
 *   0x1405c9a22 sub_1403a9c70
 *   0x1405c9a33 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66e0 g_1424f66e0 read|write 8
 *   0x1424fba78 g_1424fba78 read 8
 * interface:
 *   signature: void sub_1405c9980(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c9980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[268];
    uint64_t f0x208_64; /* struct s_1405c9980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9980_0) == 528, "");

struct s_1405c9980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405c9980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9980_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405c9980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c9980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9980_33) == 136, "");

// 0x1405c9980 sub_1405c9980 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1405c9980(struct s_1405c9980_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_1405c9980_32 *v1;
    void *v2;
    struct s_1405c9980_33 *v3;
    uint64_t v4;

    v1 = (struct s_1405c9980_32 *)a1->f0x208_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f66e0;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
            sub_14053d900();
            v2 = *(ptr_u *)&g_1424f66e0;
            if (v2 == NULL) {
                sub_1405429e0(v1, a2, a3);
                goto L_b8;
            }
        }
        v3 = (struct s_1405c9980_33 *)v1->f0x50_64;
        if (v3 != NULL) {
            while (v3 != v2) {
                v3 = (struct s_1405c9980_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b8;
            }
            sub_1405429e0(v1, a2, a3);
        }
    }
L_b8:
    sub_1405aebb0(a1);
    v4 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v4)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fba78, 0), 0, 0) /* likely */;
    a1->f0xf8_32 = a1->f0xf8_32 | 0x200000;
    return;
}
