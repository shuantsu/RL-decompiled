/* sub_1403963c0 @ 0x1403963c0
 * 388 bytes, 11 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403963f3 sub_140393c60
 *   0x140396415 sub_1403adea0
 *   0x140396475 sub_1403e40e0
 *   0x140396493 free (import)
 *   0x1403964a0 malloc (import)
 *   0x1403964cb sub_1403e40e0
 *   0x1403964ff (indirect)
 *   0x140396504 free (import)
 *   0x140396535 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i64@rax sub_1403963c0(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403963c0_0) == 12, "");

struct s_1403963c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6080];
    uint64_t f0x17c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403963c0_32) == 6088, "");

// 0x1403963c0 sub_1403963c0 (388 bytes)
// likely: the result (heuristic)
uint64_t sub_1403963c0(struct s_1403963c0_0 *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v3, v4, v5, v6, v8, v10;
    uint32_t v2;
    int32_t v7, v9;
    uint8_t local_248[512];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    if (a1->f0x8_32 != 0) {
        if (*(uint32_u *)sub_140393c60() != 0) {
            v1 = sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 6080), 0x100000000000);
            if ((uint32_t)v1 != 0) {
                return v1;
            }
        }
    }
    v2 = (uint32_t)sub_1403e40e0(local_248, 256, 255, &shadow_1, &shadow_2);
    if (v2 > 255 || v2 == -1) {
        v3 = 0;
        v4 = v2;
        v5 = 1024;
        for (;;) {
            free(v3, v4) /* likely */;
            v6 = (int32_t)v5;
            v3 = malloc(v6 << 1) /* likely */;
            v7 = (uint32_t)sub_1403e40e0(v3, v6, (uint32_t)(v5 - 1), &shadow_1, &shadow_2);
            v8 = (uint32_t)(v5 << 1);
            if (v7 >= (int32_t)v5 || v7 == -1) {
                v4 = (uint32_t)v7;
                v5 = v8;
            } else {
                break;
            }
        }
        v9 = v7;
        v10 = v3;
    } else {
        v9 = v2;
        v3 = (uint64_t)local_248;
        v10 = 0;
    }
    *(uint16_u *)(v3 + ((int64_t)v9 << 1)) = 0;
    VCALL(a1, 0)(a1, v3, 760) /* likely */;
    v1 = free(v10) /* likely */;
    return v1;
}
