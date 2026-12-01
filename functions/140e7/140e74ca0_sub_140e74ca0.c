/* sub_140e74ca0 @ 0x140e74ca0
 * 339 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e74ce7 (indirect)
 *   0x140e74d0f sub_140324c10
 *   0x140e74d30 memcpy (import)
 *   0x140e74d3f sub_1403c4d50
 *   0x140e74d77 sub_140395780
 *   0x140e74d90 sub_140324820
 *   0x140e74daa sub_140324820
 *   0x140e74dd8 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e7cd10 u"CertifiedStat"
 *   0x141e7cd30 u"Description"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e74ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e74ca0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74ca0_2) == 16, "");

struct s_140e74ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74ca0_0) == 60, "");

struct s_140e74ca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e74ca0_1) == 48, "");

// 0x140e74ca0 sub_140e74ca0 (339 bytes)
// likely: that there is no result (heuristic)
void sub_140e74ca0(struct s_140e74ca0_0 *a1, struct s_140e74ca0_1 *a2, struct s_140e74ca0_2 *a3)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v6, v7, v8;
    int32_t v5;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_28);
        v3 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v4;
        v5 = *(uint32_u *)local_20;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_20;
        }
    }
    shadow_0 = 2;
    sub_140395780(&local_18, v3 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"Description", u"CertifiedStat", 0, 0);
    shadow_0 = 3;
    *(uint64_u *)local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_28 = 0;
    }
    if ((void *)a3 == &local_18) {
        v7 = local_18;
    } else {
        v8 = a3->f0x0_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        a3->f0x0_64 = local_18;
        local_18 = 0;
        a3->f0x8_32 = *(uint32_u *)local_10;
        a3->f0xc_32 = *(uint32_u *)&local_10[4];
        v7 = 0;
    }
    *(uint64_u *)local_10 = 0;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
