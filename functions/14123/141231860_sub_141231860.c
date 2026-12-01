/* sub_141231860 @ 0x141231860
 * source (likely, from 2 reporter calls): crypto\initthread.c:68
 * 180 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141231865 __chkstk
 *   0x14123187b sub_1411e1a00
 *   0x141231897 sub_1411ec470
 *   0x1412318a6 sub_1411ecba0
 *   0x1412318d2 sub_1411ec2e0
 *   0x1412318e2 sub_1411ecb70
 *   0x1412318fb sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f86150 "crypto\\initthread.c"
 * globals:
 *   0x14251a468 g_14251a468 read|write 8
 *   0x14251a474 g_14251a474 write 4
 * interface:
 *   signature: i64@rax sub_141231860()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141231860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231860_32) == 16, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141231860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231860_33) == 16, "");

// 0x141231860 sub_141231860 (180 bytes)
// likely: the result (heuristic)
uint64_t sub_141231860(void)
{
    uint64_t v1, v2, v3;
    struct s_141231860_32 *v4;
    struct s_1411ec2e0_0 *v5;

    __chkstk();
    v1 = sub_1411e1a00(16);
    *(uint64_u *)&g_14251a468 = v1;
    if (v1 == 0) {
        *(uint32_u *)&g_14251a474 = v1;
        return v1;
    }
    v2 = sub_1411ec470();
    *(uint64_u *)*(uint64_u *)&g_14251a468 = v2;
    v3 = sub_1411ecba0();
    v4 = *(ptr_u *)&g_14251a468;
    v4->f0x8_64 = v3;
    v5 = (struct s_1411ec2e0_0 *)v4->f0x0_64;
    if (v5 == NULL || v3 == 0) {
        sub_1411ec2e0(v5);
        sub_1411ecb70(*(uint64_u *)(*(uint64_u *)&g_14251a468 + 8));
        sub_1411e1720();
        *(uint64_u *)&g_14251a468 = 0;
        *(uint32_u *)&g_14251a474 = 0;
        return 0;
    }
    *(uint32_u *)&g_14251a474 = 1;
    return v3;
}
