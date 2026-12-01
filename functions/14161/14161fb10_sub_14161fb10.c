/* sub_14161fb10 @ 0x14161fb10
 * 290 bytes, 19 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161fb39 (indirect)
 *   0x14161fb4f class_142012310::class_142012310
 *   0x14161fb70 (indirect)
 *   0x14161fb86 class_142012340::class_142012340
 *   0x14161fb95 (indirect)
 *   0x14161fba7 class_142053398::class_142053398
 * tail calls:
 *   sub_141384a90
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14161fb10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161fb10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct class_142053390; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_14161fb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14161fb10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fb10_0) == 24, "");

struct s_14161fb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[17160];
    uint64_t f0x4350_64; /* struct s_14161fb10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fb10_32) == 17240, "");

struct class_142012310; /* likely: a class, its layout is in types.h */

struct class_1420122c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct class_142012340; /* likely: a class, its layout is in types.h */

struct class_142053398; /* likely: a class, its layout is in types.h */

struct s_14161fb10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fb10_33) == 56, "");

struct s_14161fb10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14161fb10_34 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14161fb10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fb10_34) == 40, "");

struct s_14161fb10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fb10_35) == 56, "");

// 0x14161fb10 sub_14161fb10 (290 bytes)
// likely: that there is no result (heuristic)
void sub_14161fb10(struct s_14161fb10_0 *a1, struct class_142053390 *a2)
{
    uint8_t v1;
    void *v2, *v3, *v12;
    struct class_142053398 *v4;
    struct class_1420122c8 *v5;
    struct s_14161fb10_33 *v6;
    struct s_14161fb10_34 *v7;
    struct s_14161fb10_35 *v8;
    uint64_t v9, v10;
    struct class_142012340 *v11;
    struct class_142012310 *v13;

    v1 = a2->f0x10_32;
    if ((v1 & 4) == 0) {
        v2 = *(ptr_u *)(a1->f0x10_64 + 64);
        v3 = *(ptr_u *)v2;
        if ((v1 & 0x20) == 0) {
            v4 = (struct class_142053398 *)VTCALL(v3, 10)(v2, 64, 0) /* likely */;
            if (v4 == NULL) {
                a2->vt->vf0(a2, 1) /* likely */; return;
            }
            v5 = (struct class_1420122c8 *)class_142053398__ctor(v4, a2, a1->f0x10_64);
            if (v5 == NULL) {
                a2->vt->vf0(a2, 1) /* likely */; return;
            }
            v6 = (struct s_14161fb10_33 *)v5->f0x20_64;
            v7 = *(ptr_u *)(a1->f0x10_64 + 0x4350);
            if (v7 == NULL) {
                if (v5 == NULL) {
                    a2->vt->vf0(a2, 1) /* likely */; return;
                }
                sub_141384a90(a1->f0x10_64, v5); return;
            }
            do {
                v8 = (struct s_14161fb10_35 *)v7->f0x20_64;
                v9 = v8->f0x28_64;
                if (v9 == 0 || v9 != v6->f0x28_64) {
                    v10 = v8->f0x30_64;
                    if (v10 == 0 || v10 != v6->f0x30_64) goto continue_14161fbf6;
                }
                v8->f0x25_8 = 1;
            continue_14161fbf6:
                v7 = (struct s_14161fb10_34 *)v7->f0x8_64;
            } while (v7 != NULL);
        } else {
            v11 = (struct class_142012340 *)VTCALL(v3, 10)(v2, 56, 0) /* likely */;
            if (v11 == NULL) {
                a2->vt->vf0(a2, 1) /* likely */; return;
            }
            v5 = (struct class_1420122c8 *)class_142012340__ctor(v11, a2, a1->f0x10_64);
        }
    } else {
        v12 = *(ptr_u *)(a1->f0x10_64 + 64);
        v13 = (struct class_142012310 *)VCALL(v12, 10)(v12, 56, 0) /* likely */;
        if (v13 == NULL) {
            a2->vt->vf0(a2, 1) /* likely */; return;
        }
        v5 = (struct class_1420122c8 *)class_142012310__ctor(v13, a2, a1->f0x10_64);
    }
    if (v5 == NULL) {
        a2->vt->vf0(a2, 1) /* likely */; return;
    }
    sub_141384a90(a1->f0x10_64, v5); return;
}
