/* sub_140debd30 @ 0x140debd30
 * 450 bytes, 13 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140debd94 (indirect)
 *   0x140debdbe (indirect)
 *   0x140debde9 (indirect)
 *   0x140debe05 sub_1404a7e30
 *   0x140debe36 sub_14038e7a0
 *   0x140debe4e (indirect)
 *   0x140debe6b sub_14038f780
 *   0x140debe7f sub_140324820
 *   0x140debea4 sub_1402ea820
 *   0x140debec3 sub_140324820
 *   0x140debed0 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e51530 u"Error parsing Json request"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512678 g_142512678 read 8
 * interface:
 *   signature: void sub_140debd30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140debd30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debd30_1) == 48, "");

struct s_140debd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debd30_32) == 128, "");

struct s_140debd30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debd30_33) == 136, "");

struct s_140debd30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debd30_34) == 136, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

// 0x140debd30 sub_140debd30 (450 bytes)
// likely: that there is no result (heuristic)
void sub_140debd30(uint64_t a1, struct s_140debd30_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v11;
    uint64_t v2, v4, v8, v9, v10, v12, v13, v14;
    struct s_140debd30_32 *v7;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_108;
    uint8_t local_100[48];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];
    uint64_t local_38;

    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_128) /* likely */;
    local_118 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_118) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_140debd30_32 *)local_118;
    v8 = v7->f0x50_64;
    local_108 = 0x141bae990;
    sub_1404a7e30(local_100);
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    v9 = *(uint64_u *)(local_108 + 96);
    v10 = ((fn_t)v9)(&local_108, v8, v7, *(uint64_u *)(sub_14038e7a0(local_b8, *(uint32_u *)local_120 != 0 ? local_128 : (uint64_t)&g_141a682c0) + 128)) /* likely */;
    v11 = (void *)local_38;
    if (v11 != NULL) {
        *(uint8_t *)v11 = 0;
        if (local_38 != (uint64_t)local_b8) {
            sub_14038f780();
        }
    }
    local_c8 = 0;
    v12 = local_d0;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    if ((uint32_t)v10 == 0) {
        v13 = sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 128), u"Error parsing Json request", 0xffffffff);
        if (v7->f0x78_64 == 0) {
            v7->f0x78_64 = v13;
        }
    }
    *(uint64_u *)local_120 = 0;
    v14 = local_128;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
