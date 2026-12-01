/* sub_140d779f0 @ 0x140d779f0
 * 563 bytes, 19 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d77a3d sub_140396550
 *   0x140d77a4e lstrlenA (import)
 *   0x140d77a80 sub_14038f5c0
 *   0x140d77a9f MultiByteToWideChar (import)
 *   0x140d77ae8 sub_140396550
 *   0x140d77b10 sub_14038f780
 *   0x140d77b47 sub_1402d7bd0
 *   0x140d77b5e sub_140324c10
 *   0x140d77b79 memcpy (import)
 *   0x140d77b9d sub_1402d8190
 *   0x140d77bcb sub_140d88430
 *   0x140d77be0 sub_140324820
 *   0x140d77bf2 sub_140324820
 *   0x140d77c02 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e21c10 u"[EAC] OnNotifyMessageToServer triggered with NULL data!"
 *   0x141e21d38 "OnNotifyMessageToServer"
 *   0x141e26830 u"[EAC] %s dropped late-fire (data=0x%p live=0x%p)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fda0 g_14250fda0 read 8
 * interface:
 *   signature: void sub_140d779f0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d779f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d779f0_0) == 20, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d779f0 sub_140d779f0 (563 bytes)
// likely: that there is no result (heuristic)
void sub_140d779f0(struct s_140d779f0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v7, v8, v10;
    void *v4, *v5;
    int32_t v6, v9;
    uint8_t local_1c8[16];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    if (a1 != NULL) {
        v1 = (uint32_t)lstrlenA("OnNotifyMessageToServer") /* likely */;
        v2 = v1 + 1;
        if (v2 < 129) {
            v3 = (uint64_t)local_148;
        } else {
            v3 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, "OnNotifyMessageToServer", v1, v3, v2) /* likely */;
        *(uint16_u *)(v3 + ((uint64_t)v1 << 1)) = 0;
        local_48 = v3;
        v4 = (void *)a1->f0x0_64;
        v5 = *(ptr_u *)&g_14250fda0;
        if (v4 == NULL || v4 != v5) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EAC] %s dropped late-fire (data=0x%p live=0x%p)", v3, v4, v5) /* likely */;
            v3 = local_48;
            v4 = NULL;
        }
        if (v3 != 0) {
            *(uint16_u *)v3 = 0;
            if (local_48 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
        if (v4 == NULL) {
            return;
        }
        local_1a8 = 0;
        local_19c = 0;
        v6 = a1->f0x10_32;
        local_1a0 = v6;
        if (v6 < 1) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v6, 0, 1);
            local_19c = v9;
            if (v9 < 1) {
                v7 = 0;
                v8 = 0;
            } else {
                v7 = sub_140324c10(0, (uint32_t)v9, 8) /* likely */;
                local_1a8 = v7;
                v8 = v7;
            }
        }
        memcpy(v7, a1->f0x8_64, a1->f0x10_32) /* likely */;
        *(uint64_u *)local_1c8 = v8;
        *(uint32_u *)&local_1c8[8] = v6;
        *(uint128_u *)local_1c8 = *(uint128_u *)local_1c8;
        sub_1402d8190(&local_1b8, local_1c8);
        local_198 = 0;
        local_188 = 0;
        local_178 = 0;
        local_168 = 0;
        local_158 = 0;
        sub_140d88430(v4, &local_1b8, &local_198);
        local_1b0 = 0;
        v10 = local_1b8;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_1b8 = 0;
        }
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EAC] OnNotifyMessageToServer triggered with NULL data!") /* likely */;
    }
    return;
}
