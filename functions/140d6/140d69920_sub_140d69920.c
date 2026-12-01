/* sub_140d69920 @ 0x140d69920
 * 364 bytes, 13 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d69968 EOS_Auth_CopyUserAuthToken (import)
 *   0x140d699b2 sub_14038f5c0
 *   0x140d699f8 EOS_Connect_Login (import)
 *   0x140d69a06 EOS_Auth_Token_Release (import)
 *   0x140d69a23 sub_140d74700
 *   0x140d69a56 sub_140396550
 *   0x140d69a6b sub_140324820
 *   0x140d69a77 sub_140d75820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e29f80 u"ConnectLogin(%d) failed with EOS result code (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2c9a8 g_141e2c9a8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f598 g_14250f598 read|addr|indexed 8
 * interface:
 *   signature: void sub_140d69920(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d661d0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140d69920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69920_0) == 136, "");

struct s_140d69920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69920_32) == 40, "");

struct class_141e2c9a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

struct s_140d69920_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69920_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d69920 sub_140d69920 (364 bytes)
// likely: that there is no result (heuristic)
void sub_140d69920(struct s_140d69920_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2;
    struct class_141e2c9a8 *v3;
    struct s_140d69920_33 *v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 > 3) {
        return;
    }
    shadow_2 = 0;
    shadow_1 = 1;
    v1 = (int64_t)(int32_t)a2 * 56 + (uint64_t)g_14250f598;
    v2 = (uint32_t)EOS_Auth_CopyUserAuthToken(a1->f0x60_64, &shadow_1, *(uint64_u *)v1, &shadow_2) /* likely */;
    if (v2 == 0) {
        local_48 = 1;
        local_38 = 0;
        local_40 = *(uint64_u *)(shadow_2 + 32);
        local_30 = 2;
        local_20 = 0;
        local_28 = (uint64_t)&local_48;
        v3 = (struct class_141e2c9a8 *)sub_14038f5c0(32) /* likely */;
        shadow_3 = (uint64_t)v3;
        if (v3 != NULL) {
            v4 = *(uint64_u *)v1;
            v3->f0x8_32 = a2;
            v3->f0x10_64 = (uint64_t)a1;
            v3->vt = (void *)&g_141e2c9a8;
            v3->f0x18_64 = v4;
        }
        EOS_Connect_Login(a1->f0x80_64, &local_30, v3, sub_140d6a9b0) /* likely */;
        EOS_Auth_Token_Release(shadow_2) /* likely */;
        return;
    }
    v5 = (struct s_140d69920_33 *)sub_140d74700(&local_48, v2) /* likely */;
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 227, u"ConnectLogin(%d) failed with EOS result code (%s)", a2, v6) /* likely */;
    local_40 = 0;
    v7 = local_48;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    sub_140d75820(a1, (uint8_t)a2);
    return;
}
