/* sub_1404b0fe0 @ 0x1404b0fe0
 * 321 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b0fe9 sub_140393c60
 *   0x1404b100b sub_1403adea0
 *   0x1404b1027 sub_140396550
 *   0x1404b109a memmove (import)
 *   0x1404b10ae sub_1402d7bd0
 *   0x1404b10d4 sub_140324c10
 *   0x1404b1114 sub_1403963c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba93d0 u"READ EndObject"
 *   0x141ba93f0 u"FJsonStructReader - unexpected EndObject"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404b0fe0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b0fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0fe0_0) == 72, "");

struct s_1404b0fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0fe0_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b0fe0 sub_1404b0fe0 (321 bytes)
// likely: the result (heuristic)
int32_t sub_1404b0fe0(struct s_1404b0fe0_0 *a1)
{
    uint64_t v1, v5, v6;
    uint128_t v2, v3, v4;

    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ EndObject") /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ EndObject") /* likely */;
    }
    if ((int32_t)a1->f0x40_32 < 1) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - unexpected EndObject") /* likely */;
        return 0;
    }
    v1 = a1->f0x38_64 + (int64_t)(int32_t)a1->f0x40_32 * 48;
    v2 = *(uint128_u *)(v1 - 48);
    v3 = *(uint128_u *)(v1 - 32);
    v4 = *(uint128_u *)(v1 - 16);
    a1->f0x40_32 = a1->f0x40_32 - 1;
    v5 = sub_1402d7bd0(a1->f0x40_32, a1->f0x44_32, 48);
    if ((uint32_t)v5 != a1->f0x44_32) {
        a1->f0x44_32 = v5;
        v6 = a1->f0x38_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0x38_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 4, 8) /* likely */;
        }
    }
    *(uint128_u *)((void *)a1 + 8) = v2;
    *(uint128_u *)((void *)a1 + 24) = v3;
    *(uint128_u *)((void *)a1 + 40) = v4;
    a1->f0x30_32 = a1->f0x30_32 + 1;
    return 1;
}
