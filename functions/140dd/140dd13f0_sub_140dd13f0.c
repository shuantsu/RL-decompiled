/* sub_140dd13f0 @ 0x140dd13f0
 * 477 bytes, 24 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd141c InternetSetOptionW (import)
 *   0x140dd142d GetLastError (import)
 *   0x140dd143a sub_140dd44d0
 *   0x140dd1464 sub_140396550
 *   0x140dd1478 sub_140324820
 *   0x140dd1482 InternetCloseHandle (import)
 *   0x140dd148c GetLastError (import)
 *   0x140dd1499 sub_140dd44d0
 *   0x140dd14c4 sub_140396550
 *   0x140dd14d8 sub_140324820
 *   0x140dd14e5 InternetCloseHandle (import)
 *   0x140dd14ef GetLastError (import)
 *   0x140dd14fc sub_140dd44d0
 *   0x140dd1525 sub_140396550
 *   0x140dd1539 sub_140324820
 *   0x140dd1558 sub_140396550
 *   0x140dd1570 sub_140324820
 *   0x140dd158f sub_140324820
 *   0x140dd15a2 sub_14032bad0
 *   0x140dd15b4 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e43b50 u"Attempt to remove context value from FHttpRequestWinInet wit..."
 *   0x141e43c10 u"InternetCloseHandle failed on the FHttpRequestWinInet: %s. %..."
 *   0x141e43c90 u"InternetCloseHandle failed on the session: %s. %p"
 *   0x141e43d00 u"FHttpResponseWinInet object destroyed. %p"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140dd13f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd13f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[192];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd13f0_0) == 264, "");

struct s_140dd13f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd13f0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd13f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd13f0_33) == 12, "");

struct s_140dd13f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd13f0_34) == 12, "");

// 0x140dd13f0 sub_140dd13f0 (477 bytes)
// likely: that there is no result (heuristic)
void sub_140dd13f0(struct s_140dd13f0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v15;
    struct s_140dd13f0_32 *v2;
    struct s_140dd13f0_33 *v6;
    struct s_140dd13f0_34 *v10;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if ((uint32_t)InternetSetOptionW(a1->f0x0_64, 45, &shadow_0, 8) /* likely */ == 0) {
        v1 = GetLastError() /* likely */;
        v2 = (struct s_140dd13f0_32 *)sub_140dd44d0(&local_18, (uint32_t)v1);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Attempt to remove context value from FHttpRequestWinInet with InternetSetOption failed: %s. %p", v3, a1) /* likely */;
        local_10 = 0;
        v4 = local_18;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    }
    if ((uint32_t)InternetCloseHandle(a1->f0x8_64) /* likely */ == 0) {
        v5 = GetLastError() /* likely */;
        v6 = (struct s_140dd13f0_33 *)sub_140dd44d0(&local_18, (uint32_t)v5);
        if (v6->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"InternetCloseHandle failed on the FHttpRequestWinInet: %s. %p", v7, a1) /* likely */;
        local_10 = 0;
        v8 = local_18;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    }
    a1->f0x8_64 = 0;
    if ((uint32_t)InternetCloseHandle(a1->f0x0_64) /* likely */ == 0) {
        v9 = GetLastError() /* likely */;
        v10 = (struct s_140dd13f0_34 *)sub_140dd44d0(&local_18, (uint32_t)v9);
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"InternetCloseHandle failed on the session: %s. %p", v11, a1) /* likely */;
        local_10 = 0;
        v12 = local_18;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    a1->f0x0_64 = 0;
    sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"FHttpResponseWinInet object destroyed. %p", a1) /* likely */;
    a1->f0x100_64 = 0;
    v13 = a1->f0xf8_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a1->f0xf8_64 = 0;
    }
    a1->f0xf0_64 = 0;
    v14 = a1->f0xe8_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        a1->f0xe8_64 = 0;
    }
    sub_14032bad0((void *)a1 + 152);
    a1->f0x20_64 = 0;
    v15 = a1->f0x18_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a1->f0x18_64 = 0;
    }
    return;
}
