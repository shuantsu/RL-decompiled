/* sub_140c26df0 @ 0x140c26df0
 * 416 bytes, 11 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c26e36 ordinal_115 (import)
 *   0x140c26ea0 sub_140396550
 *   0x140c26ea9 sub_14119f510
 *   0x140c26eb5 sub_1411e1b30
 *   0x140c26ec1 sub_14119f510
 *   0x140c26ec6 sub_14119f420
 *   0x140c26ece sub_14119b000
 *   0x140c26eda sub_140be3860
 *   0x140c26eee sub_14119b640
 *   0x140c26eff (indirect)
 *   0x140c26f14 sub_140398300
 *   0x140c26f2c sub_140324820
 *   0x140c26f63 sub_140324820
 *   0x140c26f7a __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7cda0 u"WinSock: version %i.%i (%i.%i), MaxSocks=%i, MaxUdp=%i"
 *   0x141d7ce10 u"WSAStartup failed (%s)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ac74 g_14250ac74 read|write 4
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c26df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c26df0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26df0_1) == 16, "");

struct s_140c26df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_14119b640_0 * */
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26df0_0) == 188, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14119b020_2; /* likely: accessed elsewhere (types.h) */

struct s_14119b640_0; /* likely: accessed elsewhere (types.h) */

// 0x140c26df0 sub_140c26df0 (416 bytes)
// likely: the result (heuristic)
int32_t sub_140c26df0(struct s_140c26df0_0 *a1, struct s_140c26df0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint16_t v5, v6;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint16_t local_1b8;
    uint16_t local_1b6;
    uint16_t local_1b4;
    uint16_t local_1b2;

    if (a1->f0xb8_32 != 0) {
        return *(uint32_u *)&g_14250ac74;
    }
    a1->f0xb8_32 = 1;
    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4beb8)(257, &local_1b8) /* likely */;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14250ade0;
        sub_140398300(&local_1d8, u"WSAStartup failed (%s)", VCALL(v2, 18)(v2, v1) /* likely */) /* likely */;
        if ((void *)a2 == &local_1d8) {
            v3 = local_1d8;
        } else {
            v4 = a2->f0x0_64;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
            a2->f0x0_64 = local_1d8;
            local_1d8 = 0;
            a2->f0x8_32 = *(uint32_u *)local_1d0;
            a2->f0xc_32 = *(uint32_u *)&local_1d0[4];
            v3 = 0;
        }
        *(uint64_u *)local_1d0 = 0;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        *(uint32_u *)&g_14250ac74 = 1;
        v5 = local_1b6;
        v6 = local_1b8;
        sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"WinSock: version %i.%i (%i.%i), MaxSocks=%i, MaxUdp=%i", (uint32_t)v6 >> 8, (uint8_t)v6, (uint32_t)v5 >> 8, (uint8_t)v5, local_1b4, local_1b2) /* likely */;
        sub_14119f510(0, 0);
        sub_1411e1b30(12, 0);
        sub_14119f510(0x200002, 0);
        a1->f0xa8_64 = sub_14119b000(sub_14119f420());
        sub_140be3860();
        sub_14119b640(a1->f0xa8_64, 1, 0);
    }
    return *(uint32_u *)&g_14250ac74;
}
