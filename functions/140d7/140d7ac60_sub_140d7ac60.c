/* sub_140d7ac60 @ 0x140d7ac60
 * 750 bytes, 30 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7ad11 sub_140396550
 *   0x140d7ad21 __security_check_cookie
 *   0x140d7adbc EOS_Auth_CopyUserAuthToken (import)
 *   0x140d7ae03 sub_14038f5c0
 *   0x140d7ae54 EOS_Connect_Login (import)
 *   0x140d7ae5f EOS_Auth_Token_Release (import)
 *   0x140d7ae6c EOS_EResult_ToString (import)
 *   0x140d7ae7d lstrlenA (import)
 *   0x140d7aeb6 sub_14038f5c0
 *   0x140d7aed2 MultiByteToWideChar (import)
 *   0x140d7af0d sub_140396550
 *   0x140d7af39 sub_14038f780
 *   0x140d7af44 sub_140d75820
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e20750 u"Can't refresh ConnectLogin(%d) since (%d) is not logged in"
 *   0x141e207d0 u"Failed to refresh ConnectLogin(%d) failed with EOS result co..."
 * globals:
 *   0x141e2c9a8 g_141e2c9a8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: void sub_140d7ac60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d661d0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140d7ac60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7ac60_0) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7ac60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7ac60_32) == 40, "");

struct class_141e2c9a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

// 0x140d7ac60 sub_140d7ac60 (750 bytes)
// likely: that there is no result (heuristic)
void sub_140d7ac60(struct s_140d7ac60_0 *a1, int32_t a2)
{
    int32_t v1, v7, v10;
    bool v2;
    uint64_t v3, v4, v12, v16, v17;
    uint32_t v5, v9, v13, v14, v18, v19, v21;
    void *v6, *v8, *v11, *v20;
    struct class_141e2c9a8 *v15;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = *(uint64_u *)&g_14250f3c8;
    v2 = v1 == 0;
    if (!v2) {
        v3 = *(uint64_u *)&g_14250f3c0;
        v4 = ((v3 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v3) + ((((int64_t)v1 - 1) & a2) << 2);
        v5 = *(uint32_u *)v4;
        v6 = *(ptr_u *)&g_14250f380;
        v7 = v5;
        while (v7 != -1) {
            v8 = v6 + (int64_t)v7 * 24;
            if (*(uint32_u *)v8 != (uint32_t)a2) goto continue_140d7acef;
            if ((v8 == NULL ? 0 : (uint64_t)v8 + 8) == 0) break;
            if (!v2) {
                v9 = *(uint32_u *)v4;
                v10 = v9;
                while (v10 != -1) {
                    v11 = v6 + (int64_t)v10 * 24;
                    if (*(uint32_u *)v11 != (uint32_t)a2) goto continue_140d7ad93;
                    if (v11 == NULL) break;
                    v12 = *(uint64_u *)(v11 + 8);
                    goto L_b14;
                continue_140d7ad93:
                    v13 = *(uint32_u *)(v11 + 16);
                    v10 = v13;
                }
            }
            v12 = 0;
        L_b14:
            local_190 = 0;
            local_198 = 1;
            v14 = (uint32_t)EOS_Auth_CopyUserAuthToken(a1->f0x60_64, &local_198, v12, &local_190) /* likely */;
            if (v14 == 0) {
                local_188 = 1;
                local_178 = 0;
                local_180 = *(uint64_u *)(local_190 + 32);
                local_170 = 2;
                local_160 = 0;
                local_168 = (uint64_t)&local_188;
                v15 = (struct class_141e2c9a8 *)sub_14038f5c0(32) /* likely */;
                local_158 = (uint64_t)v15;
                if (v15 != NULL) {
                    v15->f0x8_32 = a2;
                    v15->f0x10_64 = (uint64_t)a1;
                    v15->vt = (void *)&g_141e2c9a8;
                    v15->f0x18_64 = v12;
                }
                EOS_Connect_Login(a1->f0x80_64, &local_170, v15, sub_140d6b3b0) /* likely */;
                EOS_Auth_Token_Release(local_190) /* likely */;
                return;
            }
            v16 = EOS_EResult_ToString(v14) /* likely */;
            if (v16 == 0) {
                local_48 = 0;
                v17 = 0;
            } else {
                v18 = (uint32_t)lstrlenA(v16) /* likely */;
                v19 = v18 + 1;
                if (v19 < 129) {
                    v17 = (uint64_t)local_148;
                } else {
                    v17 = sub_14038f5c0(mulhi_u64((uint64_t)v19 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v19 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, v16, v18, v17, v19) /* likely */;
                *(uint16_u *)(v17 + ((uint64_t)v18 << 1)) = 0;
                local_48 = v17;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to refresh ConnectLogin(%d) failed with EOS result code (%s)", (uint32_t)a2, v17) /* likely */;
            v20 = (void *)local_48;
            if (v20 != NULL) {
                *(uint16_u *)v20 = 0;
                if (local_48 != (uint64_t)local_148) {
                    sub_14038f780();
                }
            }
            sub_140d75820(a1, (uint8_t)a2);
            return;
        continue_140d7acef:
            v21 = *(uint32_u *)(v8 + 16);
            v7 = v21;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't refresh ConnectLogin(%d) since (%d) is not logged in", (uint32_t)a2, a2) /* likely */;
    return;
}
