/* sub_140d61950 @ 0x140d61950
 * 543 bytes, 19 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d61a21 EOS_EpicAccountId_ToString (import)
 *   0x140d61a34 sub_140312940
 *   0x140d61a3c EOS_EResult_ToString (import)
 *   0x140d61a51 lstrlenA (import)
 *   0x140d61a84 sub_14038f5c0
 *   0x140d61a9f MultiByteToWideChar (import)
 *   0x140d61ace sub_140d83120
 *   0x140d61b03 sub_1403963c0
 *   0x140d61b2c sub_14038f780
 *   0x140d61b41 sub_140324820
 *   0x140d61b52 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2cc40 u"QueryPresence() for user (%s) failed with result code (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fca0 g_14250fca0 read 8
 *   0x14250fcd8 g_14250fcd8 addr
 *   0x14250fce0 g_14250fce0 read 8
 *   0x14250fce8 g_14250fce8 read 8
 * interface:
 *   signature: void sub_140d61950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d61950_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61950_1) == 32, "");

struct s_140d83120_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d61950 sub_140d61950 (543 bytes)
// likely: that there is no result (heuristic)
void sub_140d61950(void *a1, struct s_140d61950_1 *a2)
{
    uint64_t v1, v3, v9, v10, v14;
    int32_t v2, v6;
    uint32_t v4, v8, v11, v12;
    void *v5, *v7, *v13;
    uint32_t local_178;
    uint64_t local_170;
    uint8_t local_168[8];
    uint8_t local_158[256];
    uint64_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28;

    if (a2->f0x0_32 == 0) {
        v1 = a2->f0x18_64;
        v2 = *(uint64_u *)&g_14250fce8;
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_14250fce0;
            v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250fcd8 : 0) | v3) + ((((int64_t)v2 - 1) & (int32_t)v1) << 2));
            v5 = *(ptr_u *)&g_14250fca0;
            v6 = v4;
            while (v6 != -1) {
                v7 = v5 + (int64_t)v6 * 24;
                if (*(uint64_u *)v7 != v1) goto continue_140d619e4;
                if ((v7 == NULL ? 0 : (uint64_t)v7 + 8) == 0) break;
                sub_140d83120(*(uint64_u *)a1, v1);
                return;
            continue_140d619e4:
                v8 = *(uint32_u *)(v7 + 16);
                v6 = v8;
            }
        }
    }
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_178 = 33;
    EOS_EpicAccountId_ToString(a2->f0x18_64, &local_48, &local_178) /* likely */;
    sub_140312940(&local_170, &local_48);
    v9 = EOS_EResult_ToString(a2->f0x0_32) /* likely */;
    if (v9 == 0) {
        local_58 = 0;
        v10 = 0;
    } else {
        v11 = (uint32_t)lstrlenA(v9) /* likely */;
        v12 = v11 + 1;
        if (v12 < 129) {
            v10 = (uint64_t)local_158;
        } else {
            v10 = sub_14038f5c0(mulhi_u64((uint64_t)v12 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v12 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v9, v11, v10, v12) /* likely */;
        *(uint16_u *)(v10 + ((uint64_t)v11 << 1)) = 0;
        local_58 = v10;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"QueryPresence() for user (%s) failed with result code (%s)", *(uint32_u *)local_168 != 0 ? local_170 : (uint64_t)&g_141a682c0, v10) /* likely */;
    v13 = (void *)local_58;
    if (v13 != NULL) {
        *(uint16_u *)v13 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    *(uint64_u *)local_168 = 0;
    v14 = local_170;
    if (v14 == 0) {
        return;
    }
    sub_140324820(v14) /* likely */;
    return;
}
