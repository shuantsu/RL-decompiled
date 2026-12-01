/* sub_141209ad0 @ 0x141209ad0
 * 321 bytes, 25 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141209adc __chkstk
 *   0x141209b1e sub_141261620
 *   0x141209b30 ENGINE_init
 *   0x141209b40 sub_1412348a0
 *   0x141209b74 sub_1411ec540
 *   0x141209bb6 sub_1411ec790
 *   0x141209be3 sub_14122e060
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239d930 g_14239d930 read|addr|indexed 8
 *   0x14251a188 g_14251a188 read 8
 * interface:
 *   signature: i64@rax sub_141209ad0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228cf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412348a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141209ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209ad0_32) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141209ad0 sub_141209ad0 (321 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141209ad0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v10;
    void *v3, *v4, *v9;
    int32_t v5, v7;
    int64_t v6;
    struct s_141209ad0_32 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a3 != -1) {
        v1 = a3;
    } else {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a2 + v1) != 0);
    }
    if (a1 != NULL) {
        v2 = sub_141261620(&shadow_0, a2, (uint32_t)v1);
        if (v2 != 0) {
            v3 = (void *)((uint32_t)ENGINE_init(shadow_0) == 0 ? 0 : v2);
            sub_1412348a0(shadow_0);
            *(uint64_u *)a1 = shadow_0;
            return v3;
        }
        *(uint64_u *)a1 = 0;
    }
    v4 = *(ptr_u *)&g_14251a188;
    if (v4 == NULL) {
        v5 = 16;
    } else {
        v5 = (uint32_t)(sub_1411ec540(v4) + 16);
    }
    if (v5 < 1) {
        return NULL;
    }
    v6 = v5;
    do {
        v7 = v5 - 1;
        v6 = v6 - 1;
        if (v6 > -1) {
            if (v7 > 15) {
                v8 = (struct s_141209ad0_32 *)sub_1411ec790(*(uint64_u *)&g_14251a188, (uint32_t)(v5 - 17));
            } else {
                v8 = *(ptr_u *)(g_14239d930 + (v6 << 3));
            }
        } else {
            v8 = NULL;
        }
        if ((v8->f0x8_8 & 1) != 0) goto continue_b21;
        v9 = (void *)v8->f0x10_64;
        v10 = 0xffffffffffffffff;
        do {
            v10 = v10 + 1;
        } while (*(uint8_t *)(v9 + v10) != 0);
        if ((uint32_t)v10 != (uint32_t)v1) goto continue_b21;
        if ((uint32_t)sub_14122e060(v9) /* likely */ == 0) {
            return (void *)v8;
        }
    continue_b21:
        v5 = v7;
    } while (v5 > 0);
    return NULL;
}
