/* sub_140d42900 @ 0x140d42900
 * 616 bytes, 29 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4294a (indirect)
 *   0x140d42972 (indirect)
 *   0x140d4297c sub_14038eaa0
 *   0x140d42998 wcslen (import)
 *   0x140d429c5 sub_140324c10
 *   0x140d429e2 memcpy (import)
 *   0x140d42a19 sub_140324c10
 *   0x140d42a3b memcpy (import)
 *   0x140d42a49 sub_140324820
 *   0x140d42a72 sub_14038f780
 *   0x140d42a8b (indirect)
 *   0x140d42b03 sub_140396550
 *   0x140d42b27 sub_140467610
 *   0x140d42b37 sub_140c46840
 *   0x140d42b47 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0c830 u"Signing into the local profile %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i64@rax sub_140d42900(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d42900_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1049];
            uint8_t f0x419_8;
            uint8_t _pad_0x41a[30];
            uint64_t f0x438_64;
            uint32_t f0x440_32;
            uint32_t f0x444_32;
            uint64_t f0x448_64;
            uint64_t f0x450_64;
            uint64_t f0x458_64;
            uint64_t f0x460_64;
            uint64_t f0x468_64;
            uint64_t f0x470_64;
            uint64_t f0x478_64;
            uint64_t f0x480_64;
            uint8_t f0x488_8;
            uint8_t _pad_0x489[7];
            uint32_t f0x490_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1160];
            uint64_t f0x488_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42900_0) == 1172, "");

struct s_140d42900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42900_32) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d42900 sub_140d42900 (616 bytes)
// likely: the result (heuristic)
uint64_t sub_140d42900(struct s_140d42900_0 *a1)
{
    uint64_t v1, v5, v7, v8, v9, v13, v14;
    void *v2, *v3, *v4, *v11, *v12;
    bool v6;
    int32_t v10;
    uint8_t local_198[32];
    uint8_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[24];
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_198;
    if (*(uint32_u *)&g_14250dd18 != 0) {
        v2 = *(ptr_u *)&g_14250dd30;
        if (v2 == NULL) {
            return v1;
        }
        v1 = VCALL(v2, 1)(v2) /* likely */;
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    v3 = *(ptr_u *)&g_14250dd38;
    if (v3 != NULL) {
        v4 = *(ptr_u *)(sub_14038eaa0(local_148, VCALL(v3, 0)(v3) /* likely */) + 256);
        if (v4 == NULL || *(uint16_u *)v4 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(wcslen(v4) /* likely */ + 1);
        }
        local_170 = 0;
        local_168 = v5;
        local_164 = v5;
        v6 = (int32_t)v5 < 1;
        if (v6) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_170 = v7;
            v8 = v7;
        }
        if ((uint32_t)v5 != 0) {
            memcpy(v7, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
        }
        if ((void *)&a1->f0x438_64 != &local_170) {
            a1->f0x444_32 = v5;
            a1->f0x440_32 = v5;
            v9 = a1->f0x438_64;
            if (v9 != 0 || !v6) {
                v9 = sub_140324c10(v9, (uint32_t)(v5 << 1), 8) /* likely */;
                a1->f0x438_64 = v9;
            }
            v10 = a1->f0x440_32;
            if (v10 != 0) {
                memcpy(v9, (uint32_t)v5 != 0 ? v8 : (uint64_t)&g_141a682c0, (int64_t)v10 << 1) /* likely */;
            }
        }
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v11 = (void *)local_48;
        if (v11 != NULL) {
            *(uint16_u *)v11 = 0;
            if (local_48 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
    }
    v12 = *(ptr_u *)&g_14250dd30;
    if (v12 != NULL) {
        v13 = *(uint64_u *)VCALL(v12, 2)(v12, local_160) /* likely */;
        a1->f0x450_64 = 0;
        a1->f0x458_64 = 0;
        a1->f0x460_64 = 0;
        a1->f0x468_64 = 0;
        a1->f0x470_64 = 0;
        a1->f0x478_64 = 0;
        a1->f0x480_64 = 0;
        a1->f0x488_64 = 0;
        a1->f0x448_64 = v13;
        a1->f0x488_8 = *(uint8_t *)&g_1425097b8;
    }
    if (a1->f0x440_32 == 0) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = a1->f0x438_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Signing into the local profile %s", v14) /* likely */;
    a1->f0x490_32 = 0;
    a1->f0x419_8 = 1;
    local_178 = 0;
    v1 = sub_140c46840(a1, sub_140467610(local_160, (void *)a1 + 1344), &local_178) /* likely */;
    return v1;
}
