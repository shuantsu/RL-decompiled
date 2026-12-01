/* sub_140e01520 @ 0x140e01520
 * 368 bytes, 13 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e01560 (indirect)
 *   0x140e01592 (indirect)
 *   0x140e015d0 (indirect)
 *   0x140e015ea sub_1403963c0
 *   0x140e015fe sub_140e34490
 *   0x140e01626 sub_1403ab3f0
 *   0x140e0164b sub_1403963c0
 *   0x140e01660 sub_140324820
 *   0x140e01675 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5c720 u"UJSONSerializer_X::DecodeObject: Object Target is null"
 *   0x141e5c790 u"UJSONSerializer_X::DecodeObject() Failed: Object=%s\nJson:\n%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e01520(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e01520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01520_1) == 48, "");

struct s_140e01520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01520_32) == 88, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e01520 sub_140e01520 (368 bytes)
// likely: that there is no result (heuristic)
void sub_140e01520(uint64_t a1, struct s_140e01520_1 *a2)
{
    void *v1, *v3, *v7, *v8;
    uint64_t v2, v4, v5, v6, v11, v12, v13;
    struct s_140e01520_32 *v9;
    uint32_t v10;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = v5 != 0 ? v5 : (uint64_t)&local_28;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (struct s_140e01520_32 *)shadow_1;
    if (v9 != NULL) {
        v10 = (uint32_t)sub_140e34490(v9->f0x50_64, v9, v6, 0);
        if (v10 == 0) {
            if (*(uint32_u *)(v6 + 8) == v10) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v6;
            }
            sub_1403ab3f0(v9, &local_18, 0);
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UJSONSerializer_X::DecodeObject() Failed: Object=%s\nJson:\n%s", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, v11) /* likely */;
            *(uint64_u *)local_10 = 0;
            v12 = local_18;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UJSONSerializer_X::DecodeObject: Object Target is null") /* likely */;
    }
    local_20 = 0;
    v13 = local_28;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
