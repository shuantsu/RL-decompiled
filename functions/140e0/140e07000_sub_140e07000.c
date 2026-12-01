/* sub_140e07000 @ 0x140e07000
 * 286 bytes, 10 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e07046 (indirect)
 *   0x140e0707f (indirect)
 *   0x140e07094 sub_14039caf0
 *   0x140e070a8 sub_140396ec0
 *   0x140e070b9 sub_140e37490
 *   0x140e070d1 sub_140324820
 *   0x140e07108 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50488 u"BeaconPort="
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffca4 g_1424ffca4 read 4
 * interface:
 *   signature: void sub_140e07000(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e07000_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07000_2) == 16, "");

struct s_140e07000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07000_1) == 48, "");

// 0x140e07000 sub_140e07000 (286 bytes)
// likely: that there is no result (heuristic)
void sub_140e07000(uint64_t a1, struct s_140e07000_1 *a2, struct s_140e07000_2 *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v7, v8;
    bool v3;
    uint32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = shadow_1 != 0;
    shadow_1 = v3;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 != 65) {
        v6 = v3;
    } else {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v6 = shadow_1;
    }
    shadow_2 = *(uint32_u *)&g_1424ffca4 + 1000;
    sub_140396ec0(sub_14039caf0(), u"BeaconPort=", &shadow_2);
    sub_140e37490(&local_18, (uint16_t)shadow_2, v6);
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
