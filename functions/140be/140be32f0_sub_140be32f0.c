/* sub_140be32f0 @ 0x140be32f0
 * 430 bytes, 21 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be3322 wcscmp (import)
 *   0x140be333e sub_140396550
 *   0x140be3353 sub_140c1a650
 *   0x140be338f sub_140be2900
 *   0x140be33d6 sub_140396550
 *   0x140be33f3 wcslen (import)
 *   0x140be341c sub_140324c10
 *   0x140be343a memcpy (import)
 *   0x140be3445 sub_140e48b20
 *   0x140be345a sub_140324820
 *   0x140be347f sub_140396550
 *   0x140be348c __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d8cbd8 u"0.0.0.0:0"
 *   0x141d8cbf0 u"Filtering 0.0.0.0:0 address from unstable list"
 *   0x141d8cc50 u"Address=%s is now marked unstable with %d error reports. Err..."
 *   0x141d8cce0 u"Address=%s is too unstable. Blocking with Error=%s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140be32f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032f2c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c1a650_2; /* likely: accessed elsewhere (types.h) */

struct s_140be32f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be32f0_0) == 84, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140be32f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be32f0_32) == 24, "");

// 0x140be32f0 sub_140be32f0 (430 bytes)
// likely: the result (heuristic)
uint64_t sub_140be32f0(struct s_140be32f0_0 *a1, struct s_140c1a650_2 *a2, void *a3, uint64_t a4)
{
    int32_t v1, v4;
    struct s_140be32f0_32 *v2;
    uint32_t v3, v5;
    uint64_t v6, v7, v8, v9;
    uint32_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;

    if ((uint32_t)wcscmp(a3, u"0.0.0.0:0") /* likely */ != 0) {
        sub_140c1a650(a1, &local_68, a2);
        v1 = local_68;
        if (v1 != -1) {
            v2 = (struct s_140be32f0_32 *)(((int64_t)v1 << 5) + a1->f0x0_64);
            if (v2 != NULL) goto L_b5;
        }
        *(uint128_u *)local_60 = *(uint128_u *)a2;
        local_50 = 0;
        sub_140be2900(a1, &local_68, local_60, 0);
        v2 = (struct s_140be32f0_32 *)(((int64_t)(int32_t)local_68 << 5) + a1->f0x0_64);
    L_b5:
        v3 = v2->f0x10_32;
        v4 = v3 + 1;
        v2->f0x10_32 = v4;
        v5 = a1->f0x50_32;
        v2->f0x14_32 = v5;
        if (v4 > 4) {
            if (v3 != 4) {
                v6 = v5;
            } else {
                v6 = sub_140396550(*(uint64_u *)&g_1422b1420, 787, u"Address=%s is too unstable. Blocking with Error=%s", a3, a4) /* likely */;
            }
        } else {
            v6 = sub_140396550(*(uint64_u *)&g_1422b1420, 787, u"Address=%s is now marked unstable with %d error reports. Error=%s", a3, v4, a4) /* likely */;
            if (v2->f0x10_32 != 1) {
                return v6;
            }
            if (a3 == NULL || *(uint16_u *)a3 == 0) {
                v7 = 0;
            } else {
                v7 = (uint32_t)wcslen(a3) /* likely */ + 1;
            }
            *(uint64_u *)local_60 = 0;
            *(uint32_u *)&local_60[8] = v7;
            *(uint32_u *)&local_60[12] = v7;
            if ((int32_t)v7 < 1) {
                v8 = 0;
            } else {
                v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                *(uint64_u *)local_60 = v8;
                v7 = *(uint32_u *)&local_60[8];
            }
            if ((uint32_t)v7 != 0) {
                memcpy(v8, a3, (int64_t)(int32_t)v7 << 1) /* likely */;
            }
            v6 = sub_140e48b20(local_60);
            *(uint64_u *)&local_60[8] = 0;
            v9 = *(uint64_u *)local_60;
            if (v9 != 0) {
                v6 = sub_140324820(v9) /* likely */;
            }
        }
    } else {
        v6 = sub_140396550(*(uint64_u *)&g_1422b1420, 787, u"Filtering 0.0.0.0:0 address from unstable list") /* likely */;
    }
    return v6;
}
