/* sub_140d09a60 @ 0x140d09a60
 * 236 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d09aa9 (indirect)
 *   0x140d09ad4 (indirect)
 *   0x140d09afa (indirect)
 *   0x140d09b1c sub_140396550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0f8f0 u"StartSpeechRecognition(%d) returned 0x%08X"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d09a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d09a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09a60_1) == 48, "");

struct s_140d09a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint8_t _pad_0x3a0[8];
    uint8_t f0x3a8_8;
    uint8_t _pad_0x3a9[783];
    uint32_t f0x6b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d09a60_0) == 1724, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d09a60 sub_140d09a60 (236 bytes)
// likely: that there is no result (heuristic)
void sub_140d09a60(struct s_140d09a60_0 *a1, struct s_140d09a60_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v8;
    uint64_t v2, v6, v9;
    uint8_t v3;
    uint32_t v7, v10;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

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
    if ((a1->f0x3a8_8 & 1) == 0) {
        v7 = 0x80004005;
    } else {
        v8 = (void *)a1->f0x398_64;
        if (v8 == NULL) {
            v7 = 0x80004005;
        } else {
            v9 = shadow_0;
            v10 = (uint32_t)VCALL(v8, 17)(v8, v9) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"StartSpeechRecognition(%d) returned 0x%08X", v9, v10) /* likely */;
            if (v10 != 0) {
                v7 = v10;
            } else {
                a1->f0x6b8_32 = a1->f0x6b8_32 | 4;
                v7 = v10;
            }
        }
    }
    *(uint32_u *)a3 = v7 == 0;
    return;
}
