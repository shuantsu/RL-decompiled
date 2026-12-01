/* sub_140d93be0 @ 0x140d93be0
 * 418 bytes, 17 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d93c2a (indirect)
 *   0x140d93c55 (indirect)
 *   0x140d93c88 (indirect)
 *   0x140d93c9b sub_140d9a410
 *   0x140d93caf sub_1403ab3f0
 *   0x140d93cda sub_140396550
 *   0x140d93cef sub_140324820
 *   0x140d93d3d unsigned int AK::SoundEngine::PostEvent(wchar_t const*, uint64_t, unsigned int, void (*)(enum AkCallbackType, struct AkCallbackInfo*), void*, unsigned int, struct AkExternalSourceInfo*, unsigned int)
 *   0x140d93d66 sub_140396550
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e30590 u"PostEventInternal: ObjID=%d Event=%s, PlayingID=%d"
 *   0x141e32930 u"UAkMusicDevice::Play - Sound %s isn't loaded "
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140d93be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d93be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93be0_1) == 48, "");

struct s_140d93be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d9a410_0 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93be0_32) == 116, "");

struct s_140d93be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d93be0_33) == 1888, "");

struct s_140d9a410_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d93be0 sub_140d93be0 (418 bytes)
// likely: that there is no result (heuristic)
void sub_140d93be0(uint64_t a1, struct s_140d93be0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v8;
    uint8_t v2;
    struct s_140d93be0_32 *v5;
    uint32_t v6, v10;
    struct s_140d93be0_33 *v7;
    uint64_t v9, v11;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140d93be0_32 *)shadow_1;
    if (v5 == NULL) {
        v6 = 0;
        *(uint32_u *)a3 = v6;
        return;
    }
    v7 = *(ptr_u *)&g_1424fb810;
    if (v7 == NULL) {
        v6 = 0;
        *(uint32_u *)a3 = v6;
        return;
    }
    v8 = (void *)v7->f0x758_64;
    if (v8 == NULL) {
        v6 = 0;
        *(uint32_u *)a3 = v6;
        return;
    }
    if (VCALL(v8, 86)(v8) /* likely */ == 0) {
        v6 = 0;
        *(uint32_u *)a3 = v6;
        return;
    }
    if ((uint8_t)sub_140d9a410(v5->f0x60_64) != 0) {
        if (v5->f0x70_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = v5->f0x68_64;
            if (v9 == 0) {
                v6 = 0;
                *(uint32_u *)a3 = v6;
                return;
            }
        }
        if (*(uint8_t *)&g_142510000 == 0) {
            v6 = 0;
        } else {
            v10 = (uint32_t)AK__SoundEngine__PostEvent_h0a8835c6(v9, 1, 773, sub_140d9e840, a1, 0, 0, 0);
            sub_140396550(*(uint64_u *)&g_1422b1420, 1121, u"PostEventInternal: ObjID=%d Event=%s, PlayingID=%d", 1, v9, v10) /* likely */;
            v6 = v10;
        }
    } else {
        sub_1403ab3f0(v5, &local_18, 0);
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkMusicDevice::Play - Sound %s isn't loaded ", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_10 = 0;
        v11 = local_18;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        v6 = 0;
    }
    *(uint32_u *)a3 = v6;
    return;
}
