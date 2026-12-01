/* sub_140c10c60 @ 0x140c10c60
 * 613 bytes, 22 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c10cd6 sub_140324c10
 *   0x140c10cf9 memcpy (import)
 *   0x140c10d0b (indirect)
 *   0x140c10d1f sub_140324820
 *   0x140c10d34 (indirect)
 *   0x140c10d6c (indirect)
 *   0x140c10d76 ordinal_8 (import)
 *   0x140c10d82 ordinal_9 (import)
 *   0x140c10d91 ordinal_14 (import)
 *   0x140c10d9e ordinal_15 (import)
 *   0x140c10da6 ordinal_8 (import)
 *   0x140c10db4 ordinal_9 (import)
 *   0x140c10dde sub_140c4a010
 *   0x140c10dfb (indirect)
 *   0x140c10e07 ordinal_15 (import)
 *   0x140c10e48 sub_140324c10
 *   0x140c10e76 sub_1403963c0
 *   0x140c10e81 (indirect)
 *   0x140c10e9d sub_1403963c0
 *   0x140c10eac __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7c0a8 u"TCPLink Connection"
 *   0x141d7c160 u"BindPort: ioctlsocket or fcntl failed"
 *   0x141d7c1c0 u"BindPort: bind failed"
 *   0x141d7c220 u"BindPort: already bound"
 *   0x141d7c270 u"BindPort: IpDrv is not initialized"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ac74 g_14250ac74 read 4
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c10c60(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c10c60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c10c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* pointer */
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[28];
    uint8_t f0x298_8;
    uint8_t _pad_0x299[47];
    uint64_t f0x2c8_64;
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10c60_0) == 728, "");

struct s_140c10c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10c60_32) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c10c60 sub_140c10c60 (613 bytes)
// likely: the result (heuristic)
int32_t sub_140c10c60(struct s_140c10c60_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v6, v8, v10, v11;
    int32_t v4;
    void *v5, *v7;
    uint32_t v9;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint16_t local_48;
    uint16_t local_46;
    uint32_t local_44;
    uint64_t local_40;

    if (*(uint32_u *)&g_14250ac74 == 0) {
        v1 = (uint64_t)u"BindPort: IpDrv is not initialized";
    } else {
        if (a1->f0x270_64 == 0) {
            v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 40);
            local_68 = 0;
            *(uint32_u *)local_60 = 19;
            *(uint32_u *)&local_60[4] = 19;
            v3 = sub_140324c10(0, 38, 8) /* likely */;
            local_68 = v3;
            v4 = *(uint32_u *)local_60;
            if (v4 != 0) {
                memcpy(v3, u"TCPLink Connection", (int64_t)v4 << 1) /* likely */;
            }
            v5 = (void *)((fn_t)v2)(*(uint64_u *)&g_14250ade0, &local_68) /* likely */;
            *(uint64_u *)local_60 = 0;
            v6 = local_68;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                local_68 = 0;
            }
            VCALL(v5, 21)(v5, 1) /* likely */;
            local_40 = 0;
            local_48 = 2;
            *(uint128_u *)local_58 = 0;
            *(uint16_u *)local_58 = 2;
            v7 = *(ptr_u *)&g_14250ade0;
            if ((uint32_t)VCALL(v7, 15)(v7, *(uint64_u *)&g_1423b8e70, local_58) /* likely */ == 1) {
                *(uint32_u *)&local_58[4] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(0) /* likely */;
                *(uint16_u *)&local_58[2] = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
            }
            v8 = ((fn_t)*(uint64_u *)&g_141a4be58)(*(uint32_u *)&local_58[4]) /* likely */;
            ((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_58[2]) /* likely */;
            local_44 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)((uint32_t)v8) /* likely */;
            local_46 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(a2) /* likely */;
            v9 = (uint32_t)sub_140c4a010(v5, &local_48, a3 != 0 ? (uint32_t)20 : 1, 1) /* likely */;
            if (v9 == 0) {
                v10 = (uint64_t)u"BindPort: bind failed";
            } else {
                if ((uint32_t)VCALL(v5, 19)(v5, 1) /* likely */ != 0) {
                    a1->f0x278_32 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(local_46) /* likely */;
                    a1->f0x298_8 = 1;
                    a1->f0x2d0_32 = 0;
                    if (a1->f0x2d4_32 != 0) {
                        a1->f0x2d4_32 = 0;
                        v11 = a1->f0x2c8_64;
                        if (v11 != 0) {
                            a1->f0x2c8_64 = sub_140324c10(v11, 0, 8) /* likely */;
                        }
                    }
                    a1->f0x270_64 = (uint64_t)v5;
                    return v9;
                }
                v10 = (uint64_t)u"BindPort: ioctlsocket or fcntl failed";
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, v10) /* likely */;
            VCALL(v5, 2)(v5) /* likely */;
            return 0;
        }
        v1 = (uint64_t)u"BindPort: already bound";
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, v1) /* likely */;
    return 0;
}
