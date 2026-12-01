/* sub_140d09df0 @ 0x140d09df0
 * 262 bytes, 6 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d09e31 (indirect)
 *   0x140d09e58 (indirect)
 *   0x140d09e83 (indirect)
 *   0x140d09eb1 (indirect)
 *   0x140d09ed7 sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0fa10 u"SelectVocabulary(%d,%d) returned 0x%08X"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d09df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d09df0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09df0_1) == 48, "");

struct s_140d09df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[8];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09df0_0) == 937, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d09df0 sub_140d09df0 (262 bytes)
// likely: that there is no result (heuristic)
void sub_140d09df0(struct s_140d09df0_0 *a1, struct s_140d09df0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v11;
    uint64_t v2, v3, v5, v8, v12;
    uint32_t v9, v10, v13;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = shadow_1;
    if ((a1->f0x3a8_8 & 1) == 0) {
        v10 = 0x80004005;
    } else {
        v11 = (void *)a1->f0x398_64;
        if (v11 == NULL) {
            v10 = 0x80004005;
        } else {
            v12 = shadow_0;
            v13 = (uint32_t)VCALL(v11, 16)(v11, v12, v9) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SelectVocabulary(%d,%d) returned 0x%08X", v12, v9, v13) /* likely */;
            v10 = v13;
        }
    }
    *(uint32_u *)a3 = v10 == 0;
    return;
}
