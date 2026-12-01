/* sub_141a09c00 @ 0x141a09c00
 * 282 bytes, 19 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a09c5d (indirect)
 *   0x141a09c81 (indirect)
 *   0x141a09cda (indirect)
 *   0x141a09d0f sub_1403963c0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141beec30 u"An FRenderResource was deleted without being released first!"
 * globals:
 *   0x141b7b258 g_141b7b258 addr|stored
 *   0x141bf2278 g_141bf2278 addr|stored
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1708 g_1423c1708 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b0 g_1424f69b0 read 4
 *   0x1424f7228 g_1424f7228 read|write|arg 8
 *   0x1424f7238 g_1424f7238 read|write 8,16
 *   0x1424f7240 g_1424f7240 read 8
 *   0x1424f7248 g_1424f7248 read|write 1,4
 *   0x1424f7250 g_1424f7250 read|write 8
 * interface:
 *   signature: i64@rax sub_141a09c00()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141a09c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a09c00_32) == 32, "");

struct s_141a09c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a09c00_33) == 24, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141a09c00 sub_141a09c00 (282 bytes)
// likely: the result (heuristic)
uint64_t sub_141a09c00(void)
{
    uint64_t v1, v4, v7, v9;
    struct s_141a09c00_32 *v2;
    void *v3, *v6, *v8;
    struct s_141a09c00_33 *v5;

    *(ptr_u *)&g_1424f7228 = (void *)&g_141bf2278;
    if (*(uint32_u *)&g_1423b8e34 == 0) {
        if ((*(uint8_t *)&g_1424f7248 & 1) != 0) {
            *(uint32_u *)&g_1424f7248 = *(uint32_u *)&g_1424f7248 & 0xfffffffe;
            if (*(uint32_u *)&g_1424f69b0 != 0) {
                v1 = *(uint64_u *)&g_1424f7250;
                *(uint64_u *)&g_1424f7250 = 0;
                if (v1 == 0) {
                    v2 = (struct s_141a09c00_32 *)&g_141bf2278;
                } else {
                    v3 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v3, 238)(v3, v1) /* likely */;
                    v2 = *(ptr_u *)&g_1424f7228;
                }
                v4 = v2->f0x18_64;
                if (v4 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                    ((fn_t)v4)(&g_1424f7228) /* likely */;
                }
            }
            if (*(uint32_u *)&g_1423c1708 == 0) {
                v5 = *(ptr_u *)&g_1424f7238;
                if (v5 != NULL) {
                    v5->f0x10_64 = *(uint64_u *)&g_1424f7240;
                    v5 = *(ptr_u *)&g_1424f7238;
                }
                v6 = *(ptr_u *)&g_1424f7240;
                if (v6 != NULL) {
                    *(ptr_u *)v6 = v5;
                }
                *(uint128_u *)&g_1424f7238 = 0;
            }
        }
    }
    v7 = *(uint64_u *)&g_1424f7250;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 238)(v8, v7) /* likely */;
    }
    *(ptr_u *)&g_1424f7228 = (void *)&g_141b7b258;
    if ((*(uint8_t *)&g_1424f7248 & 1) == 0 || *(uint32_u *)&g_1423b8e34 != 0) {
        v9 = (uint64_t)&g_141b7b258;
    } else {
        v9 = sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"An FRenderResource was deleted without being released first!") /* likely */;
    }
    return v9;
}
