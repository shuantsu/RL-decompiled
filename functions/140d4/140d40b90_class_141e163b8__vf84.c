/* class_141e163b8::vf84 @ 0x140d40b90
 * name: class_141e163b8::vf84 (vtable); C name class_141e163b8__vf84
 * 392 bytes, 20 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d40bc2 SteamInternal_ContextInit (import)
 *   0x140d40c72 sub_1403c4d50
 *   0x140d40c9a SteamInternal_ContextInit (import)
 *   0x140d40cb5 (indirect)
 *   0x140d40ccf sub_1403963c0
 *   0x140d40ce4 sub_140324820
 *   0x140d40cfd sub_1403963c0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e11970 u"Attempting to set a controller layout for an invalid LocalPl..."
 *   0x141e11a10 u"Attempting to set an invalid controller layout (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142382370 g_142382370 arg
 *   0x14250bb98 g_14250bb98 read|addr|indexed 8
 *   0x14250dd10 g_14250dd10 read 8
 *   0x14250df30 g_14250df30 read|addr|indexed 8
 *   0x14250df38 g_14250df38 read|addr|indexed 4
 *   0x14250e1b0 g_14250e1b0 read 8
 *   0x14250e1e8 g_14250e1e8 addr|arg
 *   0x14250e1f0 g_14250e1f0 read 8
 *   0x14250e1f8 g_14250e1f8 read 8
 * class: class_141e163b8 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141e163b8 vtable_141e163b8 [code]
 * interface:
 *   signature: void class_141e163b8__vf84(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d40b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40b90_32) == 104, "");

struct s_140d40b90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40b90_33) == 12, "");

struct s_140d40b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40b90_34) == 104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d40b90 class_141e163b8__vf84 (392 bytes)
// likely: that there is no result (heuristic)
void class_141e163b8__vf84(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v9, v13, v14;
    int32_t v3, v7;
    uint32_t v5, v11;
    void *v6, *v8, *v10;
    struct s_140d40b90_33 *v12;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint64_u *)&g_14250dd10 == 0) {
        return;
    }
    shadow_3 = a3;
    if (*(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96) == 0) {
        return;
    }
    v1 = shadow_3;
    if (v1 == 0) {
        return;
    }
    if (a2 > 3) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to set a controller layout for an invalid LocalPlayer (ID: %d)", a2) /* likely */;
    } else {
        v2 = (int64_t)(int32_t)a2 << 4;
        if (*(uint32_u *)(g_14250df38 + v2) != 1) {
            return;
        }
        v3 = *(uint64_u *)&g_14250e1f8;
        if (v3 != 0) {
            v4 = *(uint64_u *)&g_14250e1f0;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)&g_14250e1e8 : 0) | v4) + ((((int64_t)v3 - 1) & (int32_t)v1) << 2));
            v6 = *(ptr_u *)&g_14250e1b0;
            v7 = v5;
            while (v7 != -1) {
                v8 = v6 + (int64_t)v7 * 20;
                if (*(uint64_u *)v8 != v1) goto continue_140d40c60;
                v9 = v8 == NULL ? 0 : (uint64_t)v8 + 8;
                if (v9 == 0) break;
                v10 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370, v8, v6, &g_14250e1e8) /* likely */ + 96);
                VCALL(v10, 6)(v10, *(uint64_u *)(g_14250df30 + v2), *(uint64_u *)(g_14250bb98 + ((int64_t)*(int32_u *)v9 << 3))) /* likely */;
                return;
            continue_140d40c60:
                v11 = *(uint32_u *)(v8 + 12);
                v7 = v11;
            }
        }
        v12 = (struct s_140d40b90_33 *)sub_1403c4d50(&shadow_3, &local_18);
        if (v12->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to set an invalid controller layout (%s)", v13) /* likely */;
        local_10 = 0;
        v14 = local_18;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
    }
    return;
}
