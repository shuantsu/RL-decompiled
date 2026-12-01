/* sub_14072c520 @ 0x14072c520
 * 468 bytes, 32 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072c59c sub_1406566b0
 *   0x14072c5a8 sub_14065a750
 *   0x14072c635 sub_1405b79a0
 *   0x14072c641 sub_1405bb570
 *   0x14072c6df sub_140945cb0
 * structure: 18 ifs, 0 switches, 2 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424fb648 g_1424fb648 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14072c520(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x2f8_64, f0x3e8_64, f0x418_64 */

struct s_14072c520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64; /* struct class_926 * */
    uint64_t f0x370_64; /* struct class_926 * */
    uint64_t f0x378_64; /* struct class_926 * */
    uint64_t f0x380_64; /* struct class_926 * */
    uint64_t f0x388_64; /* struct class_926 * */
    uint64_t f0x390_64; /* struct class_926 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c520_0) == 920, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14072c520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14072c520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c520_32) == 136, "");

struct s_140945cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14072c520 sub_14072c520 (468 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14072c520(struct s_14072c520_0 *a1, struct class_141c135f8 *a2, uint32_t a3)
{
    uint64_t v1, v7, v11;
    uint32_t v2;
    struct class_141c135f8 *v3, *v6, *v10;
    void *v4, *v8;
    struct s_14072c520_32 *v5, *v9;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x368_64 == 0) {
        a1->f0x368_64 = (uint64_t)a2;
        v1 = 0;
        v2 = 1;
    } else {
        v3 = (struct class_141c135f8 *)a1->f0x370_64;
        if (v3 == NULL) {
            a1->f0x368_64 = (uint64_t)a2;
            v1 = 0;
            v2 = 1;
        } else {
            v1 = v3->f0x2f8_64;
            v3->f0x2f8_64 = (uint64_t)a2;
            v2 = 0;
        }
    }
    a1->f0x370_64 = (uint64_t)a2;
    a2->f0x2f8_64 = v1;
    v4 = *(ptr_u *)&g_1424fb648;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
        sub_14065a750();
        v4 = *(ptr_u *)&g_1424fb648;
        if (v4 == NULL) goto L_b11;
    }
    v5 = (struct s_14072c520_32 *)a2->f0x50_64;
    if (v5 != NULL) {
        while (v5 != v4) {
            v5 = (struct s_14072c520_32 *)v5->f0x80_64;
            if (v5 == NULL) goto L_b15;
        }
    L_b11:
        if (a1->f0x378_64 != 0) {
            v6 = (struct class_141c135f8 *)a1->f0x380_64;
            if (v6 != NULL) {
                v7 = v6->f0x418_64;
                v6->f0x418_64 = (uint64_t)a2;
                a1->f0x380_64 = (uint64_t)a2;
                a2->f0x418_64 = v7;
                goto L_b15;
            }
        }
        a1->f0x378_64 = (uint64_t)a2;
        a1->f0x380_64 = (uint64_t)a2;
        a2->f0x418_64 = 0;
    }
L_b15:
    v8 = *(ptr_u *)&g_1424f7d70;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
        sub_1405bb570();
        v8 = *(ptr_u *)&g_1424f7d70;
        if (v8 == NULL) goto L_b22;
    }
    v9 = (struct s_14072c520_32 *)a2->f0x50_64;
    if (v9 != NULL) {
        while (v9 != v8) {
            v9 = (struct s_14072c520_32 *)v9->f0x80_64;
            if (v9 == NULL) goto L_b26;
        }
    L_b22:
        if (a1->f0x388_64 != 0) {
            v10 = (struct class_141c135f8 *)a1->f0x390_64;
            if (v10 != NULL) {
                v11 = v10->f0x3e8_64;
                v10->f0x3e8_64 = (uint64_t)a2;
                a1->f0x390_64 = (uint64_t)a2;
                a2->f0x3e8_64 = v11;
                goto L_b26;
            }
        }
        a1->f0x388_64 = (uint64_t)a2;
        a1->f0x390_64 = (uint64_t)a2;
        a2->f0x3e8_64 = 0;
    }
L_b26:
    if (v2 != 0 && *(uint32_u *)&g_1423c1728 != 0) {
        sub_140945cb0(*(uint64_u *)&g_1424ffc98, a1, a3) /* likely */;
    }
    return;
}
