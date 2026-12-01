/* sub_140e04f30 @ 0x140e04f30
 * 205 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e04f5e (indirect)
 *   0x140e04f8c RegOpenKeyExW (import)
 *   0x140e04fc4 RegQueryValueExW (import)
 *   0x140e04fe1 sub_1403963c0
 *   0x140e04feb RegCloseKey (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e54318 u"System\\GameConfigStore"
 *   0x141e54348 u"GameDVR_Enabled"
 *   0x141e54370 u"Failed to query GameDVR feature [size was %d]"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e04f30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e04f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e04f30_1) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e04f30 sub_140e04f30 (205 bytes)
// likely: that there is no result (heuristic)
void sub_140e04f30(uint64_t a1, struct s_140e04f30_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    shadow_1 = 0;
    shadow_3 = 0;
    if ((uint32_t)RegOpenKeyExW(0xffffffff80000001, u"System\\GameConfigStore", 0, 0x20019, &shadow_3) /* likely */ == 0) {
        v4 = shadow_3;
        shadow_2 = 4;
        if ((uint32_t)RegQueryValueExW(v4, u"GameDVR_Enabled", 0, 0, &shadow_1, &shadow_2) /* likely */ != 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to query GameDVR feature [size was %d]", shadow_2) /* likely */;
        }
        RegCloseKey(shadow_3) /* likely */;
    }
    *(uint32_u *)a3 = shadow_1;
    return;
}
