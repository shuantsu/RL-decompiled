/* sub_140cfd1c0 @ 0x140cfd1c0
 * 443 bytes, 22 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfd21d (indirect)
 *   0x140cfd26b sub_14038e7a0
 *   0x140cfd2a4 (indirect)
 *   0x140cfd2c1 sub_14038f780
 *   0x140cfd2e3 sub_1403963c0
 *   0x140cfd310 (indirect)
 *   0x140cfd335 (indirect)
 *   0x140cfd355 (indirect)
 *   0x140cfd363 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e00b60 u"UGFxMoviePlayer::GetElementMemberFloat(): value is not a flo..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140cfd1c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfd1c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfd1c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd1c0_2) == 12, "");

struct s_140cfd1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd1c0_0) == 136, "");

struct s_140cfd1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd1c0_32) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfd1c0 sub_140cfd1c0 (443 bytes)
// likely: that there is no result (heuristic)
void sub_140cfd1c0(struct s_140cfd1c0_0 *a1, uint32_t a2, struct s_140cfd1c0_2 *a3)
{
    void *v1, *v5, *v7, *v8, *v11, *v12, *v13;
    uint64_t v2;
    uint32_t v3, v4, v9;
    struct s_140cfd1c0_32 *v6;
    uint8_t v10;
    uint8_t local_128[16];
    uint64_t local_118;
    uint8_t local_110[4];
    uint64_t local_108;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return;
    }
    local_118 = 0;
    *(uint32_u *)local_110 = 0;
    v1 = (void *)a1->f0x70_64;
    v2 = VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_128) /* likely */;
    v3 = *(uint32_u *)local_110;
    if ((uint8_t)v2 != 0) {
        v4 = v3 & 0x8f;
        if (v4 != 8) {
            if (v4 - 9 > 1) goto L_b18;
        }
        local_e8 = 0;
        local_e0 = 133;
        local_d8 = 0;
        if (a3->f0x8_32 == 0) {
            v5 = (void *)&g_141a682c0;
        } else {
            v5 = (void *)a3->f0x0_64;
        }
        v6 = (struct s_140cfd1c0_32 *)sub_14038e7a0(local_c8, v5);
        v7 = (void *)local_118;
        VCALL(v7, 4)(v7, local_108, v6->f0x80_64, local_f8, (uint8_t)(*(uint32_u *)local_110 & 0x8f) == 10) /* likely */;
        v8 = (void *)local_48;
        if (v8 != NULL) {
            *(uint8_t *)v8 = 0;
            if (local_48 != (uint64_t)local_c8) {
                sub_14038f780();
            }
        }
        v9 = local_e0;
        if ((uint8_t)(v9 & 0x8f) == 5) {
            v10 = v9;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxMoviePlayer::GetElementMemberFloat(): value is not a float. Returning 0.0.") /* likely */;
            v10 = local_e0;
        }
        if ((v10 & 0x40) != 0) {
            v11 = (void *)local_e8;
            VCALL(v11, 2)(v11, local_f8, local_d8) /* likely */;
            local_e8 = 0;
        }
        local_e0 = 0;
        if ((*(uint8_t *)local_110 & 0x40) != 0) {
            v12 = (void *)local_118;
            VCALL(v12, 2)(v12, local_128, local_108) /* likely */;
        }
        return;
    }
L_b18:
    if (((uint8_t)v3 & 0x40) != 0) {
        v13 = (void *)local_118;
        VCALL(v13, 2)(v13, local_128, local_108) /* likely */;
    }
    return;
}
