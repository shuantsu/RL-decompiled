/* sub_1403560a0 @ 0x1403560a0
 * 221 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403560e7 (indirect)
 *   0x140356112 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403560a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403560a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403560a0_1) == 48, "");

struct s_1403560a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403560a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403560a0_0) == 72, "");

struct s_1403560a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403560a0_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403560a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403560a0_32) == 88, "");

struct s_1403560a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403560a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403560a0_33) == 136, "");

// 0x1403560a0 sub_1403560a0 (221 bytes)
// likely: that there is no result (heuristic)
void sub_1403560a0(struct s_1403560a0_0 *a1, struct s_1403560a0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v8;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_1403560a0_32 *v7;
    struct s_1403560a0_33 *v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    *(uint64_u *)a3 = 0;
    v7 = (struct s_1403560a0_32 *)a1->f0x40_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)shadow_0;
    do {
        if (v8 == NULL) {
            *(ptr_u *)a3 = v7;
            return;
        }
        v9 = (struct s_1403560a0_33 *)v7->f0x50_64;
        if (v9 == NULL) goto continue_b9;
        while (v9 != v8) {
            v9 = (struct s_1403560a0_33 *)v9->f0x80_64;
            if (v9 == NULL) goto continue_b9;
        }
        *(ptr_u *)a3 = v7;
        return;
    continue_b9:
        v7 = (struct s_1403560a0_32 *)v7->f0x40_64;
    } while (v7 != NULL);
    return;
}
