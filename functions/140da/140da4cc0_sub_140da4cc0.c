/* sub_140da4cc0 @ 0x140da4cc0
 * 366 bytes, 17 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da4d27 sub_140396550
 *   0x140da4d33 __security_check_cookie
 *   0x140da4d98 __chkstk
 *   0x140da4e10 enum AKRESULT AK::SoundEngine::SetListenerSpatialization(uint64_t, bool, struct AkChannelConfig, float*)
 *   0x140da4e24 enum AKRESULT AK::SoundEngine::SetListenerSpatialization(uint64_t, bool, struct AkChannelConfig, float*)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e30810 u"SetListenerSpatialization: Player not found in GamePlayers a..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140da4cc0(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rdi, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da4cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da4cc0_32) == 1900, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da4cc0 sub_140da4cc0 (366 bytes)
// likely: that there is no result (heuristic)
void sub_140da4cc0(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rdi; // = rdi at entry
    struct s_140da4cc0_32 *v1;
    void *v2, *v3, *v4;
    uint32_t v5, v7, v8, v9, v10;
    uint64_t v6, v11, v12, v13, v14;
    uint8_t local_38[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rdi;
    v1 = *(ptr_u *)&g_1424fb810;
    v2 = (void *)v1->f0x760_64;
    v3 = v2 + ((int64_t)(int32_t)v1->f0x768_32 << 3);
    v4 = v2;
    for (;;) {
        if ((uint64_t)v4 >= (uint64_t)v3) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"SetListenerSpatialization: Player not found in GamePlayers array", v2) /* likely */;
            return;
        }
        if (*(uint64_u *)v4 != a2) goto continue_140da4d0b;
        if ((uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 3) == -1) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"SetListenerSpatialization: Player not found in GamePlayers array", v2) /* likely */;
            return;
        }
        v5 = 0;
        v6 = 1599;
        do {
            v7 = v5 + 1;
            v8 = (uint32_t)v6 & (uint32_t)(v6 - 1);
            v5 = v7;
            v6 = v8;
        } while (v8 != 0);
        v9 = (uint8_t)v7;
        v10 = v9 | 0x63f100;
        v11 = (v9 + 7) >> 3 << 5;
        v12 = v11 + 15;
        if (v12 <= v11) {
            v12 = 0xffffffffffffff0;
        }
        __chkstk();
        v13 = (uint64_t)local_38 - (v12 & 0xfffffffffffffff0);
        v14 = v13 + 32;
        if (a3 == 0) {
            AK__SoundEngine__SetListenerSpatialization(3, 1, v10, 0);
            return;
        }
        if (a3 == 1) {
            *(uint32_u *)v14 = 0;
            *(uint32_u *)(v13 + 36) = 0xc2c0999a;
            *(uint32_u *)(v13 + 44) = 0;
            *(uint32_u *)(v13 + 48) = 0xc2c0999a;
            *(uint32_u *)(v13 + 52) = 0;
            *(uint32_u *)(v13 + 56) = 0xc2c0999a;
            *(uint32_u *)(v13 + 60) = 0;
        } else {
            if (a3 != 2) {
                AK__SoundEngine__SetListenerSpatialization(3, 1, v10, 0);
                return;
            }
            *(uint32_u *)v14 = 0xc2c0999a;
            *(uint32_u *)(v13 + 36) = 0;
            *(uint32_u *)(v13 + 44) = 0xc2c0999a;
            *(uint32_u *)(v13 + 48) = 0;
            *(uint32_u *)(v13 + 52) = 0xc2c0999a;
            *(uint64_u *)(v13 + 56) = 0;
        }
        *(uint32_u *)(v13 + 40) = 0xc0c00000;
        AK__SoundEngine__SetListenerSpatialization(3, 0, v10, v14);
        break;
    continue_140da4d0b:
        v4 = v4 + 8;
    }
    return;
}
