/* sub_14039d940 @ 0x14039d940
 * 475 bytes, 29 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039d985 sub_14038e7a0
 *   0x14039d9d7 isdigit (import)
 *   0x14039d9e8 tolower (import)
 *   0x14039d9f7 isdigit (import)
 *   0x14039da08 tolower (import)
 *   0x14039da7e sub_14038eaa0
 *   0x14039da8e sub_1402d50b0
 *   0x14039daba sub_140324820
 *   0x14039dae2 sub_140324820
 *   0x14039daf3 __security_check_cookie
 *   0x14039db14 __report_rangecheckfailure
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14039d940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d50b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14039d940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039d940_0) == 12, "");

struct s_14039d940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039d940_32) == 264, "");

// 0x14039d940 sub_14039d940 (475 bytes)
// likely: that there is no result (heuristic)
void sub_14039d940(struct s_14039d940_0 *a1, struct s_1402d50b0_0 *a2)
{
    void *v1, *v2, *v12, *v16, *v17, *v18, *v19;
    uint32_t v3, v6, v14;
    uint64_t v4, v8, v9, v11;
    uint8_t v5, v7, v13, v15;
    int8_t v10;
    uint8_t local_5f8[32];
    uint8_t local_5d8[128];
    uint64_t local_558;
    uint8_t local_548[256];
    uint64_t local_448;
    uint8_t local_438[1024];

    if (a1->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a1->f0x0_64;
    }
    sub_14038e7a0(local_5d8, v1);
    v2 = (void *)local_558;
    v3 = 0;
    v4 = 0;
    while (*(uint8_t *)v2 != 0) {
        if ((int32_t)v3 > 1022) break;
        v5 = *(uint8_t *)v2;
        if (v5 != 37) {
            v6 = v3;
            if (v5 != 43) {
                v7 = v5;
                v3 = 1;
                v8 = 1;
                v9 = v4;
            } else {
                v7 = 32;
                v3 = 1;
                v8 = 1;
                v9 = v4;
            }
        } else {
            v10 = *(uint8_t *)(v2 + 1);
            v11 = (uint32_t)v10;
            if (v10 == 0) {
                v7 = v5;
            } else {
                v12 = v2 + 2;
                if (*(uint8_t *)v12 == 0) {
                    v7 = v5;
                } else {
                    if ((uint32_t)isdigit(v11) /* likely */ == 0) {
                        v13 = (uint8_t)(tolower(v11) /* likely */ - 87);
                    } else {
                        v13 = (int32_t)v10 - 48;
                    }
                    v14 = *(int8_t *)v12;
                    if ((uint32_t)isdigit(v14) /* likely */ == 0) {
                        v15 = (uint8_t)(tolower(v14) /* likely */ - 87);
                    } else {
                        v15 = v14 - 48;
                    }
                    v7 = (v13 << 4) | v15;
                    v2 = v12;
                }
            }
            v6 = 1;
            v8 = v4;
            v9 = 1;
        }
        *(uint8_t *)(local_438 + v4) = v7;
        v2 = v2 + 1;
        v3 = v3 + v6;
        v4 = v8 + v9;
    }
    if (v3 > 1023) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_5f8 + (int32_t)v3 + 448) = 0;
    sub_1402d50b0(a2, *(uint64_u *)(sub_14038eaa0(local_548, local_438) + 256));
    v16 = (void *)local_448;
    if (v16 != NULL) {
        *(uint16_u *)v16 = 0;
        v17 = (void *)local_448;
        if ((void *)v17 != local_548) {
            sub_140324820(v17) /* likely */;
        }
    }
    v18 = (void *)local_558;
    if (v18 != NULL) {
        *(uint8_t *)v18 = 0;
        v19 = (void *)local_558;
        if ((void *)v19 != local_5d8) {
            sub_140324820(v19) /* likely */;
        }
    }
    return;
}
