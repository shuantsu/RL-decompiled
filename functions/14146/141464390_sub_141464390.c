/* sub_141464390 @ 0x141464390
 * 226 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414643c6 (indirect)
 *   0x1414643e9 (indirect)
 *   0x1414643ff class_142015810::class_142015810
 *   0x14146441d class_142008840::class_142008840
 *   0x14146442f sub_141465cd0
 *   0x14146443c sub_14135f720
 *   0x141464452 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142015830 g_142015830 stored
 *   0x1423a1c58 g_1423a1c58 read|arg 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141464390(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464390_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464390_2) == 48, "");

struct s_141366370_2; /* likely: accessed elsewhere (types.h) */

struct s_141464390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464390_32) == 16, "");

struct class_142015830; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141464390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464390_33) == 88, "");

struct s_141464390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464390_34) == 24, "");

// 0x141464390 sub_141464390 (226 bytes)
// likely: the result (heuristic)
int8_t sub_141464390(uint64_t a1, struct s_141366370_2 *a2, struct s_141464390_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    struct class_142015830 *v2;
    struct s_141464390_33 *v3;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3->f0x28_64 != 0) {
        return a3->f0x28_64 != 0;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a1c58 + 8))(&g_1423a1c58) /* likely */;
    v1 = *(ptr_u *)&g_14251f348;
    shadow_2 = 67;
    v2 = (struct class_142015830 *)VCALL(v1, 14)(v1, a4, 168, &shadow_2) /* likely */;
    if (v2 != NULL) {
        class_142015810__ctor((struct class_142015810 *)v2, a4, a5);
        v3 = (struct s_141464390_33 *)v2->f0x40_64;
        v2->vt = (void *)&g_142015830;
        class_142008840__ctor((struct class_142008840 *)((uint64_t)v2 + 72), v3->f0x50_64, a2);
    }
    sub_141465cd0(a3, v2, 0);
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a1c58 + 16))(&g_1423a1c58, a2) /* likely */;
    return a3->f0x28_64 != 0;
}
