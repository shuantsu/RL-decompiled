/* sub_140bcc3f0 @ 0x140bcc3f0
 * 314 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcc42f (indirect)
 *   0x140bcc45a (indirect)
 *   0x140bcc481 sub_1403963c0
 *   0x140bcc4bf sub_140324c10
 *   0x140bcc4e1 memcpy (import)
 *   0x140bcc4ff sub_140be2bc0
 *   0x140bcc514 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d77b20 u"ERROR: Attempted to add an AvatarDownload to the pending ima..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcc3f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcc3f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcc3f0_1) == 48, "");

struct s_140bcc3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcc3f0_32) == 180, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bcc3f0 sub_140bcc3f0 (314 bytes)
// likely: that there is no result (heuristic)
void sub_140bcc3f0(void *a1, struct s_140bcc3f0_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v8, v9;
    struct s_140bcc3f0_32 *v5;
    int32_t v6, v7;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140bcc3f0_32 *)shadow_3;
    v6 = v5->f0xb0_32;
    if ((v6 == 0 ? 0 : v6 - 1) == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"ERROR: Attempted to add an AvatarDownload to the pending images list with an invalid URL! The AvatarDownload needs a URL so it can be found when that URL comes in!") /* likely */;
        return;
    }
    shadow_1 = (uint64_t)&local_28;
    local_28 = 0;
    *(uint32_u *)local_20 = v6;
    *(uint32_u *)&local_20[4] = v6;
    if (v6 < 1) {
        v7 = v6;
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        local_28 = v8;
        v7 = *(uint32_u *)local_20;
    }
    if (v7 != 0) {
        memcpy(v8, v5->f0xa8_64, (int64_t)v7 << 1) /* likely */;
    }
    local_18 = (uint64_t)v5;
    sub_140be2bc0(a1 + 272, &shadow_1, &local_28, 0);
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
