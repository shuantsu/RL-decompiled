/* sub_140cfdd20 @ 0x140cfdd20
 * 305 bytes, 16 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfdd88 sub_14038e7a0
 *   0x140cfddb8 (indirect)
 *   0x140cfddde sub_14038f780
 *   0x140cfde00 sub_1403963c0
 *   0x140cfde2a (indirect)
 *   0x140cfde3b __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e00860 u"UGFxMoviePlayer::GetInt(): value is not an integer. Returnin..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140cfdd20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfdd20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfdd20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfdd20_0) == 136, "");

struct s_140cfdd20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfdd20_1) == 12, "");

struct s_140cfdd20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfdd20_32) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfdd20 sub_140cfdd20 (305 bytes)
// likely: the result (heuristic)
int32_t sub_140cfdd20(struct s_140cfdd20_0 *a1, struct s_140cfdd20_1 *a2)
{
    uint32_t v1, v6, v8, v10;
    void *v2, *v4, *v5, *v9;
    struct s_140cfdd20_32 *v3;
    uint8_t v7;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_a8[128];
    uint64_t local_28;

    v1 = a1->f0x78_32 & 0x8f;
    if (v1 == 8 || v1 - 9 < 2) {
        local_c8 = 0;
        local_c0 = 131;
        *(uint64_u *)local_b8 = 0;
        if (a2->f0x8_32 == 0) {
            v2 = (void *)&g_141a682c0;
        } else {
            v2 = (void *)a2->f0x0_64;
        }
        v3 = (struct s_140cfdd20_32 *)sub_14038e7a0(local_a8, v2);
        v4 = (void *)a1->f0x70_64;
        VCALL(v4, 4)(v4, a1->f0x80_64, v3->f0x80_64, local_d8, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */;
        v5 = (void *)local_28;
        if (v5 != NULL) {
            *(uint8_t *)v5 = 0;
            if (local_28 != (uint64_t)local_a8) {
                sub_14038f780();
            }
        }
        v6 = local_c0;
        if ((uint8_t)(v6 & 0x8f) == 3) {
            v7 = v6;
            v8 = *(uint32_u *)local_b8;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxMoviePlayer::GetInt(): value is not an integer. Returning 0.") /* likely */;
            v7 = local_c0;
            v8 = 0;
        }
        if ((v7 & 0x40) != 0) {
            v9 = (void *)local_c8;
            VCALL(v9, 2)(v9, local_d8, *(uint64_u *)local_b8) /* likely */;
        }
        v10 = v8;
    } else {
        v10 = 0;
    }
    return v10;
}
