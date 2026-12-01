/* sub_140d76080 @ 0x140d76080
 * 658 bytes, 38 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d760c3 sub_140396550
 *   0x140d760d4 lstrlenA (import)
 *   0x140d76109 sub_14038f5c0
 *   0x140d76128 MultiByteToWideChar (import)
 *   0x140d76171 sub_140396550
 *   0x140d76194 sub_14038f780
 *   0x140d76208 sub_140312940
 *   0x140d7623f sub_140396550
 *   0x140d7626d sub_140324c10
 *   0x140d7629a memcpy (import)
 *   0x140d762bd (indirect)
 *   0x140d762d3 sub_140324820
 *   0x140d762e8 sub_140324820
 *   0x140d762f5 __security_check_cookie
 * structure: 11 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e21e10 u"[EAC] OnClientIntegrityViolation triggered with NULL data!"
 *   0x141e21e88 "OnClientIntegrityViolation"
 *   0x141e21eb0 u"[EAC] Client Integrity Violation detected! Reason: %i, Messa..."
 *   0x141e268a0 u"[EAC] %s dropped late-fire (data=0x%p live=0x%p)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f720 g_14250f720 read 8
 *   0x14250fda0 g_14250fda0 read 8
 * interface:
 *   signature: void sub_140d76080(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d76080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d76080_0) == 24, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d76080 sub_140d76080 (658 bytes)
// likely: that there is no result (heuristic)
void sub_140d76080(struct s_140d76080_0 *a1)
{
    uint32_t v1, v2, v6, v10;
    uint64_t v3, v11, v12, v13;
    void *v4, *v5;
    uint8_t v7;
    int32_t v8, v9;
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint8_t local_138[256];
    uint64_t local_38;

    if (a1 != NULL) {
        v1 = (uint32_t)lstrlenA("OnClientIntegrityViolation") /* likely */;
        v2 = v1 + 1;
        if (v2 < 129) {
            v3 = (uint64_t)local_138;
        } else {
            v3 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, "OnClientIntegrityViolation", v1, v3, v2) /* likely */;
        *(uint16_u *)(v3 + ((uint64_t)v1 << 1)) = 0;
        local_38 = v3;
        v4 = (void *)a1->f0x0_64;
        v5 = *(ptr_u *)&g_14250fda0;
        if (v4 == NULL || v4 != v5) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EAC] %s dropped late-fire (data=0x%p live=0x%p)", v3, v4, v5) /* likely */;
            v3 = local_38;
            v4 = NULL;
        }
        if (v3 != 0) {
            *(uint16_u *)v3 = 0;
            if (local_38 != (uint64_t)local_138) {
                sub_14038f780();
            }
        }
        if (v4 == NULL) {
            return;
        }
        v6 = a1->f0x8_32 - 1;
        if (v6 > 14) {
            v7 = 0;
        } else {
            switch ((int64_t)(int32_t)v6) {
            case 0:
                v7 = 1;
                break;
            case 1:
                v7 = 2;
                break;
            case 2:
                v7 = 3;
                break;
            case 3:
                v7 = 4;
                break;
            case 4:
                v7 = 5;
                break;
            case 5:
                v7 = 6;
                break;
            case 6:
                v7 = 7;
                break;
            case 7:
                v7 = 8;
                break;
            case 8:
                v7 = 9;
                break;
            case 9:
                v7 = 10;
                break;
            case 10:
                v7 = 11;
                break;
            case 11:
                v7 = 12;
                break;
            case 12:
                v7 = 13;
                break;
            case 13:
                v7 = 14;
                break;
            case 14:
                v7 = 15;
                break;
            default:
                __unreachable();
            }
        }
        sub_140312940(&local_168, a1->f0x10_64);
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EAC] Client Integrity Violation detected! Reason: %i, Message: %s", v7, *(uint32_u *)local_160 != 0 ? local_168 : (uint64_t)&g_141a682c0) /* likely */;
        local_150 = 0;
        local_158 = v7;
        v8 = *(uint32_u *)local_160;
        *(uint32_u *)&local_148[4] = v8;
        *(uint32_u *)local_148 = v8;
        if (v8 < 1) {
            v9 = v8;
            v10 = v8;
            v11 = 0;
        } else {
            v11 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            local_150 = v11;
            v9 = *(uint32_u *)local_148;
            v10 = *(uint32_u *)local_160;
        }
        if (v9 != 0) {
            memcpy(v11, v10 != 0 ? local_168 : (uint64_t)&g_141a682c0, (int64_t)v9 << 1) /* likely */;
        }
        VCALL(v4, 69)(v4, *(uint64_u *)&g_14250f720, v4 + 160, &local_158, 0) /* likely */;
        *(uint64_u *)local_148 = 0;
        v12 = local_150;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        *(uint64_u *)local_160 = 0;
        v13 = local_168;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EAC] OnClientIntegrityViolation triggered with NULL data!") /* likely */;
    }
    return;
}
