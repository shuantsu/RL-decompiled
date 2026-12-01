/* sub_140e96af0 @ 0x140e96af0
 * 187 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e96b2c (indirect)
 *   0x140e96b57 (indirect)
 *   0x140e96b7b sub_140efb9c0
 *   0x140e96b94 sub_140efb8b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e96af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e96af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96af0_1) == 48, "");

struct s_140e96af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1272];
    uint64_t f0x4f8_64;
    uint8_t _pad_0x500[32];
    uint64_t f0x520_64;
    uint8_t _pad_0x528[416];
    uint64_t f0x6c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96af0_0) == 1744, "");

struct s_140e96af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96af0_32) == 92, "");

struct s_140e96af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e96af0_33) == 92, "");

// 0x140e96af0 sub_140e96af0 (187 bytes)
// likely: that there is no result (heuristic)
void sub_140e96af0(struct s_140e96af0_0 *a1, struct s_140e96af0_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v7, v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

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
    if (v7 != a1->f0x6c8_64) {
        v8 = a1->f0x520_64;
        a1->f0x6c8_64 = v7;
        *(uint32_u *)(sub_140efb9c0(a1, v8, 0) + 88) = 0xbf800000;
        *(uint32_u *)(sub_140efb8b0(a1, a1->f0x4f8_64, 0) + 88) = 0xbf800000;
    }
    return;
}
