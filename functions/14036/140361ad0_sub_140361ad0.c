/* sub_140361ad0 @ 0x140361ad0
 * 237 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140361b14 (indirect)
 *   0x140361b34 sub_140338f40
 *   0x140361b40 sub_14033a0d0
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140361ad0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140361ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140361ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361ad0_1) == 48, "");

struct s_140361ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361ad0_32) == 9, "");

struct s_140361ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140361ad0_34 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* struct s_140361ad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361ad0_33) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140361ad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140361ad0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361ad0_34) == 136, "");

// 0x140361ad0 sub_140361ad0 (237 bytes)
// likely: that there is no result (heuristic)
void sub_140361ad0(uint64_t a1, struct s_140361ad0_1 *a2, void *a3)
{
    struct s_140361ad0_32 *v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_140361ad0_33 *v4, *v7;
    struct s_140361ad0_34 *v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140361ad0_32 *)a2->f0x28_64;
    v2 = (void *)v1->f0x0_64;
    a2->f0x28_64 = (uint64_t)&v1->f0x8_8;
    shadow_1 = 0;
    v3 = v1->f0x8_8;
    a2->f0x28_64 = (uint64_t)v1 + 9;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v4 = (struct s_140361ad0_33 *)shadow_1;
    if (v4 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v5 = *(ptr_u *)&g_1423de378;
    if (v5 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v5 = *(ptr_u *)&g_1423de378;
        v4 = (struct s_140361ad0_33 *)shadow_1;
        if (v5 == NULL) goto L_b8;
    }
    v6 = (struct s_140361ad0_34 *)v4->f0x50_64;
    if (v6 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    while (v6 != v5) {
        v6 = (struct s_140361ad0_34 *)v6->f0x80_64;
        if (v6 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
    }
L_b8:
    if (v4 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v7 = v4;
    while (v7 != v2) {
        v7 = (struct s_140361ad0_33 *)v7->f0x80_64;
        if (v7 == NULL) {
            *(ptr_u *)a3 = v7;
            return;
        }
    }
    *(ptr_u *)a3 = v4;
    return;
}
