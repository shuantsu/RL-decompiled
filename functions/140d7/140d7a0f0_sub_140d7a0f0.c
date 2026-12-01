/* sub_140d7a0f0 @ 0x140d7a0f0
 * 603 bytes, 24 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7a1b9 EOS_Friends_GetFriendsCount (import)
 *   0x140d7a1f4 EOS_Friends_GetFriendAtIndex (import)
 *   0x140d7a20b sub_140d65b40
 *   0x140d7a231 EOS_EResult_ToString (import)
 *   0x140d7a242 lstrlenA (import)
 *   0x140d7a279 sub_14038f5c0
 *   0x140d7a295 MultiByteToWideChar (import)
 *   0x140d7a2cd sub_140396550
 *   0x140d7a2ed sub_14038f780
 *   0x140d7a30b sub_140467610
 *   0x140d7a31b sub_140c46840
 *   0x140d7a32b __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e24880 u"ReadFriendsList(%d) failed with EOS result code (%s)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: void sub_140d7a0f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d65b40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d7a0f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[184];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a0f0_0) == 297, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d7a0f0 sub_140d7a0f0 (603 bytes)
// likely: that there is no result (heuristic)
void sub_140d7a0f0(struct s_140d7a0f0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1, v2, v7, v12, v16;
    uint32_t v3, v4, v8, v13;
    void *v5, *v9, *v11;
    int32_t v6, v10, v14, v15, v17;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    local_198 = (uint64_t)a3;
    local_168 = 0;
    local_160 = 0;
    if (*(uint32_u *)a3 != 0) {
        a1->f0x128_8 = 3;
        v1 = EOS_EResult_ToString(*(uint32_u *)a3) /* likely */;
        if (v1 == 0) {
            local_58 = 0;
            v2 = 0;
        } else {
            v3 = (uint32_t)lstrlenA(v1) /* likely */;
            v4 = v3 + 1;
            if (v4 < 129) {
                v2 = (uint64_t)local_158;
            } else {
                v2 = sub_14038f5c0(mulhi_u64((uint64_t)v4 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v4 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v1, v3, v2, v4) /* likely */;
            *(uint16_u *)(v2 + ((uint64_t)v3 << 1)) = 0;
            local_58 = v2;
            a3 = (void *)local_198;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"ReadFriendsList(%d) failed with EOS result code (%s)", (uint32_t)a2, v2) /* likely */;
        v5 = (void *)local_58;
        if (v5 != NULL) {
            *(uint16_u *)v5 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
    } else {
        a1->f0x128_8 = 2;
        local_198 = 1;
        v6 = *(uint64_u *)&g_14250f3c8;
        if (v6 != 0) {
            v7 = *(uint64_u *)&g_14250f3c0;
            v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v7) + ((((int64_t)v6 - 1) & a2) << 2));
            v9 = *(ptr_u *)&g_14250f380;
            v10 = v8;
            while (v10 != -1) {
                v11 = v9 + (int64_t)v10 * 24;
                if (*(uint32_u *)v11 != (uint32_t)a2) goto continue_140d7a1a0;
                if (v11 == NULL) break;
                v12 = *(uint64_u *)(v11 + 8);
                goto L_b7;
            continue_140d7a1a0:
                v13 = *(uint32_u *)(v11 + 16);
                v10 = v13;
            }
        }
        v12 = 0;
    L_b7:
        local_190 = v12;
        v14 = (uint32_t)EOS_Friends_GetFriendsCount(a1->f0x68_64, &local_198) /* likely */;
        if (v14 >= 1) {
            v15 = 0;
            do {
                local_180 = 1;
                local_16c = 0;
                local_170 = v15;
                local_178 = local_190;
                v16 = EOS_Friends_GetFriendAtIndex(a1->f0x68_64, &local_180) /* likely */;
                if (v16 != 0) {
                    sub_140d65b40(a1, (uint32_t)a2, v16, 0);
                }
                v17 = v15 + 1;
                v15 = v17;
            } while (v15 < v14);
        }
    }
    local_188 = *(uint32_u *)a3 == 0;
    sub_140c46840(a1, sub_140467610(&local_198, (void *)a1 + 280), &local_188) /* likely */;
    return;
}
