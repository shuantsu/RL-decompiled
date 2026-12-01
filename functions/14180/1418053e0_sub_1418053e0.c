/* sub_1418053e0 @ 0x1418053e0
 * 237 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141805437 (indirect)
 *   0x141805444 class_142080de8::vf1
 *   0x1418054b0 (indirect)
 *   0x1418054bd sub_1418070a0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142080de8 g_142080de8 stored
 * interface:
 *   signature: void sub_1418053e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct class_142080de8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_1418053e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418053e0_34 * */
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64; /* struct s_1418053e0_35 * */
    uint8_t _pad_0xb0[104];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418053e0_0) == 288, "");

struct s_1418053e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418053e0_32) == 44, "");

struct s_1418053e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct s_1418053e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418053e0_33) == 72, "");

struct s_1418053e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418053e0_34) == 592, "");

struct s_1418053e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct class_4608 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418053e0_35) == 320, "");

struct s_1418053e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418053e0_36) == 16, "");

// 0x1418053e0 sub_1418053e0 (237 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1418053e0(struct s_1418053e0_0 *a1, struct class_142080de8 *a2, uint64_t a3, void *a4)
{
    struct s_1418053e0_32 *v1;
    struct s_1418053e0_33 *v2;
    uint32_t v3;
    int32_t v4;
    void *v5, *v6;
    struct s_1418053e0_35 *v7;

    v1 = (struct s_1418053e0_32 *)a2->f0x8_64;
    v2 = (struct s_1418053e0_33 *)a2->f0x10_64;
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        v4 = v1->f0x28_32;
        if (v4 < 0) {
            return;
        }
        if (v4 >= 2) {
            if (v4 == 2) {
                if (*(uint32_u *)(v2->f0x40_64 + 12) != 0) {
                    return;
                }
                v5 = *(ptr_u *)(a1->f0x10_64 + 584);
                goto L_b13;
            }
            if (((uint32_t)(v4 - 3) & 0xfffffffd) != 0) {
                return;
            }
        }
        v5 = (void *)a1->f0x118_64;
        if (v5 == NULL) {
            return;
        }
    L_b13:
        VCALL(v5, 3)(v5, (void *)v1 + 40, (void *)v2 - 8, a4, 0xfffffffffffffffe) /* likely */;
        sub_1418070a0(a1->f0xa8_64, a2);
    } else if (v3 == 2) {
        if (v1->f0x28_32 == v3 || v2->f0x28_32 == v3) {
            v6 = *(ptr_u *)(a1->f0x10_64 + 584);
            VCALL(v6, 2)(v6, (void *)v1 + 40, (void *)v2 + 40, a4, 0xfffffffffffffffe) /* likely */;
            v7 = (struct s_1418053e0_35 *)a1->f0xa8_64;
            class_142080de8__vf1(a2);
            a2->vt = (void *)&g_142080de8;
            a2->vt = (void *)v7->f0x138_64;
            v7->f0x138_64 = (uint64_t)a2;
        }
    }
    return;
}
