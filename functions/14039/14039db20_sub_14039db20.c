/* sub_14039db20 @ 0x14039db20
 * 483 bytes, 28 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039db5b sub_14038e7a0
 *   0x14039dc70 sub_14038eaa0
 *   0x14039dc80 sub_1402d50b0
 *   0x14039dcab sub_140324820
 *   0x14039dcd3 sub_140324820
 *   0x14039dce4 __security_check_cookie
 *   0x14039dcfc __report_rangecheckfailure
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1422b50b0 "0123456789abcdef"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14039db20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d50b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14039db20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039db20_0) == 12, "");

struct s_14039db20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039db20_32) == 264, "");

// 0x14039db20 sub_14039db20 (483 bytes)
// likely: that there is no result (heuristic)
void sub_14039db20(struct s_14039db20_0 *a1, struct s_1402d50b0_0 *a2)
{
    void *v1, *v2, *v8, *v9, *v10, *v11;
    uint32_t v3, v6;
    uint64_t v4, v7;
    int8_t v5;
    uint8_t local_5e8[32];
    uint8_t local_5c8[128];
    uint64_t local_548;
    uint8_t local_538[256];
    uint64_t local_438;
    uint8_t local_428[1024];

    if (a1->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a1->f0x0_64;
    }
    sub_14038e7a0(local_5c8, v1);
    v2 = (void *)local_548;
    v3 = 0;
    v4 = 0;
    while (*(uint8_t *)v2 != 0) {
        if ((int32_t)v3 > 1022) break;
        v5 = *(uint8_t *)v2;
        v6 = (uint64_t)(uint16_t)v5 - 65;
        if (((uint16_t)v6 > 57 || !(((uint64_t)0x3ffffff03ffffff >> ((uint64_t)v6 & 0x3f)) & 1)) && (uint16_t)(v5 - 192) >= 64) {
            if ((uint16_t)(v5 - 48) >= 10 && (uint8_t)(v5 - 45) >= 2 && v5 != 95 && v5 != 126) {
                if (v5 == 32) {
                    *(uint8_t *)(local_5e8 + v4 + 448) = 43;
                    goto continue_b18;
                }
                if ((int32_t)v3 > 1020) break;
                v7 = (uint64_t)local_5e8 + v4;
                *(uint8_t *)(v7 + 448) = 37;
                *(uint8_t *)(v7 + 449) = *(uint8_t *)(g_1422b50b0 + ((uint64_t)*(uint8_t *)v2 >> 4));
                v4 = v4 + 2;
                *(uint8_t *)(local_5e8 + v4 + 448) = *(uint8_t *)(g_1422b50b0 + ((uint32_t)*(uint8_t *)v2 & 0xf));
                v3 = v3 + 2;
                goto continue_b18;
            }
        }
        *(uint8_t *)(local_5e8 + v4 + 448) = v5;
    continue_b18:
        v2 = v2 + 1;
        v3 = v3 + 1;
        v4 = v4 + 1;
    }
    if (v3 > 1023) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_5e8 + (int32_t)v3 + 448) = 0;
    sub_1402d50b0(a2, *(uint64_u *)(sub_14038eaa0(local_538, local_428) + 256));
    v8 = (void *)local_438;
    if (v8 != NULL) {
        *(uint16_u *)v8 = 0;
        v9 = (void *)local_438;
        if ((void *)v9 != local_538) {
            sub_140324820(v9) /* likely */;
        }
    }
    v10 = (void *)local_548;
    if (v10 != NULL) {
        *(uint8_t *)v10 = 0;
        v11 = (void *)local_548;
        if ((void *)v11 != local_5c8) {
            sub_140324820(v11) /* likely */;
        }
    }
    return;
}
