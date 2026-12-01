/* enum AKRESULT AK::SoundEngine::Query::GetListeners(uint64_t, uint64_t*, unsigned int&) @ 0x140fa0c80
 * name: ?GetListeners@Query@SoundEngine@AK@@YA?AW4AKRESULT@@_KPEA_KAEAI@Z (symbol); C name AK__SoundEngine__Query__GetListeners
 * 192 bytes, 8 blocks, 58 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa0ca1 sub_140fa1b30
 *   0x140fa0cb0 class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fa0ccf sub_141000510
 *   0x140fa0cf4 sub_141000510
 *   0x140fa0d25 sub_140fa1ef0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetListeners(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141000510_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa0c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0c80_32) == 28, "");

struct s_140fa0c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0c80_33) == 24, "");

// 0x140fa0c80 AK__SoundEngine__Query__GetListeners (192 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetListeners(uint64_t a1, void *a2, void *a3)
{
    struct s_141000510_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v9;
    struct s_140fa0c80_33 *v7;
    uint64_t v8;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_140fa1b30(shadow_3);
    v1 = (struct s_141000510_0 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)a3;
        v3 = *(uint32_u *)(sub_141000510(v1) + 24);
        *(uint32_u *)a3 = v3;
        if (a2 == NULL) {
            v4 = v3;
        } else {
            v5 = 0;
            for (;;) {
                v6 = *(uint32_u *)a3;
                if (v5 >= (v6 >= v2 ? v2 : v6)) {
                    v4 = v6;
                    break;
                }
                v7 = (struct s_140fa0c80_33 *)sub_141000510(v1);
                v8 = (uint64_t)v5 << 3;
                *(uint64_u *)(a2 + v8) = *(uint64_u *)(v8 + v7->f0x10_64);
                v5 = v5 + 1;
            }
        }
        v9 = (uint32_t)(v2 < v4) + 1;
    } else {
        v9 = 15;
    }
    sub_140fa1ef0(shadow_3) /* likely */;
    return v9;
}
