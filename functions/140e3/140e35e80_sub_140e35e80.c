/* sub_140e35e80 @ 0x140e35e80
 * 374 bytes, 28 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e35eb6 sub_1402d7bd0
 *   0x140e35ecf sub_140324c10
 *   0x140e35ef6 GetAdaptersAddresses (import)
 *   0x140e35f11 sub_1403963c0
 *   0x140e35f1f sub_140324820
 *   0x140e35f7a sub_140324820
 *   0x140e35f9a sub_140324820
 *   0x140e35fbe sub_140324820
 *   0x140e35fde sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e56880 u"GetConnectionTypeWindows() Error. Result=%d"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i8@rax sub_140e35e80()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e35e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e35e80_32 * */
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e35e80_32) == 108, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e35e80 sub_140e35e80 (374 bytes)
// likely: the result (heuristic)
int8_t sub_140e35e80(void)
{
    int32_t v1;
    struct s_140e35e80_32 *v2, *v3;
    uint32_t v4, v5, v6, v7;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0x3c00;
    local_18 = 0;
    *(uint64_u *)local_10 = 0x3c00;
    v1 = (uint32_t)sub_1402d7bd0(0x3c00, 0, 1);
    *(uint32_u *)&local_10[4] = v1;
    if (v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (struct s_140e35e80_32 *)sub_140324c10(0, (uint32_t)v1, 8) /* likely */;
        local_18 = (uint64_t)v2;
        v3 = v2;
    }
    v4 = (uint32_t)GetAdaptersAddresses(2, 0, 0, v2, &shadow_1) /* likely */;
    if (v4 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"GetConnectionTypeWindows() Error. Result=%d", v4) /* likely */;
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
        return 0;
    }
    if (v2 != NULL) {
        v5 = 0;
        v6 = 0;
        do {
            if (v2->f0x68_32 != 1) goto continue_b12;
            v7 = v2->f0x64_32;
            if (v7 == 6) {
                v5 = 1;
            } else if (v7 == 71) {
                v6 = 1;
            }
        continue_b12:
            v2 = (struct s_140e35e80_32 *)v2->f0x8_64;
        } while (v2 != NULL);
        if (v5 != 0) {
            if (v6 == 0) {
                if (v3 != NULL) {
                    sub_140324820(v3) /* likely */;
                }
                return 1;
            }
            if (v3 != NULL) {
                sub_140324820(v3) /* likely */;
            }
            return 3;
        }
        if (v6 != 0) {
            if (v3 != NULL) {
                sub_140324820(v3) /* likely */;
            }
            return 2;
        }
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return 0;
}
