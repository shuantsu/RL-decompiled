/* sub_140da0940 @ 0x140da0940
 * 426 bytes, 14 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da09a3 memset (import)
 *   0x140da09bf sub_140d9dc80
 *   0x140da09d0 wcslen (import)
 *   0x140da09df wcslen (import)
 *   0x140da09f7 wcsncat_s (import)
 *   0x140da0a1f sub_140d9dc80
 *   0x140da0a32 wcslen (import)
 *   0x140da0a57 wcsncat_s (import)
 *   0x140da0a60 wcslen (import)
 *   0x140da0a70 wcslen (import)
 *   0x140da0a88 wcsncat_s (import)
 *   0x140da0aa5 wcslen (import)
 *   0x140da0ad8 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e323a4 u"; "
 * interface:
 *   signature: i64@rax sub_140da0940(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da0940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0940_0) == 32, "");

struct s_140d9dc80_1; /* likely: accessed elsewhere (types.h) */

// 0x140da0940 sub_140da0940 (426 bytes)
// likely: the result (heuristic)
uint64_t sub_140da0940(struct s_140da0940_0 *a1, uint64_t a2, struct s_140d9dc80_1 *a3, void *a4, uint32_t a5)
{
    void *v1, *v3;
    int32_t v2, v4, v5, v6, v7, v8;
    uint64_t v9;
    uint8_t local_258[528];

    v1 = (void *)a1 + 8;
    if (a4 != NULL) {
        v2 = a5;
        memset(a4, 0, (int64_t)v2) /* likely */;
        v3 = (void *)a1->f0x18_64;
        if (v3 != NULL) {
            do {
                if ((uint32_t)sub_140d9dc80(v1, a3, local_258, v3 + 8) != 1) goto continue_b10;
                if (*(uint16_u *)a4 != 0) {
                    v4 = v2 - (uint32_t)wcslen(a4) /* likely */ - 1;
                    wcsncat_s(a4, (int64_t)v2, u"; ", (int64_t)(v4 < 2 ? v4 : 2)) /* likely */;
                }
                v5 = v2 - (uint32_t)wcslen(a4) /* likely */ - 1;
                v6 = (uint32_t)wcslen(local_258) /* likely */;
                wcsncat_s(a4, (int64_t)v2, local_258, (int64_t)(v5 >= v6 ? v6 : v5)) /* likely */;
            continue_b10:
                v3 = *(ptr_u *)v3;
            } while (v3 != NULL);
        } else if ((uint32_t)sub_140d9dc80(v1, a3, local_258, 0) == 1) {
            v7 = v2 - (uint32_t)wcslen(a4) /* likely */ - 1;
            v8 = (uint32_t)wcslen(local_258) /* likely */;
            wcsncat_s(a4, (int64_t)v2, local_258, (int64_t)(v7 >= v8 ? v8 : v7)) /* likely */;
        }
        v9 = (uint64_t)(wcslen(a4) /* likely */ == 0) + 1;
    } else {
        v9 = 2;
    }
    return v9;
}
