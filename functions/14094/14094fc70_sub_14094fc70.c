/* sub_14094fc70 @ 0x14094fc70
 * 465 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094fcaf sub_140396550
 *   0x14094fce8 _wcsicmp (import)
 *   0x14094fd1d sub_140324c10
 *   0x14094fd3e memcpy (import)
 *   0x14094fd4d sub_1403c4d50
 *   0x14094fd72 sub_140396550
 *   0x14094fd85 sub_140324820
 *   0x14094fdb9 sub_140324c10
 *   0x14094fdda memcpy (import)
 *   0x14094fde9 sub_1403c4d50
 *   0x14094fe0e sub_140396550
 *   0x14094fe21 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cea160 u"NotifyAcceptingConnection: Client refused"
 *   0x141cea1c0 u"NotifyAcceptingConnection: Server %s refused"
 *   0x141cea220 u"NotifyAcceptingConnection: Server %s accept"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cea1b4 g_141cea1b4 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_14094fc70(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094fc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14094fc70_33 * */
    uint8_t _pad_0x30[152];
    uint64_t f0xc8_64; /* struct s_14094fc70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fc70_0) == 208, "");

struct s_14094fc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fc70_32) == 216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094fc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fc70_33) == 104, "");

struct s_14094fc70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1656];
    uint64_t f0x678_64;
    uint32_t f0x680_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094fc70_34) == 1668, "");

// 0x14094fc70 sub_14094fc70 (465 bytes)
// likely: the result (heuristic)
int32_t sub_14094fc70(struct s_14094fc70_0 *a1)
{
    struct s_14094fc70_34 *v1;
    uint64_t v2, v3, v6, v8, v11, v13;
    uint32_t v4, v5, v9, v10;
    int32_t v7, v12;
    uint64_t local_18;
    uint8_t local_10[8];

    if (*(uint64_u *)(a1->f0xc8_64 + 208) == 0) {
        v1 = *(ptr_u *)*(uint64_u *)(a1->f0x28_64 + 96);
        if (v1->f0x680_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x678_64;
        }
        v3 = _wcsicmp(v2, &g_141cea1b4) /* likely */;
        v4 = *(uint32_u *)((void *)a1 - 40);
        if ((uint32_t)v3 == 0) {
            if (v4 != -1) {
                sub_1403c4d50((void *)a1 - 24, &local_18);
                v5 = *(uint32_u *)local_10;
            } else {
                local_18 = 0;
                *(uint32_u *)local_10 = 16;
                *(uint32_u *)&local_10[4] = 16;
                v6 = sub_140324c10(0, 32, 8) /* likely */;
                local_18 = v6;
                v7 = *(uint32_u *)local_10;
                if (v7 == 0) {
                    v5 = v7;
                } else {
                    memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                    v5 = *(uint32_u *)local_10;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"NotifyAcceptingConnection: Server %s accept", v5 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_10 = 0;
            v8 = local_18;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
            v9 = 1;
        } else {
            if (v4 != -1) {
                sub_1403c4d50((void *)a1 - 24, &local_18);
                v10 = *(uint32_u *)local_10;
            } else {
                local_18 = 0;
                *(uint32_u *)local_10 = 16;
                *(uint32_u *)&local_10[4] = 16;
                v11 = sub_140324c10(0, 32, 8) /* likely */;
                local_18 = v11;
                v12 = *(uint32_u *)local_10;
                if (v12 == 0) {
                    v10 = v12;
                } else {
                    memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                    v10 = *(uint32_u *)local_10;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"NotifyAcceptingConnection: Server %s refused", v10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_10 = 0;
            v13 = local_18;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            v9 = 2;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"NotifyAcceptingConnection: Client refused") /* likely */;
        v9 = 0;
    }
    return v9;
}
