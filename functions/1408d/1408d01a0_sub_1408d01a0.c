/* sub_1408d01a0 @ 0x1408d01a0
 * 254 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d01eb (indirect)
 *   0x1408d0216 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408d01a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d01a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d01a0_1) == 48, "");

struct s_1408d01a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* pointer */
    uint8_t _pad_0x400[56];
    uint64_t f0x438_64;
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d01a0_0) == 1092, "");

// 0x1408d01a0 sub_1408d01a0 (254 bytes)
// likely: that there is no result (heuristic)
void sub_1408d01a0(struct s_1408d01a0_0 *a1, struct s_1408d01a0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v12, *v14;
    uint64_t v2, v6, v7, v8, v10;
    uint8_t v3;
    int32_t v9, v13;
    uint32_t v11, v15;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    *(uint64_u *)shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = *(uint64_u *)shadow_1;
    if (v7 == 0) {
        v8 = 0;
        *(uint64_u *)a3 = v8;
        return;
    }
    v9 = a1->f0x440_32;
    if (v9 == 0) {
        v8 = 0;
        *(uint64_u *)a3 = v8;
        return;
    }
    v10 = a1->f0x438_64;
    v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 1072 : 0) | v10) + ((((int64_t)v9 - 1) & *(int32_u *)shadow_1) << 2));
    if (v11 == -1) {
        v8 = 0;
        *(uint64_u *)a3 = v8;
        return;
    }
    v12 = (void *)a1->f0x3f8_64;
    v13 = v11;
    for (;;) {
        v14 = v12 + (int64_t)v13 * 24;
        if (*(uint64_u *)v14 == v7) break;
        v15 = *(uint32_u *)(v14 + 16);
        if (v15 == -1) {
            v8 = 0;
            *(uint64_u *)a3 = v8;
            return;
        }
        v13 = v15;
    }
    if (v14 == NULL) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)(v14 + 8);
    }
    *(uint64_u *)a3 = v8;
    return;
}
