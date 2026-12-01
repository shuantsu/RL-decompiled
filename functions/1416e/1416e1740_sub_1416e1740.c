/* sub_1416e1740 @ 0x1416e1740
 * 430 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1786 sub_1416e1cf0
 *   0x1416e179a (indirect)
 *   0x1416e17c1 sub_1416ef400
 *   0x1416e181e sub_1416f69d0
 *   0x1416e1848 sub_1416ef530
 *   0x1416e1858 sub_1416ef340
 *   0x1416e1860 (indirect)
 *   0x1416e187c sub_1416ef420
 *   0x1416e18cd sub_1416ec720
 *   0x1416e18df __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142060554 "%ld%s"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416e1740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e1740_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e1740_32 * */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[108];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[80];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[32];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[615];
    uint8_t f0x3ef_8;
    uint8_t _pad_0x3f0[2];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[8];
    uint8_t f0x3fb_8;
    uint8_t _pad_0x3fc[1196];
    uint64_t f0x8a8_64; /* struct s_1416e1740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1740_1) == 2224, "");

struct s_1416e1740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1740_0) == 60, "");

struct s_1416e1740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[3984];
    uint64_t f0x1078_64; /* struct s_1416ef530_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1740_32) == 4224, "");

struct s_1416ef530_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e1740_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1416ef420_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1740_33) == 32, "");

struct s_1416ef420_1; /* likely: accessed elsewhere (types.h) */

// 0x1416e1740 sub_1416e1740 (430 bytes)
// likely: the result (heuristic)
int32_t sub_1416e1740(struct s_1416e1740_0 *a1, struct s_1416e1740_1 *a2)
{
    struct s_1416e1740_32 *v1;
    struct s_1416e1740_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7;
    uint8_t local_b8[128];

    v1 = (struct s_1416e1740_32 *)a2->f0x0_64;
    v2 = (struct s_1416e1740_33 *)sub_1416e1cf0(a2, v1->f0x1078_64, 0);
    if (v2 == NULL) {
        v2 = (struct s_1416e1740_33 *)((fn_t)*(uint64_u *)&g_1423a8750)(48) /* likely */;
        if (v2 == NULL) {
            v3 = (uint64_t)v2 + 27;
            goto L_b14;
        }
        v2->f0x8_64 = 0;
        v4 = (void *)v2 + 16;
        v2->f0x0_32 = 0;
        sub_1416ef400(v4, sub_1416e2220);
        v5 = a2->f0x184_32;
        if (a2->f0x3f2_8 == 0 || a2->f0x3fb_8 != 0) {
            if (a2->f0x3ef_8 == 0) {
                v6 = a2->f0xd0_64;
            } else {
                v6 = a2->f0x100_64;
            }
        } else {
            v6 = a2->f0x158_64;
            v5 = a2->f0x180_32;
        }
        sub_1416f69d0(local_b8, 128, "%ld%s", v5, v6) /* likely */;
        v7 = 0xffffffffffffffff;
        do {
            v7 = v7 + 1;
        } while (*(uint8_t *)(local_b8 + v7) != 0);
        if (sub_1416ef530(v1->f0x1078_64, local_b8, v7, v2) == 0) {
            sub_1416ef340(v4, 0) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
            v3 = 27;
            goto L_b14;
        }
    }
    sub_1416ef420((void *)v2 + 16, v2->f0x18_64, a2, (void *)a2 + 8);
    a2->f0x8a8_64 = (uint64_t)v2;
    v2->f0x8_64 = v2->f0x8_64 + 1;
    a2->f0x60_32 = a1->f0x38_32;
    a1->f0x38_32 = a1->f0x38_32 + 1;
    a1->f0x30_64 = a1->f0x30_64 + 1;
    v3 = 0;
L_b14:
    if (v1->f0xe0_64 != 0) {
        sub_1416ec720(v1, 5);
    }
    return v3;
}
