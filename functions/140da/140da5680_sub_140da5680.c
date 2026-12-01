/* sub_140da5680 @ 0x140da5680
 * 216 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da56d8 __chkstk
 *   0x140da5735 enum AKRESULT AK::SoundEngine::SetGameObjectAuxSendValues(uint64_t, struct AkAuxSendValue*, unsigned int)
 *   0x140da5741 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140da5680(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da5680_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5680_2) == 12, "");

// 0x140da5680 sub_140da5680 (216 bytes)
// likely: that there is no result (heuristic)
void sub_140da5680(uint64_t a1, void *a2, struct s_140da5680_2 *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    int32_t v1, v7, v9, v10;
    uint64_t v2, v3, v4, v5, v6, v8;
    uint8_t local_38[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = a3->f0x8_32;
    v2 = (int64_t)v1 << 4;
    if (v2 != 0) {
        v3 = v2 + 15;
        if (v3 <= v2) {
            v3 = 0xffffffffffffff0;
        }
        __chkstk();
        v4 = (uint64_t)local_38 - (v3 & 0xfffffffffffffff0) + 32;
    } else {
        v4 = 0;
    }
    if (v1 < 1) {
        v5 = v1;
    } else {
        v6 = v4 + 12;
        v7 = 0;
        do {
            v8 = 0xfffffffffffffff4 - v4 + v6;
            v9 = v7 + 1;
            *(uint64_u *)(v6 - 12) = *(uint64_u *)(v8 + a3->f0x0_64);
            *(uint32_u *)(v6 - 4) = *(uint32_u *)(v8 + a3->f0x0_64 + 8);
            *(uint32_u *)v6 = 0x3f800000;
            v10 = a3->f0x8_32;
            v6 = v6 + 16;
            v7 = v9;
        } while (v7 < v10);
        v5 = (uint32_t)v10;
    }
    AK__SoundEngine__SetGameObjectAuxSendValues(a2, v4, v5);
    return;
}
