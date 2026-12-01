/* sub_140d59350 @ 0x140d59350
 * 202 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d59388 (indirect)
 *   0x140d593b3 (indirect)
 *   0x140d593cc sub_140d6f690
 *   0x140d593f8 sub_140396550
 *   0x140d59409 EOS_UI_PromptVoiceTerms (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e249d0 u"Request EOS to show voice agreement for player %i"
 *   0x141e2a148 "VoiceReporting_RocketLeague"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d59350(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d59350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d59350_1) == 48, "");

struct s_140d59350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64;
    uint8_t _pad_0x3f0[160];
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d59350_0) == 1176, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d59350 sub_140d59350 (202 bytes)
// likely: that there is no result (heuristic)
void sub_140d59350(struct s_140d59350_0 *a1, struct s_140d59350_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v8, v9;
    uint8_t v7;
    struct s_140396550_0 *v10;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_0;
    v8 = a1->f0x3e8_64;
    local_28 = 1;
    v9 = sub_140d6f690(v8, v7);
    v10 = *(ptr_u *)&g_1422b1420;
    local_20 = v9;
    local_18 = (uint64_t)"VoiceReporting_RocketLeague";
    sub_140396550(v10, 849, u"Request EOS to show voice agreement for player %i", v7) /* likely */;
    EOS_UI_PromptVoiceTerms(a1->f0x490_64, &local_28) /* likely */;
    return;
}
