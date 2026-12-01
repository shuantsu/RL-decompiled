/* sub_140d767a0 @ 0x140d767a0
 * 716 bytes, 17 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d767fb EOS_EpicAccountId_ToString (import)
 *   0x140d7680a sub_140312940
 *   0x140d76819 sub_140d6d870
 *   0x140d76830 sub_1402ede50
 *   0x140d76859 sub_1403963c0
 *   0x140d7686e sub_140324820
 *   0x140d768b3 sub_1402d3fe0
 *   0x140d768d6 sub_140467610
 *   0x140d768e5 sub_140c46840
 *   0x140d76944 sub_1402d3fe0
 *   0x140d76960 sub_14038f5c0
 *   0x140d769c9 sub_1402d3fe0
 *   0x140d769f1 sub_140d67050
 *   0x140d76a0e (indirect)
 *   0x140d76a1f sub_140324820
 *   0x140d76a32 sub_140324820
 *   0x140d76a4a sub_140324820
 *   0x140d76a57 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e28000 u"OnHttpResponse_BlockedPlayer - Couldn't block a player for L..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2d718 g_141e2d718 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140d767a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7ab10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402ede50_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7ab10_0; /* likely: accessed elsewhere (types.h) */

struct s_140d767a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d767a0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2d718; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x38_64, f0x50_8, f0x50_64, f0x51_8 */

// 0x140d767a0 sub_140d767a0 (716 bytes)
// likely: that there is no result (heuristic)
void sub_140d767a0(struct s_140d7ab10_0 *a1, uint32_t a2, uint64_t a3, struct s_1402ede50_0 *a4)
{
    struct class_141e2d718 *v1;
    void *v2;
    struct class_141e2d718 *v3;
    struct s_140d767a0_32 *v4;
    uint64_t v5, v6, v7, v8, v9;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[56];
    uint64_t local_120;
    uint8_t local_118[80];
    uint64_t local_c8;
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78;
    uint8_t local_77;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48;

    local_170 = a3;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    EOS_EpicAccountId_ToString(a3, &local_68, &local_188, a4, 33) /* likely */;
    sub_140312940(&local_168, &local_68);
    sub_140d6d870(&local_b8, &local_168);
    if (a4 == NULL) {
        *(ptr_u *)local_118 = a1;
        local_188 = (uint64_t)&local_118[8];
        *(uint128_u *)&local_118[8] = 0;
        *(uint128_u *)&local_118[24] = 0;
        *(uint128_u *)&local_118[40] = 0;
        *(uint128_u *)&local_118[56] = 0;
        *(uint64_u *)&local_118[72] = 0;
        *(uint64_u *)&local_118[8] = local_b8;
        *(uint128_u *)&local_118[16] = local_b0;
        *(uint128_u *)&local_118[32] = local_a0;
        *(uint64_u *)&local_118[48] = local_90;
        sub_1402d3fe0(&local_118[56], &local_88);
        *(uint8_t *)&local_118[72] = local_78;
        *(uint8_t *)&local_118[73] = local_77;
        local_120 = 0;
        v1 = (struct class_141e2d718 *)sub_14038f5c0(88) /* likely */;
        local_188 = (uint64_t)v1;
        v1->vt = (void *)&g_141e2d718;
        v1->f0x8_64 = *(uint64_u *)local_118;
        local_180 = (uint64_t)&v1->f0x10_64;
        *(uint128_u *)&v1->f0x10_64 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
        *(uint128_u *)((void *)v1 + 48) = 0;
        v2 = (void *)v1 + 64;
        *(uint128_u *)v2 = 0;
        v1->f0x50_64 = 0;
        v1->f0x10_64 = *(uint64_u *)&local_118[8];
        *(uint128_u *)((void *)v1 + 24) = *(uint128_u *)&local_118[16];
        *(uint128_u *)((void *)v1 + 40) = *(uint128_u *)&local_118[32];
        v1->f0x38_64 = *(uint64_u *)&local_118[48];
        sub_1402d3fe0(v2, &local_118[56]);
        v1->f0x50_8 = *(uint8_t *)&local_118[72];
        v1->f0x51_8 = *(uint8_t *)&local_118[73];
        local_120 = (uint64_t)v1;
        sub_140d67050(a1, (uint8_t)a2, &local_170, local_158);
        v3 = (struct class_141e2d718 *)local_120;
        if (v3 != NULL) {
            v3->vt->vf4(v3, (void *)v3 != local_158) /* likely */;
        }
        *(uint64_u *)&local_118[64] = 0;
    } else {
        v4 = (struct s_140d767a0_32 *)sub_1402ede50(a4, &local_180);
        if (v4->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v4->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"OnHttpResponse_BlockedPlayer - Couldn't block a player for LocalUserNum %d (error: %s)", a2, v5) /* likely */;
        local_178 = 0;
        v6 = local_180;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        *(uint128_u *)local_118 = 0;
        *(uint128_u *)&local_118[48] = 0;
        *(uint128_u *)&local_118[64] = 0;
        local_c8 = 0;
        *(uint64_u *)&local_118[8] = local_b8;
        *(uint128_u *)&local_118[16] = local_b0;
        *(uint128_u *)&local_118[32] = local_a0;
        *(uint64_u *)&local_118[48] = local_90;
        sub_1402d3fe0(&local_118[56], &local_88);
        *(uint8_t *)&local_118[72] = local_78;
        *(uint8_t *)&local_118[73] = local_77;
        local_c8 = (uint64_t)a4;
        sub_140c46840(a1, sub_140467610(&local_180, (void *)a1 + 552), local_118) /* likely */;
        *(uint64_u *)&local_118[64] = 0;
    }
    v7 = *(uint64_u *)&local_118[56];
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    local_80 = 0;
    v8 = local_88;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_88 = 0;
    }
    local_160 = 0;
    v9 = local_168;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
