/* class_141e157b8::vf83 @ 0x140d41ae0
 * name: class_141e157b8::vf83 (vtable); C name class_141e157b8__vf83
 * 428 bytes, 31 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d41b5c _wcsicmp (import)
 *   0x140d41ba2 sub_140396550
 *   0x140d41bd3 sub_14038e7a0
 *   0x140d41bf1 sub_14038e7a0
 *   0x140d41c0b (indirect)
 *   0x140d41c31 sub_14038f780
 *   0x140d41c5c sub_14038f780
 *   0x140d41c75 __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e09690 u"SetLobbyUserSetting: Warning, key '%s' is not in LobbyMember..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: i32@rax class_141e157b8__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d41ae0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41ae0_3) == 12, "");

struct s_140d41ae0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41ae0_2) == 12, "");

struct class_141e157b8; /* likely: a class, its layout is in types.h; fields used here: f0x358_64, f0x360_32 */

struct s_140d41ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41ae0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d41ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41ae0_33) == 208, "");

struct s_140d41ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41ae0_34) == 136, "");

struct s_140d41ae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41ae0_35) == 136, "");

// 0x140d41ae0 class_141e157b8__vf83 (428 bytes)
// likely: the result (heuristic)
int32_t class_141e157b8__vf83(struct class_141e157b8 *this, void *a2, struct s_140d41ae0_2 *a3, struct s_140d41ae0_3 *a4)
{
    uint32_t v1;
    struct s_140d41ae0_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v10;
    void *v9, *v11, *v13, *v14;
    struct s_140d41ae0_35 *v12;
    uint8_t local_168[128];
    uint64_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;

    if (*(uint64_u *)&g_14250dd70 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140d41ae0_32 *)this->f0x358_64;
        v3 = ((int64_t)(int32_t)this->f0x360_32 << 4) + (uint64_t)v2;
        while ((uint64_t)v2 < v3) {
            if (a3->f0x8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a3->f0x0_64;
            }
            if (v2->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = v2->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v5, v4) /* likely */ == 0) {
                if ((uint32_t)(((uint64_t)v2 - this->f0x358_64) >> 4) != -1) goto L_b17;
                goto L_b13;
            }
            v2 = (void *)v2 + 16;
        }
    L_b13:
        if (a3->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a3->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SetLobbyUserSetting: Warning, key '%s' is not in LobbyMemberKeys, thus is not read", v6) /* likely */;
    L_b17:
        v7 = *(uint64_u *)a2;
        v8 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd70 + 200);
        if (a4->f0x8_32 == 0) {
            v9 = (void *)&g_141a682c0;
        } else {
            v9 = (void *)a4->f0x0_64;
        }
        v10 = *(uint64_u *)(sub_14038e7a0(local_d8, v9) + 128);
        if (a3->f0x8_32 == 0) {
            v11 = (void *)&g_141a682c0;
        } else {
            v11 = (void *)a3->f0x0_64;
        }
        v12 = (struct s_140d41ae0_35 *)sub_14038e7a0(local_168, v11);
        ((fn_t)v8)(*(uint64_u *)&g_14250dd70, v7, v12->f0x80_64, v10) /* likely */;
        v13 = (void *)local_e8;
        if (v13 != NULL) {
            *(uint8_t *)v13 = 0;
            if (local_e8 != (uint64_t)local_168) {
                sub_14038f780();
            }
        }
        v14 = (void *)local_58;
        if (v14 != NULL) {
            *(uint8_t *)v14 = 0;
            if (local_58 != (uint64_t)local_d8) {
                sub_14038f780();
            }
        }
        v1 = 1;
    }
    return v1;
}
