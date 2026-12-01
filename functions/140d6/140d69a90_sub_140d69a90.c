/* sub_140d69a90 @ 0x140d69a90
 * 651 bytes, 21 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d69af2 EOS_EpicAccountId_ToString (import)
 *   0x140d69b01 sub_140312940
 *   0x140d69b21 EOS_EResult_ToString (import)
 *   0x140d69b34 lstrlenA (import)
 *   0x140d69b6b sub_14038f5c0
 *   0x140d69b89 MultiByteToWideChar (import)
 *   0x140d69bc8 sub_140396550
 *   0x140d69be9 sub_14038f780
 *   0x140d69c02 sub_140324820
 *   0x140d69c1b sub_140d6d8c0
 *   0x140d69c3b (indirect)
 *   0x140d69c54 sub_1403963c0
 *   0x140d69c7a sub_14038f5c0
 *   0x140d69cb9 EOS_Connect_CreateUser (import)
 *   0x140d69cd7 sub_140467610
 *   0x140d69ce7 sub_140c46840
 *   0x140d69cf3 sub_140d75820
 *   0x140d69d02 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e29ff0 u"Connect login result '%s' for player '%s', local num '%d'"
 *   0x141e2a070 u"Failed to update Platform Account Mapping after EOS_Connect_..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2c9a8 g_141e2c9a8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250f700 g_14250f700 read 8
 * interface:
 *   signature: void sub_140d69a90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d661d0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140d69a90_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69a90_3) == 32, "");

struct s_140d69a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d69a90_0) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2c4f8; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2c9a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d69a90 sub_140d69a90 (651 bytes)
// likely: that there is no result (heuristic)
void sub_140d69a90(struct s_140d69a90_0 *a1, uint32_t a2, uint64_t a3, struct s_140d69a90_3 *a4)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4, v7;
    void *v5;
    struct class_141e2c9a8 *v8;
    struct class_141e2c4f8 *v9;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[256];
    uint64_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58;

    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint32_u *)local_1a8 = 33;
    EOS_EpicAccountId_ToString(a3, &local_78, local_1a8) /* likely */;
    sub_140312940(&local_1a0, &local_78);
    local_190 = *(uint32_u *)local_198 != 0 ? local_1a0 : (uint64_t)&g_141a682c0;
    v1 = EOS_EResult_ToString(a4->f0x0_32) /* likely */;
    *(uint64_u *)local_1a8 = v1;
    if (v1 == 0) {
        local_88 = 0;
        v2 = 0;
    } else {
        v3 = (uint32_t)lstrlenA(v1) /* likely */;
        v4 = v3 + 1;
        if (v4 < 129) {
            v2 = (uint64_t)local_188;
        } else {
            v2 = sub_14038f5c0(mulhi_u64((uint64_t)v4 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v4 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, *(uint64_u *)local_1a8, v3, v2, v4) /* likely */;
        *(uint16_u *)(v2 + ((uint64_t)v3 << 1)) = 0;
        local_88 = v2;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 227, u"Connect login result '%s' for player '%s', local num '%d'", v2, local_190, a2) /* likely */;
    v5 = (void *)local_88;
    if (v5 != NULL) {
        *(uint16_u *)v5 = 0;
        if (local_88 != (uint64_t)local_188) {
            sub_14038f780();
        }
    }
    *(uint64_u *)local_198 = 0;
    v6 = local_1a0;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = a4->f0x0_32;
    if (v7 != 0) {
        if (v7 != 3) {
            *(uint8_t *)&local_1a8[1] = 4;
            *(uint8_t *)local_1a8 = a2;
            sub_140c46840(a1, sub_140467610(&local_1a0, (void *)a1 + 320), local_1a8) /* likely */;
            sub_140d75820(a1, (uint8_t)a2);
        } else {
            local_1a0 = 1;
            *(uint64_u *)local_198 = a4->f0x18_64;
            v8 = (struct class_141e2c9a8 *)sub_14038f5c0(32) /* likely */;
            local_190 = (uint64_t)v8;
            if (v8 != NULL) {
                v8->f0x8_32 = a2;
                v8->f0x10_64 = (uint64_t)a1;
                v8->vt = (void *)&g_141e2c9a8;
                v8->f0x18_64 = a3;
            }
            EOS_Connect_CreateUser(a1->f0x80_64, &local_1a0, v8, sub_140d6aa00) /* likely */;
        }
    } else {
        sub_140d6d8c0(a1, a2, a3, a4->f0x10_64);
        v9 = *(ptr_u *)&g_14250f700;
        if (v9 != NULL) {
            if ((uint32_t)v9->vt->vf1_Bytes(v9, (uint8_t)a2, a4->f0x10_64) /* likely */ != 0) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to update Platform Account Mapping after EOS_Connect_Login") /* likely */;
            }
        }
    }
    return;
}
