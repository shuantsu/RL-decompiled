/* sub_140d09c40 @ 0x140d09c40
 * 422 bytes, 15 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d09c89 (indirect)
 *   0x140d09cbe (indirect)
 *   0x140d09cda (indirect)
 *   0x140d09d1b (indirect)
 *   0x140d09d44 (indirect)
 *   0x140d09d66 sub_140396550
 *   0x140d09da4 sub_140324820
 *   0x140d09dc7 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0f9b0 u"GetRecognitionResults(%d,Array) returned 0x%08X"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d09c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d09c40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09c40_1) == 48, "");

struct s_140d09c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[8];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09c40_0) == 937, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d09c40 sub_140d09c40 (422 bytes)
// likely: that there is no result (heuristic)
void sub_140d09c40(struct s_140d09c40_0 *a1, struct s_140d09c40_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v10, *v17;
    uint64_t v2, v4, v6, v11, v14, v15, v16, v18, v19;
    uint32_t v9, v12;
    int32_t v13;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if ((a1->f0x3a8_8 & 1) == 0) {
        v9 = 0x80004005;
    } else {
        v10 = (void *)a1->f0x398_64;
        if (v10 == NULL) {
            v9 = 0x80004005;
        } else {
            v11 = shadow_0;
            v12 = (uint32_t)VCALL(v10, 20)(v10, v11, v6 != 0 ? v6 : (uint64_t)&local_28) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"GetRecognitionResults(%d,Array) returned 0x%08X", v11, v12) /* likely */;
            v9 = v12;
        }
    }
    *(uint32_u *)a3 = v9 == 0;
    v13 = *(uint32_u *)local_20;
    if (v13 >= 1) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = v14 + local_28;
            *(uint64_u *)(v16 + 16) = 0;
            v17 = (void *)(v16 + 8);
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            v14 = v14 + 32;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v19 = local_28;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
