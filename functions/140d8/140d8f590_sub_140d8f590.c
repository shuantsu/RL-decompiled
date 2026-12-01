/* sub_140d8f590 @ 0x140d8f590
 * 388 bytes, 14 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8f5ce (indirect)
 *   0x140d8f5d0 sub_14039fd60
 *   0x140d8f5dc sub_1403a3580
 *   0x140d8f603 sub_140398300
 *   0x140d8f618 sub_140324820
 *   0x140d8f630 sub_140da6880
 *   0x140d8f643 sub_1403bd850
 *   0x140d8f65f sub_140324820
 *   0x140d8f686 sub_1403a6150
 *   0x140d8f68e sub_140da6880
 *   0x140d8f696 sub_1403ada40
 *   0x140d8f6c5 sub_1403b9410
 *   0x140d8f6e0 sub_140396550
 *   0x140d8f6f5 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e2f870 u"AkSoundBanksInfo_%s"
 *   0x141e2f8a0 u"UAkSoundBanksInfo::StaticLoad() Only works with editor and w..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d8f590(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8f590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8f590_1) == 48, "");

struct s_140d8f590_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8f590_32) == 12, "");

struct s_140d8f590_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8f590_33) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d8f590 sub_140d8f590 (388 bytes)
// likely: that there is no result (heuristic)
void sub_140d8f590(uint64_t a1, struct s_140d8f590_1 *a2, void *a3)
{
    void *v1, *v2, *v7;
    uint64_t v3, v5, v6, v8, v9, v12, v13;
    struct s_140d8f590_32 *v4;
    struct s_1403b9410_0 *v10;
    struct s_1403b9410_1 *v11;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = sub_14039fd60();
    v4 = (struct s_140d8f590_32 *)sub_1403a3580(&local_18, (uint32_t)v3);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    sub_140398300(&local_28, u"AkSoundBanksInfo_%s", v5) /* likely */;
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_18 = 0;
    }
    v7 = (void *)(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0);
    v8 = sub_1403bd850(sub_140da6880(), 0, v7, 1);
    if (v8 == 0) {
        v9 = *(uint64_u *)sub_1403a6150(shadow_1, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, 1);
        v10 = (struct s_1403b9410_0 *)sub_140da6880();
        v11 = (struct s_1403b9410_1 *)sub_1403ada40();
        v8 = sub_1403b9410(v10, v11, v9, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"UAkSoundBanksInfo::StaticLoad() Only works with editor and wwise enabled") /* likely */;
        *(uint64_u *)local_20 = 0;
        v12 = local_28;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    } else {
        *(uint64_u *)local_20 = 0;
        v13 = local_28;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    }
    *(uint64_u *)a3 = v8;
    return;
}
