/* sub_14034d770 @ 0x14034d770
 * 235 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034d7ad (indirect)
 *   0x14034d7d8 (indirect)
 *   0x14034d7ff wcslen (import)
 *   0x14034d825 sub_140324c10
 *   0x14034d846 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034d770(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034d770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d770_1) == 48, "");

struct s_14034d770_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d770_2) == 16, "");

// 0x14034d770 sub_14034d770 (235 bytes)
// likely: that there is no result (heuristic)
void sub_14034d770(uint64_t a1, struct s_14034d770_1 *a2, struct s_14034d770_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v6, v9;
    uint16_t v7;
    int32_t v8, v10;
    uint16_t local_18;
    uint16_t local_16;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = a3->f0x0_64;
    v7 = shadow_1;
    local_18 = v7;
    local_16 = 0;
    if (v6 == (uint64_t)&local_18) {
        return;
    }
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(wcslen(&local_18) /* likely */ + 1);
    }
    a3->f0xc_32 = v8;
    a3->f0x8_32 = v8;
    if (v6 != 0 || v8 >= 1) {
        v9 = sub_140324c10(v6, (uint32_t)(v8 << 1), 8) /* likely */;
        a3->f0x0_64 = v9;
    } else {
        v9 = 0;
    }
    v10 = a3->f0x8_32;
    if (v10 != 0) {
        memcpy(v9, &local_18, (int64_t)v10 << 1) /* likely */;
    }
    return;
}
