/* sub_140d75820 @ 0x140d75820
 * 501 bytes, 14 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d75845 sub_140d6f9b0
 *   0x140d75865 sub_140396550
 *   0x140d7587c sub_140467610
 *   0x140d7588c sub_140c46840
 *   0x140d758ce sub_140334f40
 *   0x140d75909 sub_14038f5c0
 *   0x140d7594a sub_140d6f8c0
 *   0x140d75988 sub_140d87340
 *   0x140d759b0 (indirect)
 *   0x140d759c6 EOS_Auth_Logout (import)
 *   0x140d759d6 sub_140d77970
 *   0x140d759e0 sub_140d7bf40
 *   0x140d75a05 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e299e0 u"No logged in user found for LocalUserNum=%d."
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2da18 g_141e2da18 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fb40 g_14250fb40 read|arg 8
 * interface:
 *   signature: i32@rax sub_140d75820(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d661d0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140d75820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[72];
    uint64_t f0xb0_64; /* struct s_140d77970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75820_0) == 184, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_140d77970_0; /* likely: accessed elsewhere (types.h) */

// 0x140d75820 sub_140d75820 (501 bytes)
// likely: the result (heuristic)
int32_t sub_140d75820(struct s_140d75820_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v5;
    void *v2, *v7;
    int32_t v3;
    struct class_141e2a168 *v6;
    uint32_t v8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_40;

    v1 = sub_140d6f9b0(__noarg, a2);
    if (v1 != 0) {
        v2 = (void *)(v1 + 48);
        local_a0 = 1;
        sub_140334f40(&g_14250fb40, &local_a8, v2);
        v3 = local_a8;
        if (v3 == -1) {
            v4 = 0;
        } else {
            v5 = ((int64_t)v3 << 5) + *(uint64_u *)&g_14250fb40;
            if (v5 == 0) {
                v4 = 0;
            } else {
                v4 = *(uint64_u *)(v5 + 16);
            }
        }
        local_98 = v4;
        v6 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v6 != NULL) {
            v6->f0x8_64 = 0;
            v6->f0x10_64 = 0;
            v6->f0x18_64 = 0;
            v6->f0x20_64 = 0;
            v6->f0x28_64 = 0;
            v6->f0x30_64 = 0;
            v6->f0x38_64 = 0;
            v6->vt = (void *)&g_141e2a168;
            v6->f0x40_64 = 0;
        }
        local_68 = sub_140d6f8c0(a1, a2);
        local_5c = local_8c;
        local_78 = (uint64_t)&g_141e2da18;
        local_40 = (uint64_t)&local_78;
        local_70 = (uint64_t)a1;
        local_60 = a2 != 0;
        sub_140d87340(&local_78, (void *)v6 + 8);
        v7 = (void *)local_40;
        if (v7 != NULL) {
            VCALL(v7, 4)(v7, (void *)v7 != &local_78) /* likely */;
        }
        EOS_Auth_Logout(a1->f0x60_64, &local_a0, v6, sub_140d68ec0) /* likely */;
        sub_140d77970(a1->f0xb0_64, v2);
        sub_140d7bf40(a1, a2);
        v8 = 1;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"No logged in user found for LocalUserNum=%d.", a2) /* likely */;
        local_a8 = 0;
        sub_140c46840(a1, sub_140467610(local_88, (void *)a1 + 352), &local_a8) /* likely */;
        v8 = 0;
    }
    return v8;
}
