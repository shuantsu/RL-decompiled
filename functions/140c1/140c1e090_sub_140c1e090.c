/* sub_140c1e090 @ 0x140c1e090
 * 826 bytes, 25 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1e0cd ordinal_8 (import)
 *   0x140c1e0d9 ordinal_9 (import)
 *   0x140c1e0f4 memset (import)
 *   0x140c1e112 (indirect)
 *   0x140c1e128 (indirect)
 *   0x140c1e142 sub_1403963c0
 *   0x140c1e147 sub_14039caf0
 *   0x140c1e168 sub_140397290
 *   0x140c1e181 sub_140c3cc10
 *   0x140c1e1df lstrlenW (import)
 *   0x140c1e201 sub_14038f5c0
 *   0x140c1e213 memset (import)
 *   0x140c1e23b WideCharToMultiByte (import)
 *   0x140c1e259 (indirect)
 *   0x140c1e277 sub_14038f780
 *   0x140c1e284 sub_14039caf0
 *   0x140c1e296 sub_140397a90
 *   0x140c1e2d3 ordinal_15 (import)
 *   0x140c1e2fa sub_140398300
 *   0x140c1e33d sub_140396550
 *   0x140c1e354 sub_140324820
 *   0x140c1e36b (indirect)
 *   0x140c1e37e sub_1403963c0
 *   0x140c1e397 sub_140324820
 *   0x140c1e3aa __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7d6b0 u"WinSock"
 *   0x141d7d6c0 u"%s: gethostname failed (%s)"
 *   0x141d7d6f8 u"MULTIHOME="
 *   0x141d7d710 u"Invalid multihome IP address %s"
 *   0x141d7d750 u"PRIMARYNET"
 *   0x141d7d768 u"WinSock"
 *   0x141d7d778 u"%s: I am %s (%s)"
 *   0x141d7d7f0 u"gethostbyname failed (%s)"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250b548 g_14250b548 read|write 4
 * interface:
 *   signature: i32@rax sub_140c1e090(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1e090_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2];
            uint16_t f0x2_16;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1e090_2) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c1e090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1e090_32) == 96, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1e090 sub_140c1e090 (826 bytes)
// likely: the result (heuristic)
int32_t sub_140c1e090(uint64_t a1, struct s_1403963c0_0 *a2, struct s_140c1e090_2 *a3)
{
    void *v1, *v2, *v3, *v10, *v11;
    uint64_t v4, v5, v6, v7, v9, v12, v13, v20, v21, v22, v23;
    uint32_t v8, v14, v19;
    uint8_t v15, v16, v17, v18;
    uint32_t local_308;
    uint64_t local_300;
    uint8_t local_2f8[8];
    uint64_t local_2f0;
    uint8_t local_2e8[8];
    uint32_t local_2d8;
    uint8_t local_2d4[132];
    uint64_t local_250;
    uint16_t local_248;
    uint8_t local_246[510];

    a3->f0x4_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(0) /* likely */;
    a3->f0x2_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
    local_248 = 0;
    memset(local_246, 0, 510) /* likely */;
    local_300 = 0;
    *(uint64_u *)local_2f8 = 0;
    v1 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v1, 14)(v1, &local_300) /* likely */ == 0) {
        v2 = *(ptr_u *)&g_14250ade0;
        sub_1403963c0(a2, u"%s: gethostname failed (%s)", u"WinSock", VCALL(v2, 18)(v2, 0xffffffff) /* likely */) /* likely */;
    }
    if ((uint32_t)sub_140397290(sub_14039caf0(), u"MULTIHOME=", &local_248, 256, 1) == 0) {
        v3 = *(ptr_u *)&g_14250ade0;
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 88);
        local_2f0 = v4;
        local_2d8 = 0;
        if (*(uint32_u *)local_2f8 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = local_300;
            if (v5 == 0) {
                local_250 = 0;
                v6 = 0;
                goto L_b12;
            }
        }
        v7 = lstrlenW(v5) /* likely */;
        local_308 = v7;
        v8 = (v7 << 1) + 2;
        if (v8 < 129) {
            v6 = (uint64_t)local_2d4;
        } else {
            v6 = sub_14038f5c0(v8) /* likely */;
        }
        memset(v6, 0, v8) /* likely */;
        WideCharToMultiByte(local_2d8, 0, v5, local_308, v6, v8, 0, 0) /* likely */;
        local_250 = v6;
        v4 = local_2f0;
        v3 = *(ptr_u *)&g_14250ade0;
    L_b12:
        v9 = ((fn_t)v4)(v3, v6, a3) /* likely */;
        v10 = (void *)local_250;
        if (v10 != NULL) {
            *(uint8_t *)v10 = 0;
            if (local_250 != (uint64_t)local_2d4) {
                sub_14038f780();
            }
        }
        if ((uint32_t)v9 != 0) {
            v11 = *(ptr_u *)&g_14250ade0;
            VCALL(v11, 18)(v11, 0xffffffff, /*out rax*/ &v12) /* likely */;
            v13 = (uint64_t)u"gethostbyname failed (%s)";
            sub_1403963c0(a2, v13, v12) /* likely */;
            v14 = 0;
        } else {
            v14 = (uint32_t)sub_140397a90(sub_14039caf0(), u"PRIMARYNET", 0) == 0;
            if (*(uint32_u *)&g_14250b548 == (uint32_t)v9) {
                *(uint32_u *)&g_14250b548 = 1;
                v15 = a3->f0x4_8;
                v16 = a3->f0x5_8;
                v17 = a3->f0x6_8;
                v18 = a3->f0x7_8;
                v19 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a3->f0x2_16) /* likely */;
                sub_140398300(&local_2f0, u"%i.%i.%i.%i:%i", v15, v16, v17, v18, v19) /* likely */;
                sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"%s: I am %s (%s)", u"WinSock", *(uint32_u *)local_2f8 != 0 ? local_300 : (uint64_t)&g_141a682c0, *(uint32_u *)local_2e8 != 0 ? local_2f0 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_2e8 = 0;
                v20 = local_2f0;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                }
            }
        }
    } else {
        local_308 = 0;
        sub_140c3cc10(a3, &local_248, &local_308);
        if (local_308 != 0) {
            v14 = 0;
        } else {
            v21 = (uint64_t)u"Invalid multihome IP address %s";
            v22 = (uint64_t)&local_248;
            sub_1403963c0(a2, v21, v22) /* likely */;
            v14 = 0;
        }
    }
    *(uint64_u *)local_2f8 = 0;
    v23 = local_300;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return v14;
}
