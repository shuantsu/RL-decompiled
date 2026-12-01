/* sub_140d636b0 @ 0x140d636b0
 * 570 bytes, 19 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d63708 sub_1402ec4a0
 *   0x140d63721 sub_140d6a050
 *   0x140d63733 sub_140d6f690
 *   0x140d6376a EOS_UserInfo_CopyUserInfo (import)
 *   0x140d63798 sub_140d7f320
 *   0x140d637ac sub_140d82a30
 *   0x140d637cf sub_14060cd00
 *   0x140d637d9 EOS_UserInfo_Release (import)
 *   0x140d637e9 sub_1402ec4a0
 *   0x140d63804 sub_140d66ed0
 *   0x140d6380e EOS_EResult_ToString (import)
 *   0x140d6381c sub_14038eaa0
 *   0x140d63846 sub_140396550
 *   0x140d63870 sub_14038f780
 *   0x140d6387c sub_140d7fdc0
 *   0x140d63886 sub_1403378d0
 *   0x140d6389a sub_1402ea820
 *   0x140d638b5 (indirect)
 *   0x140d638c3 __security_check_cookie
 *   0x140d638e4 void std::_Xbad_function_call(void) (import)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2c9b0 u"AddPlayerToBlocklist() failed for LocalUserNum (%d) [EOS Res..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fca0 g_14250fca0 arg
 *   0x14250fd80 g_14250fd80 read 8
 *   0x14250fd88 g_14250fd88 read 8
 * interface:
 *   signature: void sub_140d636b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d636b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[63];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d636b0_0) == 80, "");

struct s_140d636b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d636b0_1) == 32, "");

struct s_140d7f320_2; /* likely: accessed elsewhere (types.h) */

struct s_140d7f320_0; /* likely: accessed elsewhere (types.h) */

struct s_140d82a30_2; /* likely: accessed elsewhere (types.h) */

struct s_140d82a30_0; /* likely: accessed elsewhere (types.h) */

struct s_140d636b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d636b0_32) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d636b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d636b0_33) == 136, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

// 0x140d636b0 sub_140d636b0 (570 bytes)
// likely: that there is no result (heuristic)
void sub_140d636b0(struct s_140d636b0_0 *a1, struct s_140d636b0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v7, *v12, *v13;
    uint64_t v4, v5, v6, v8, v10, v11;
    struct s_140d7f320_2 *v9;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        v2 = a1->f0x8_8;
        if (v2 <= 3) {
            v3 = (void *)a1->f0x0_64;
            v4 = a2->f0x18_64;
            v5 = sub_1402ec4a0(&g_14250fca0, v4);
            if (v5 != 0) {
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_140d66ed0(v3, a1->f0x8_8, v6, (void *)a1 + 16);
                    return;
                }
            }
            v7 = (void *)sub_140d6a050(v4);
            v8 = sub_140d6f690(*(uint64_u *)&g_14250fd80, v2);
            if (v8 != 0) {
                local_170 = 3;
                local_168 = v8;
                local_160 = v4;
                EOS_UserInfo_CopyUserInfo(*(uint64_u *)&g_14250fd88, &local_170, &local_178) /* likely */;
                v9 = (struct s_140d7f320_2 *)local_178;
                if (v9 != NULL) {
                    sub_140d7f320(*(uint64_u *)&g_14250fd80, v7, v9, v8, 1, v7);
                    sub_140d82a30(*(uint64_u *)&g_14250fd80, v8, local_178);
                    local_170 = v4;
                    local_168 = (uint64_t)v7;
                    sub_14060cd00(&g_14250fca0, local_158, &local_170, 0);
                    v9 = (struct s_140d7f320_2 *)local_178;
                }
                EOS_UserInfo_Release(v9) /* likely */;
            }
            v10 = sub_1402ec4a0(&g_14250fca0, v4);
            if (v10 == 0) {
                v6 = 0;
                sub_140d66ed0(v3, a1->f0x8_8, v6, (void *)a1 + 16);
                return;
            }
            v6 = *(uint64_u *)v10;
            sub_140d66ed0(v3, a1->f0x8_8, v6, (void *)a1 + 16);
            return;
        }
    }
    v11 = *(uint64_u *)(sub_14038eaa0(local_148, EOS_EResult_ToString(v1) /* likely */) + 256);
    sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"AddPlayerToBlocklist() failed for LocalUserNum (%d) [EOS Result (%s)].", a1->f0x8_8, v11) /* likely */;
    v12 = (void *)local_48;
    if (v12 != NULL) {
        *(uint16_u *)v12 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    if (a1->f0x48_64 == 0) {
        return;
    }
    local_178 = sub_1402ea820(*(uint64_u *)(sub_1403378d0(sub_140d7fdc0(), 0) + 128), 0, 0xffffffff);
    v13 = (void *)a1->f0x48_64;
    if (v13 == NULL) {
        std__Xbad_function_call(v13) /* likely */;
        __trap("bp");
    }
    VCALL(v13, 2)(v13, &local_178) /* likely */;
    return;
}
