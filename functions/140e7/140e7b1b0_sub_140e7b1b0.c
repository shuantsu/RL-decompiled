/* sub_140e7b1b0 @ 0x140e7b1b0
 * 246 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7b1f3 (indirect)
 *   0x140e7b21e (indirect)
 *   0x140e7b220 sub_1403e2120
 *   0x140e7b235 wcslen (import)
 *   0x140e7b25d sub_140324c10
 *   0x140e7b275 memcpy (import)
 *   0x140e7b283 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7b1b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7b1b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7b1b0_1) == 48, "");

// 0x140e7b1b0 sub_140e7b1b0 (246 bytes)
// likely: that there is no result (heuristic)
void sub_140e7b1b0(uint64_t a1, struct s_140e7b1b0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2, v6, v7;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (void *)sub_1403e2120();
    if (v5 == NULL || *(uint16_u *)v5 == 0) {
        v6 = 0;
    } else {
        v6 = (uint32_t)(wcslen(v5) /* likely */ + 1);
    }
    local_18 = 0;
    local_10 = v6;
    local_c = v6;
    if ((int32_t)v6 < 1) {
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
    }
    if ((uint32_t)v6 != 0) {
        memcpy(v7, v5, (int64_t)(int32_t)v6 << 1) /* likely */;
    }
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    *(uint32_u *)a3 = 0xffffffff;
    return;
}
