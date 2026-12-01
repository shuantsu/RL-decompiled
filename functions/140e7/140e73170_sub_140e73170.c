/* sub_140e73170 @ 0x140e73170
 * 204 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e731b7 (indirect)
 *   0x140e731e2 (indirect)
 *   0x140e731fc sub_1403963c0
 *   0x140e7321a (indirect)
 *   0x140e73225 sub_140efae10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e844b0 u"GetAssetSourcePIDFromProduct was given a NULL product"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e73170(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e73170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73170_1) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e73170 sub_140e73170 (204 bytes)
// likely: that there is no result (heuristic)
void sub_140e73170(uint64_t a1, struct s_140e73170_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v7;
    uint64_t v2, v6, v8;
    uint8_t v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (void *)shadow_1;
    if (v7 != NULL) {
        v8 = VCALL(v7, 78)(v7) /* likely */;
        *(uint32_u *)a3 = (uint32_t)sub_140efae10(a1, (uint32_t)v8);
        return;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"GetAssetSourcePIDFromProduct was given a NULL product") /* likely */;
    *(uint32_u *)a3 = 0xffffffff;
    return;
}
