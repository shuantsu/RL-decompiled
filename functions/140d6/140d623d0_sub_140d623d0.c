/* sub_140d623d0 @ 0x140d623d0
 * 288 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d62403 EOS_EResult_ToString (import)
 *   0x140d62414 lstrlenA (import)
 *   0x140d62447 sub_14038f5c0
 *   0x140d62462 MultiByteToWideChar (import)
 *   0x140d6249a sub_140396550
 *   0x140d624c2 sub_14038f780
 *   0x140d624d2 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2cd20 u"SetRichPresence() failed with result code (%s)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140d623d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d623d0 sub_140d623d0 (288 bytes)
// likely: the result (heuristic)
uint64_t sub_140d623d0(uint64_t a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;
    void *v6;
    uint8_t local_158[48];
    uint8_t local_128[256];
    uint64_t local_28;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_158;
    }
    v2 = EOS_EResult_ToString(v1) /* likely */;
    if (v2 == 0) {
        local_28 = 0;
        v3 = 0;
    } else {
        v4 = (uint32_t)lstrlenA(v2) /* likely */;
        v5 = v4 + 1;
        if (v5 < 129) {
            v3 = (uint64_t)local_128;
        } else {
            v3 = sub_14038f5c0(mulhi_u64((uint64_t)v5 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v5 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v2, v4, v3, v5) /* likely */;
        *(uint16_u *)(v3 + ((uint64_t)v4 << 1)) = 0;
        local_28 = v3;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"SetRichPresence() failed with result code (%s)", v3) /* likely */;
    v6 = (void *)local_28;
    if (v6 != NULL) {
        *(uint16_u *)v6 = 0;
        if (local_28 == (uint64_t)local_128) {
            v6 = (void *)local_128;
        } else {
            v6 = (void *)sub_14038f780();
        }
    }
    return (uint64_t)v6;
}
