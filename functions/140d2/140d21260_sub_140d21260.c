/* sub_140d21260 @ 0x140d21260
 * 467 bytes, 29 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d212d5 _wcsicmp (import)
 *   0x140d2132c sub_1403963c0
 *   0x140d2133e __security_check_cookie
 *   0x140d21388 sub_14038e7a0
 *   0x140d213a3 (indirect)
 *   0x140d213cb sub_14038f780
 *   0x140d213d5 sub_14038f5c0
 *   0x140d213ed class_141e194c0::class_141e194c0
 *   0x140d21424 sub_140c0bf80
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e11a80 u"CreateLeaderboard: Leaderboard '%s' has already been created"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e1b628 g_141e1b628 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd48 g_14250dd48 read 8
 * interface:
 *   signature: i32@rax sub_140d21260(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d21260_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d21260_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21260_1) == 12, "");

struct s_140d21260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64; /* pointer */
    uint32_t f0x938_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21260_0) == 2364, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d21260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21260_32) == 184, "");

struct s_140d21260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d21260_33) == 136, "");

struct class_141e1b628; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_64, f0x40_32 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

// 0x140d21260 sub_140d21260 (467 bytes)
// likely: the result (heuristic)
int32_t sub_140d21260(struct s_140d21260_0 *a1, struct s_140d21260_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v6, v7, v10, v13;
    int32_t v2, v8;
    void *v3, *v11, *v14;
    uint32_t v9;
    struct s_140d21260_33 *v12;
    struct class_141e1b628 *v15;
    uint64_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;

    if ((int32_t)a1->f0x938_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x930_64;
            if (a2->f0x8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a2->f0x0_64;
            }
            v5 = v1 + (uint64_t)v3;
            if (*(uint32_u *)(v5 + 8) == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = *(uint64_u *)v5;
            }
            if ((uint32_t)_wcsicmp(v6, v4) /* likely */ != 0) goto continue_140d212df;
            if (v2 == -1) break;
            if (a2->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"CreateLeaderboard: Leaderboard '%s' has already been created", v7) /* likely */;
            return 0;
        continue_140d212df:
            v8 = v2 + 1;
            v1 = v1 + 48;
            v2 = v8;
        } while (v2 < (int32_t)a1->f0x938_32);
    }
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return 0;
    }
    if (a4 != 1) {
        v9 = a4 == 2 ? (uint32_t)3 : 1;
    } else {
        v9 = 2;
    }
    v10 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd48 + 176);
    if (a2->f0x8_32 == 0) {
        v11 = (void *)&g_141a682c0;
    } else {
        v11 = (void *)a2->f0x0_64;
    }
    v12 = (struct s_140d21260_33 *)sub_14038e7a0(local_d8, v11);
    v13 = ((fn_t)v10)(*(uint64_u *)&g_14250dd48, v12->f0x80_64, (uint64_t)(a3 != 0) + 1, v9) /* likely */;
    v14 = (void *)local_58;
    if (v14 != NULL) {
        *(uint8_t *)v14 = 0;
        if (local_58 != (uint64_t)local_d8) {
            sub_14038f780();
        }
    }
    v15 = (struct class_141e1b628 *)sub_14038f5c0(72) /* likely */;
    local_e8 = (uint64_t)v15;
    if (v15 != NULL) {
        class_141e194c0__ctor((struct class_141e194c0 *)v15, a1);
        v15->f0x28_64 = v13;
        v15->f0x30_32 = 0;
        v15->vt = (void *)&g_141e1b628;
        v15->f0x38_64 = 0;
        v15->f0x40_32 = 0;
    }
    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v15);
    return 1;
}
