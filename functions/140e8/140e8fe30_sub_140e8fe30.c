/* sub_140e8fe30 @ 0x140e8fe30
 * 347 bytes, 12 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8fe75 (indirect)
 *   0x140e8fea1 (indirect)
 *   0x140e8fed9 (indirect)
 *   0x140e8ff0a sub_140324c10
 *   0x140e8ff2c memcpy (import)
 *   0x140e8ff4f (indirect)
 *   0x140e8ff5b sub_140324820
 *   0x140e8ff70 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8fe30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8fe30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8fe30_1) == 48, "");

// 0x140e8fe30 sub_140e8fe30 (347 bytes)
// likely: that there is no result (heuristic)
void sub_140e8fe30(uint64_t a1, struct s_140e8fe30_1 *a2)
{
    void *v1, *v3, *v6, *v7, *v12;
    uint64_t v2, v4, v10, v11, v13;
    bool v5;
    uint32_t v8;
    int32_t v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = shadow_1 != 0;
    shadow_1 = v5;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 != 65) {
        v8 = v5;
    } else {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v8 = shadow_1;
    }
    if (v8 == 0) {
        v9 = *(uint32_u *)local_20;
        local_18 = 0;
        local_10 = v9;
        local_c = v9;
        if (v9 < 1) {
            v10 = 0;
            v11 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            local_18 = v10;
            v11 = v10;
        }
        if (v9 != 0) {
            memcpy(v10, local_28, (int64_t)v9 << 1) /* likely */;
        }
        v12 = *(ptr_u *)&g_1423b8e88;
        VCALL(v12, 6)(v12, v9 != 0 ? v10 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    *(uint64_u *)local_20 = 0;
    v13 = local_28;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
