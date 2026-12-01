/* sub_140d628a0 @ 0x140d628a0
 * 411 bytes, 17 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d62950 EOS_EResult_ToString (import)
 *   0x140d62961 lstrlenA (import)
 *   0x140d62994 sub_14038f5c0
 *   0x140d629af MultiByteToWideChar (import)
 *   0x140d629e5 sub_140396550
 *   0x140d62a0e sub_14038f780
 *   0x140d62a1e __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2cbe0 u"SetOnlineStatus() failed with result code (%s)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fa20 g_14250fa20 read 8
 *   0x14250fa58 g_14250fa58 addr
 *   0x14250fa60 g_14250fa60 read 8
 *   0x14250fa68 g_14250fa68 read 8
 * interface:
 *   signature: void sub_140d628a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d628a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d628a0_1) == 24, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d628a0 sub_140d628a0 (411 bytes)
// likely: that there is no result (heuristic)
void sub_140d628a0(uint64_t a1, struct s_140d628a0_1 *a2)
{
    uint32_t v1, v5, v9, v12, v13;
    uint64_t v2, v4, v8, v10, v11;
    int32_t v3, v7;
    void *v6, *v14;
    uint8_t local_138[256];
    uint64_t local_38;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        v2 = a2->f0x10_64;
        v3 = *(uint64_u *)&g_14250fa68;
        if (v3 != 0) {
            v4 = *(uint64_u *)&g_14250fa60;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)&g_14250fa58 : 0) | v4) + ((((int64_t)v3 - 1) & (int32_t)v2) << 2));
            if (v5 != -1) {
                v6 = *(ptr_u *)&g_14250fa20;
                v7 = v5;
                for (;;) {
                    v8 = ((int64_t)v7 << 5) + (uint64_t)v6;
                    if (*(uint64_u *)v8 == v2) break;
                    v9 = *(uint32_u *)(v8 + 24);
                    if (v9 == -1) goto L_b8;
                    v7 = v9;
                }
                if ((v8 == 0 ? 0 : v8 + 8) != 0) {
                    return;
                }
            }
        }
    }
L_b8:
    v10 = EOS_EResult_ToString(v1) /* likely */;
    if (v10 == 0) {
        local_38 = 0;
        v11 = 0;
    } else {
        v12 = (uint32_t)lstrlenA(v10) /* likely */;
        v13 = v12 + 1;
        if (v13 < 129) {
            v11 = (uint64_t)local_138;
        } else {
            v11 = sub_14038f5c0(mulhi_u64((uint64_t)v13 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v13 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v10, v12, v11, v13) /* likely */;
        *(uint16_u *)(v11 + ((uint64_t)v12 << 1)) = 0;
        local_38 = v11;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"SetOnlineStatus() failed with result code (%s)", v11) /* likely */;
    v14 = (void *)local_38;
    if (v14 == NULL) {
        return;
    }
    *(uint16_u *)v14 = 0;
    if (local_38 == (uint64_t)local_138) {
        return;
    }
    sub_14038f780();
    return;
}
