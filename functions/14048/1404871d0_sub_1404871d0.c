/* sub_1404871d0 @ 0x1404871d0
 * 550 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140487200 sub_140486f40
 *   0x140487258 (indirect)
 *   0x14048729e memset (import)
 *   0x1404872ae sub_140486a10
 *   0x1404872db (indirect)
 *   0x1404872f0 sub_140487490
 *   0x14048731c sub_1403963c0
 *   0x14048734a sub_1403963c0
 *   0x140487361 sub_1403963c0
 *   0x14048737b sub_1403963c0
 *   0x140487395 sub_1403963c0
 *   0x1404873af sub_1403963c0
 *   0x1404873c9 sub_1403963c0
 *   0x1404873d5 (indirect)
 *   0x1404873e9 sub_1403963c0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b96958 u"Invalid stats file header %s"
 *   0x141b96998 u"Version: %d"
 *   0x141b969b0 u"StreamOffset:%d"
 *   0x141b969d0 u"FooterOffset:%d"
 *   0x141b969f0 u"FileSize:%d"
 *   0x141b96a08 u"StreamSize:%d"
 *   0x141b96a28 u"ArchiveSize:%d"
 *   0x141b96a50 u"Game Stats footer offset outside of file bounds. [%d/%d]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b9dc0 g_1422b9dc0 read 4
 *   0x1422b9dc4 g_1422b9dc4 read 4
 * interface:
 *   signature: i32@rax sub_1404871d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, r9, r12, r13, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404871d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_1404871d0_32 * */
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[8];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[20];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404871d0_0) == 176, "");

struct s_1404871d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404871d0_32) == 64, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404871d0 sub_1404871d0 (550 bytes)
// likely: the result (heuristic)
int32_t sub_1404871d0(struct s_1404871d0_0 *a1)
{
    void *v1, *v6;
    struct s_1404871d0_32 *v2, *v7, *v10;
    int32_t v3, v5, v8;
    uint64_t v4, v9, v11;

    if (a1->f0x60_64 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 120;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)&a1->f0x88_32 = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_64 = 0;
    sub_140486f40(a1->f0x60_64, v1);
    v2 = (struct s_1404871d0_32 *)a1->f0x60_64;
    if (v2->f0x3c_32 == 0) {
        v3 = a1->f0x7c_32;
        if (v3 >= *(int32_u *)&g_1422b9dc0 && v3 <= *(int32_u *)&g_1422b9dc4) {
            if ((int32_t)a1->f0x80_32 >= 1) {
                if (a1->f0x88_32 != -1) {
                    if (a1->f0x90_32 != -1) {
                        v4 = VCALL(v2, 12)(v2) /* likely */;
                        v5 = a1->f0x90_32;
                        if ((uint64_t)v5 == v4 && (int32_t)a1->f0x8c_32 >= 1 && v5 >= 1) {
                            *(uint32_u *)(a1->f0x60_64 + 8) = a1->f0x7c_32;
                            v6 = (void *)a1 + 176;
                            memset(v6, 0, 208) /* likely */;
                            sub_140486a10(a1->f0x60_64, v6);
                            v7 = (struct s_1404871d0_32 *)a1->f0x60_64;
                            if (v7->f0x3c_32 == 0) {
                                v8 = a1->f0x88_32;
                                if (v8 >= 1 && v8 < (int32_t)a1->f0x90_32) {
                                    VCALL(v7, 14)(v7, (int64_t)v8) /* likely */;
                                    sub_140487490(a1->f0x60_64, a1, a1->f0xa8_32 & 1);
                                    return 1;
                                }
                            }
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Game Stats footer offset outside of file bounds. [%d/%d]", a1->f0x88_32, a1->f0x90_32) /* likely */;
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x70_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = a1->f0x68_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Invalid stats file header %s", v9) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Version: %d", a1->f0x7c_32) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"StreamOffset:%d", a1->f0x80_32) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FooterOffset:%d", a1->f0x88_32) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FileSize:%d", a1->f0x90_32) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"StreamSize:%d", a1->f0x8c_32) /* likely */;
    v10 = (struct s_1404871d0_32 *)a1->f0x60_64;
    v11 = VCALL(v10, 12)(v10) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ArchiveSize:%d", v11) /* likely */;
    return 0;
}
