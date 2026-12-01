/* sub_140ede6c0 @ 0x140ede6c0
 * 418 bytes, 16 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ede6d2 sub_140f52c10
 *   0x140ede6dc sub_1403378d0
 *   0x140ede6e4 sub_140f002b0
 *   0x140ede70f sub_140324c10
 *   0x140ede72e memcpy (import)
 *   0x140ede756 sub_140396550
 *   0x140ede76b (indirect)
 *   0x140ede788 sub_140396550
 *   0x140ede798 (indirect)
 *   0x140ede7b5 sub_140396550
 *   0x140ede7c5 (indirect)
 *   0x140ede7db (indirect)
 *   0x140ede7ee (indirect)
 *   0x140ede822 sub_140396550
 *   0x140ede834 (indirect)
 *   0x140ede849 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ef0600 u"ControllerURL must be specified in RLBot.ini."
 *   0x141ef0660 u"Socket SetNonBlocking() failed"
 *   0x141ef06a0 u"Socket SetNoDelay() failed"
 *   0x141ef06e0 u"Unable to begin connection to %s. Error code=%d Message=%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i64@rax sub_140ede6c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee6f60_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ede6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede6c0_32) == 108, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140ede6c0 sub_140ede6c0 (418 bytes)
// likely: the result (heuristic)
uint64_t sub_140ede6c0(uint64_t a1, void *a2)
{
    struct s_140ede6c0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v6, v11;
    void *v5, *v7, *v9, *v10;
    uint32_t v8;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_1403378d0(sub_140f52c10(), 0);
    v1 = (struct s_140ede6c0_32 *)sub_140f002b0();
    v2 = v1->f0x68_32;
    local_18 = 0;
    *(uint32_u *)local_10 = v2;
    *(uint32_u *)&local_10[4] = v2;
    if (v2 < 1) {
        v3 = (uint32_t)v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_18 = v4;
        v3 = *(uint32_u *)local_10;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v1->f0x60_64, (int64_t)(int32_t)v3 << 1) /* likely */;
        v3 = *(uint32_u *)local_10;
    }
    if (((uint32_t)v3 == 0 ? 0 : (uint32_t)(v3 - 1)) != 0) {
        if ((uint32_t)VCALL(a2, 19)(a2, 1) /* likely */ == 0) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Socket SetNonBlocking() failed") /* likely */;
        }
        if ((uint32_t)VCALL(a2, 22)(a2, 1) /* likely */ == 0) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Socket SetNoDelay() failed") /* likely */;
        }
        if ((uint32_t)VCALL(a2, 4)(a2, &local_18) /* likely */ == 0) {
            v5 = *(ptr_u *)&g_14250ade0;
            v6 = VCALL(v5, 18)(v5, 0xffffffff) /* likely */;
            v7 = *(ptr_u *)&g_14250ade0;
            v8 = (uint32_t)VCALL(v7, 19)(v7) /* likely */;
            sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Unable to begin connection to %s. Error code=%d Message=%s)", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, v8, v6) /* likely */;
            v9 = *(ptr_u *)&g_14250ade0;
            VCALL(v9, 9)(v9, a2) /* likely */;
            a2 = NULL;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"ControllerURL must be specified in RLBot.ini.") /* likely */;
        v10 = *(ptr_u *)&g_14250ade0;
        VCALL(v10, 9)(v10, a2) /* likely */;
        a2 = NULL;
    }
    *(uint64_u *)local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return (uint64_t)a2;
}
