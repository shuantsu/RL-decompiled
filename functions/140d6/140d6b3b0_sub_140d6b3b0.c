/* sub_140d6b3b0 @ 0x140d6b3b0
 * 363 bytes, 14 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6b3e7 sub_140550b30
 *   0x140d6b40a EOS_EResult_ToString (import)
 *   0x140d6b41b lstrlenA (import)
 *   0x140d6b450 sub_14038f5c0
 *   0x140d6b46b MultiByteToWideChar (import)
 *   0x140d6b4a9 sub_140396550
 *   0x140d6b4d1 sub_14038f780
 *   0x140d6b4dd sub_140d75820
 *   0x140d6b4ed (indirect)
 *   0x140d6b4fa __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e20860 u"Failed to refresh ConnectLogin(%d) failed with EOS result co..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140d6b3b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6b3b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140d6b3b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b3b0_0) == 16, "");

struct s_140d6b3b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140d75820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b3b0_32) == 24, "");

struct s_140d75820_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6b3b0 sub_140d6b3b0 (363 bytes)
// likely: the result (heuristic)
uint64_t sub_140d6b3b0(struct s_140d6b3b0_0 *a1)
{
    uint64_t v1, v6, v7;
    struct s_140d6b3b0_32 *v2;
    uint32_t v3, v5, v8, v9;
    struct s_140d75820_0 *v4;
    void *v10;
    uint8_t local_178[48];
    uint8_t local_148[256];
    uint64_t local_48;

    if (a1->f0x0_32 == 19) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178;
    }
    v1 = sub_140550b30();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_140d6b3b0_32 *)a1->f0x8_64;
    v3 = v2->f0x8_32;
    v4 = (struct s_140d75820_0 *)v2->f0x10_64;
    v5 = a1->f0x0_32;
    if (v5 == 0) {
        v1 = VCALL(v2, 0)(v2, 1) /* likely */;
        return v1;
    }
    v6 = EOS_EResult_ToString(v5) /* likely */;
    if (v6 == 0) {
        local_48 = 0;
        v7 = 0;
    } else {
        v8 = (uint32_t)lstrlenA(v6) /* likely */;
        v9 = v8 + 1;
        if (v9 < 129) {
            v7 = (uint64_t)local_148;
        } else {
            v7 = sub_14038f5c0(mulhi_u64((uint64_t)v9 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v9 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v6, v8, v7, v9) /* likely */;
        *(uint16_u *)(v7 + ((uint64_t)v8 << 1)) = 0;
        local_48 = v7;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to refresh ConnectLogin(%d) failed with EOS result code (%s)", v3, v7) /* likely */;
    v10 = (void *)local_48;
    if (v10 != NULL) {
        *(uint16_u *)v10 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    sub_140d75820(v4, (uint8_t)v3);
    v1 = VCALL(v2, 0)(v2, 1) /* likely */;
    return v1;
}
