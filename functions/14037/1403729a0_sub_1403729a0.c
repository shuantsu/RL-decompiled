/* sub_1403729a0 @ 0x1403729a0
 * 307 bytes, 11 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140372a0b sub_140398300
 *   0x140372a2f sub_1403c4d50
 *   0x140372a72 sub_1403963c0
 *   0x140372a89 sub_140324820
 *   0x140372aa2 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b61560 u"      Package %i: Name=(%s) Guid=(%s), LocalGeneration=(%i) ..."
 *   0x141b62648 u"%08X%08X%08X%08X"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1403729a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403729a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403729a0_0) == 108, "");

struct s_1403729a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403729a0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403729a0 sub_1403729a0 (307 bytes)
// likely: that there is no result (heuristic)
void sub_1403729a0(struct s_1403729a0_0 *a1, void *a2)
{
    uint64_t v1, v3, v8, v10, v11, v12;
    uint32_t v2, v4, v5, v6, v7;
    struct s_1403729a0_32 *v9;
    int32_t v13;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x60_64 + v1;
        v4 = *(uint32_u *)(v3 + 36);
        v5 = *(uint32_u *)(v3 + 32);
        v6 = *(uint32_u *)(v3 + 44);
        v7 = *(uint32_u *)(v3 + 40);
        sub_140398300(&local_58, u"%08X%08X%08X%08X", *(uint32_u *)(v3 + 16), *(uint32_u *)(v3 + 20), *(uint32_u *)(v3 + 24), *(uint32_u *)(v3 + 28)) /* likely */;
        v8 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
        v9 = (struct s_1403729a0_32 *)sub_1403c4d50(a1->f0x60_64 + v1, &local_48);
        if (v9->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x0_64;
        }
        sub_1403963c0(shadow_1, u"      Package %i: Name=(%s) Guid=(%s), LocalGeneration=(%i) RemoteGeneration=(%i) BaseIndex=(%i) ObjectCount=(%i)", v2, v10, v8, v7, v6, v5, v4) /* likely */;
        local_40 = 0;
        v11 = local_48;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_48 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v12 = local_58;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_58 = 0;
        }
        v13 = v2 + 1;
        v1 = v1 + 88;
        v2 = v13;
    } while ((int32_t)v2 < (int32_t)a1->f0x68_32);
    return;
}
