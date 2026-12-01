/* sub_140d92670 @ 0x140d92670
 * 317 bytes, 16 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d926a6 (indirect)
 *   0x140d926d1 (indirect)
 *   0x140d926e5 sub_140d9a410
 *   0x140d926f9 sub_1403ab3f0
 *   0x140d92724 sub_140396550
 *   0x140d92739 sub_140324820
 *   0x140d92765 (indirect)
 *   0x140d9279d sub_140da13d0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e328c0 u"UAkDevice::PlayGlobalSound - Sound %s isn't loaded "
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d92670(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d92670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92670_1) == 48, "");

struct s_140d92670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d9a410_0 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92670_32) == 116, "");

struct s_140d9a410_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d92670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92670_33) == 1888, "");

// 0x140d92670 sub_140d92670 (317 bytes)
// likely: that there is no result (heuristic)
void sub_140d92670(uint64_t a1, struct s_140d92670_1 *a2)
{
    void *v1, *v3, *v4, *v8;
    uint64_t v2, v6, v9;
    struct s_140d92670_32 *v5;
    struct s_140d92670_33 *v7;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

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
    v5 = (struct s_140d92670_32 *)shadow_1;
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_140d9a410(v5->f0x60_64) == 0) {
        sub_1403ab3f0(v5, &local_18, 0);
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkDevice::PlayGlobalSound - Sound %s isn't loaded ", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v6 = local_18;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        return;
    }
    v7 = *(ptr_u *)&g_1424fb810;
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)v7->f0x758_64;
    if (v8 == NULL) {
        return;
    }
    if (VCALL(v8, 86)(v8) /* likely */ == 0) {
        return;
    }
    if (v5->f0x70_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = v5->f0x68_64;
        if (v9 == 0) {
            return;
        }
    }
    sub_140da13d0(__noarg, v9, 2, 0, 0, 0);
    return;
}
