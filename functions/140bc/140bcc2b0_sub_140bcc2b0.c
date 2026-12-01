/* sub_140bcc2b0 @ 0x140bcc2b0
 * 317 bytes, 11 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcc2fa (indirect)
 *   0x140bcc31e (indirect)
 *   0x140bcc349 (indirect)
 *   0x140bcc374 sub_140324c10
 *   0x140bcc391 memcpy (import)
 *   0x140bcc3ac sub_1402d5650
 *   0x140bcc3bf sub_140324820
 *   0x140bcc3d2 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcc2b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcc2b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcc2b0_1) == 48, "");

// 0x140bcc2b0 sub_140bcc2b0 (317 bytes)
// likely: that there is no result (heuristic)
void sub_140bcc2b0(void *a1, struct s_140bcc2b0_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v10, v11, v12;
    int32_t v8, v9;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = shadow_1;
    shadow_0 = (uint64_t)&local_38;
    local_38 = 0;
    v8 = *(uint32_u *)local_40;
    *(uint32_u *)local_30 = v8;
    *(uint32_u *)&local_30[4] = v8;
    if (v8 < 1) {
        v9 = v8;
        v10 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_38 = v10;
        v9 = *(uint32_u *)local_30;
    }
    if (v9 != 0) {
        memcpy(v10, local_48, (int64_t)v9 << 1) /* likely */;
    }
    local_28 = v7;
    sub_1402d5650(a1 + 192, &shadow_0, &local_38, 0);
    *(uint64_u *)local_30 = 0;
    v11 = local_38;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v12 = local_48;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
