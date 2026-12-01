/* sub_140b04fc0 @ 0x140b04fc0
 * 144 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b04ffe (indirect)
 *   0x140b0503a (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * interface:
 *   signature: void sub_140b04fc0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b04fc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b04fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b04fc0_0) == 652, "");

struct s_140b04fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b04fc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b04fc0_32) == 16, "");

// 0x140b04fc0 sub_140b04fc0 (144 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140b04fc0(struct s_140b04fc0_0 *a1, int32_t a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;
    struct s_140b04fc0_32 *v3;

    if (a2 < 0) {
        return;
    }
    if (a2 >= (int32_t)a1->f0x288_32) {
        return;
    }
    v1 = a2;
    v2 = *(ptr_u *)(a1->f0x280_64 + (v1 << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140b04fc0_32 *)VCALL(v2, 1)(v2, v1) /* likely */;
    if (v3 == NULL) {
        return;
    }
    while ((void *)v3 != &g_1422fb2a8) {
        v3 = (struct s_140b04fc0_32 *)v3->f0x8_64;
        if (v3 == NULL) {
            return;
        }
    }
    VCALL(v2, 62)(v2, a3, a4) /* likely */;
    return;
}
