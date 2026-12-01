/* sub_140d93d90 @ 0x140d93d90
 * 213 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d93dc4 (indirect)
 *   0x140d93def (indirect)
 *   0x140d93e16 (indirect)
 *   0x140d93e5a sub_140da13d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d93d90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d93d90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93d90_1) == 48, "");

struct s_140d93d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93d90_32) == 132, "");

struct s_140d93d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93d90_33) == 1888, "");

// 0x140d93d90 sub_140d93d90 (213 bytes)
// likely: that there is no result (heuristic)
void sub_140d93d90(uint64_t a1, struct s_140d93d90_1 *a2)
{
    void *v1, *v3, *v4, *v8;
    uint64_t v2, v5, v9;
    struct s_140d93d90_32 *v6;
    struct s_140d93d90_33 *v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = (struct s_140d93d90_32 *)shadow_1;
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)&g_1424fb810;
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)v7->f0x758_64;
    if (v8 == NULL) {
        return;
    }
    if (VCALL(v8, 86)(v8) /* likely */ == 0) {
        return;
    }
    if (v6->f0x80_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = v6->f0x78_64;
        if (v9 == 0) {
            return;
        }
    }
    sub_140da13d0(__noarg, v9, 1, 0, 0, 0);
    return;
}
