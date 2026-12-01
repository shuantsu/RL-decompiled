/* sub_140cfd010 @ 0x140cfd010
 * 420 bytes, 22 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfd065 (indirect)
 *   0x140cfd0b3 sub_14038e7a0
 *   0x140cfd0ec (indirect)
 *   0x140cfd109 sub_14038f780
 *   0x140cfd128 sub_1403963c0
 *   0x140cfd14f (indirect)
 *   0x140cfd178 (indirect)
 *   0x140cfd197 (indirect)
 *   0x140cfd1a4 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e00ac0 u"UGFxMoviePlayer::GetElementMemberBool(): value is not a bool..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140cfd010(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfd010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfd010_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd010_2) == 12, "");

struct s_140cfd010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd010_0) == 136, "");

struct s_140cfd010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd010_32) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfd010 sub_140cfd010 (420 bytes)
// likely: the result (heuristic)
int32_t sub_140cfd010(struct s_140cfd010_0 *a1, uint32_t a2, struct s_140cfd010_2 *a3)
{
    void *v1, *v5, *v7, *v8, *v12, *v13, *v14;
    uint64_t v2;
    uint32_t v3, v4, v9, v11;
    struct s_140cfd010_32 *v6;
    uint8_t v10;
    uint8_t local_118[16];
    uint64_t local_108;
    uint8_t local_100[4];
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_b8[128];
    uint64_t local_38;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return 0;
    }
    local_108 = 0;
    *(uint32_u *)local_100 = 0;
    v1 = (void *)a1->f0x70_64;
    v2 = VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_118) /* likely */;
    v3 = *(uint32_u *)local_100;
    if ((uint8_t)v2 != 0) {
        v4 = v3 & 0x8f;
        if (v4 == 8 || v4 - 9 <= 1) {
            local_d8 = 0;
            local_d0 = 130;
            *(uint64_u *)local_c8 = 0;
            if (a3->f0x8_32 == 0) {
                v5 = (void *)&g_141a682c0;
            } else {
                v5 = (void *)a3->f0x0_64;
            }
            v6 = (struct s_140cfd010_32 *)sub_14038e7a0(local_b8, v5);
            v7 = (void *)local_108;
            VCALL(v7, 4)(v7, local_f8, v6->f0x80_64, local_e8, (uint8_t)(*(uint32_u *)local_100 & 0x8f) == 10) /* likely */;
            v8 = (void *)local_38;
            if (v8 != NULL) {
                *(uint8_t *)v8 = 0;
                if (local_38 != (uint64_t)local_b8) {
                    sub_14038f780();
                }
            }
            v9 = local_d0;
            if (((uint8_t)v9 & 0x8f) == 2) {
                v10 = v9;
                v11 = *(uint8_t *)local_c8;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxMoviePlayer::GetElementMemberBool(): value is not a bool. Returning FALSE.") /* likely */;
                v10 = local_d0;
                v11 = 0;
            }
            if ((v10 & 0x40) != 0) {
                v12 = (void *)local_d8;
                VCALL(v12, 2)(v12, local_e8, *(uint64_u *)local_c8) /* likely */;
                local_d8 = 0;
            }
            local_d0 = 0;
            if ((*(uint8_t *)local_100 & 0x40) != 0) {
                v13 = (void *)local_108;
                VCALL(v13, 2)(v13, local_118, local_f8) /* likely */;
            }
            return v11;
        }
    }
    if (((uint8_t)v3 & 0x40) != 0) {
        v14 = (void *)local_108;
        VCALL(v14, 2)(v14, local_118, local_f8) /* likely */;
    }
    return 0;
}
