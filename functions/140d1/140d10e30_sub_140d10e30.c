/* sub_140d10e30 @ 0x140d10e30
 * 277 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d10e77 (indirect)
 *   0x140d10ea2 (indirect)
 *   0x140d10eb9 SteamInternal_ContextInit (import)
 *   0x140d10edb sub_1403963c0
 *   0x140d10f08 sub_1403963c0
 *   0x140d10f16 SteamInternal_ContextInit (import)
 *   0x140d10f27 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e11820 u"Attempting to display key bindings for an invalid controller..."
 *   0x141e118b0 u"Attempting to display key bindings for a LocalPlayer that do..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142382370 g_142382370 arg
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd10 g_14250dd10 read 8
 *   0x14250df30 g_14250df30 read|addr|indexed 8
 * interface:
 *   signature: void sub_140d10e30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d10e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10e30_1) == 48, "");

struct s_140d10e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10e30_32) == 104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d10e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d10e30_33) == 104, "");

// 0x140d10e30 sub_140d10e30 (277 bytes)
// likely: that there is no result (heuristic)
void sub_140d10e30(uint64_t a1, struct s_140d10e30_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v9;
    uint64_t v2, v5, v8;
    int32_t v6;
    uint32_t v7;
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
    v6 = shadow_1;
    if (*(uint64_u *)&g_14250dd10 == 0) {
        v7 = 0;
        *(uint32_u *)a3 = v7;
        return;
    }
    if (*(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96) == 0) {
        v7 = 0;
        *(uint32_u *)a3 = v7;
        return;
    }
    if (v6 < 4) {
        v8 = ((int64_t)v6 << 4) + (uint64_t)g_14250df30;
        if (*(uint64_u *)v8 != 0) {
            v9 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
            v7 = (uint8_t)VCALL(v9, 4)(v9, *(uint64_u *)v8) /* likely */;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to display key bindings for a LocalPlayer that doesn't have a registered controller") /* likely */;
            v7 = 0;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to display key bindings for an invalid controller (ID: %d)", (uint32_t)v6) /* likely */;
        v7 = 0;
    }
    *(uint32_u *)a3 = v7;
    return;
}
