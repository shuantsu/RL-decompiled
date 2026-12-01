/* sub_140d2ad00 @ 0x140d2ad00
 * 488 bytes, 31 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2ad2c sub_14039caf0
 *   0x140d2ad54 sub_140397290
 *   0x140d2ad8b wcslen (import)
 *   0x140d2adb4 sub_140324c10
 *   0x140d2add5 memcpy (import)
 *   0x140d2adda sub_14039caf0
 *   0x140d2adf9 sub_140397290
 *   0x140d2ae1f wcslen (import)
 *   0x140d2ae48 sub_140324c10
 *   0x140d2ae84 sub_140324c10
 *   0x140d2aea0 memcpy (import)
 *   0x140d2aed4 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e12d10 u"SteamConnectIp="
 *   0x141e12d50 u"SteamConnectUID="
 * globals:
 *   0x141e12dcc g_141e12dcc addr
 *   0x14250e684 g_14250e684 read|write 4
 * interface:
 *   signature: i32@rax sub_140d2ad00(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2ad00_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2ad00_3) == 16, "");

struct s_140d2ad00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2ad00_2) == 16, "");

// 0x140d2ad00 sub_140d2ad00 (488 bytes)
// likely: the result (heuristic)
int32_t sub_140d2ad00(uint64_t a1, uint32_t a2, struct s_140d2ad00_2 *a3, struct s_140d2ad00_3 *a4)
{
    uint32_t v1;
    void *v2, *v7;
    int32_t v3, v5, v9, v12, v14;
    uint64_t v4, v6, v8, v10, v11, v13, v15, v16;
    uint16_t local_8b8;
    uint16_t local_838;

    if ((uint32_t)sub_140397290(sub_14039caf0(), u"SteamConnectIp=", &local_838, 1024, 1) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a3->f0x0_64;
        if ((void *)v2 != &local_838) {
            if (local_838 == 0) {
                v3 = 0;
            } else {
                v3 = (uint32_t)(wcslen(&local_838) /* likely */ + 1);
            }
            a3->f0xc_32 = v3;
            a3->f0x8_32 = v3;
            if (v2 != NULL || v3 >= 1) {
                v4 = sub_140324c10(v2, (uint32_t)(v3 << 1), 8) /* likely */;
                a3->f0x0_64 = v4;
            } else {
                v4 = 0;
            }
            v5 = a3->f0x8_32;
            if (v5 != 0) {
                memcpy(v4, &local_838, (int64_t)v5 << 1) /* likely */;
            }
        }
        v6 = sub_140397290(sub_14039caf0(), u"SteamConnectUID=", &local_8b8, 64, 1);
        v7 = (void *)a4->f0x0_64;
        if ((uint32_t)v6 == 0) {
            if ((void *)v7 != &g_141e12dcc) {
                a4->f0x8_64 = 0;
                if (v7 != NULL) {
                    v8 = sub_140324c10(v7, 0, 8) /* likely */;
                    a4->f0x0_64 = v8;
                } else {
                    v8 = 0;
                }
                v9 = a4->f0x8_32;
                if (v9 != 0) {
                    v10 = v9;
                    v11 = (uint64_t)&g_141e12dcc;
                    memcpy(v8, v11, v10 << 1) /* likely */;
                }
            }
        } else if ((void *)v7 != &local_8b8) {
            if (local_8b8 == 0) {
                v12 = 0;
            } else {
                v12 = (uint32_t)(wcslen(&local_8b8) /* likely */ + 1);
            }
            a4->f0xc_32 = v12;
            a4->f0x8_32 = v12;
            if (v7 != NULL || v12 >= 1) {
                v13 = sub_140324c10(v7, (uint32_t)(v12 << 1), 8) /* likely */;
                a4->f0x0_64 = v13;
            } else {
                v13 = 0;
            }
            v14 = a4->f0x8_32;
            if (v14 != 0) {
                v15 = v14;
                v16 = (uint64_t)&local_8b8;
                memcpy(v13, v16, v15 << 1) /* likely */;
            }
        }
        v1 = *(uint32_u *)&g_14250e684 == 0;
        if (a2 != 0) {
            *(uint32_u *)&g_14250e684 = 1;
        }
    }
    return v1;
}
