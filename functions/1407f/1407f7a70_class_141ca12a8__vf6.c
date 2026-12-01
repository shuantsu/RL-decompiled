/* class_141ca12a8::vf6 @ 0x1407f7a70
 * name: class_141ca12a8::vf6 (vtable); C name class_141ca12a8__vf6
 * 341 bytes, 22 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f7aaa sub_1406566b0
 *   0x1407f7ab6 sub_14065a750
 *   0x1407f7afe (indirect)
 *   0x1407f7b1f sub_1405b6500
 *   0x1407f7b2b sub_1405ba910
 *   0x1407f7b7c sub_14065bcb0
 * tail calls:
 *   (through a pointer)
 * structure: 15 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424fb648 g_1424fb648 read|write 8
 * class: class_141ca12a8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141ca12a8 vtable_141ca12a8 [code]
 * interface:
 *   signature: i64@rax class_141ca12a8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f7a70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7a70_1) == 9, "");

struct class_141ca12a8; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0x100_32 */

struct s_1407f7a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407f7a70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7a70_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407f7a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407f7a70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7a70_33) == 136, "");

struct s_1407f7a70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407f7a70_35 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* struct s_14065bcb0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7a70_34) == 648, "");

struct s_14065bcb0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407f7a70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407f7a70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7a70_35) == 136, "");

// 0x1407f7a70 class_141ca12a8__vf6 (341 bytes)
// likely: the result (heuristic)
uint64_t class_141ca12a8__vf6(struct class_141ca12a8 *this, struct s_1407f7a70_1 *a2)
{
    struct s_1407f7a70_32 *v1;
    void *v2, *v4, *v7, *v9;
    struct s_1407f7a70_33 *v3;
    struct s_1407f7a70_34 *v5;
    struct s_14065bcb0_1 *v6;
    struct s_1407f7a70_35 *v8;

    if ((a2->f0x8_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_1407f7a70_32 *)this->f0xe8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424fb648;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
        sub_14065a750();
        v2 = *(ptr_u *)&g_1424fb648;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_1407f7a70_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return 0;
    }
    while (v3 != v2) {
        v3 = (struct s_1407f7a70_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return 0;
        }
    }
L_b8:
    v4 = (void *)a2->f0x0_64;
    v5 = (struct s_1407f7a70_34 *)VCALL(v4, 1)(v4, v2) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_1424f7dd8;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
            sub_1405ba910();
            v7 = *(ptr_u *)&g_1424f7dd8;
            if (v7 == NULL) {
                v6 = (struct s_14065bcb0_1 *)v5->f0x280_64;
                goto L_b17;
            }
        }
        v8 = (struct s_1407f7a70_35 *)v5->f0x50_64;
        if (v8 == NULL) {
            v6 = NULL;
        } else {
            while (v8 != v7) {
                v8 = (struct s_1407f7a70_35 *)v8->f0x80_64;
                if (v8 == NULL) {
                    v6 = NULL;
                    goto L_b17;
                }
            }
            v6 = (struct s_14065bcb0_1 *)v5->f0x280_64;
        }
    }
L_b17:
    if ((uint32_t)sub_14065bcb0(v1, v6, this->f0x100_32, 1, 1) != 0) {
        if ((a2->f0x8_8 & 2) == 0) {
            return 1;
        }
        v9 = (void *)a2->f0x0_64;
        return VCALL(v9, 5)(v9, this) /* likely */;
    }
    return 0;
}
