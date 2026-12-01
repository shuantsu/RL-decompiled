/* sub_14124be80 @ 0x14124be80
 * 281 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124be99 __chkstk
 *   0x14124beba strchr (import)
 *   0x14124bee9 sub_14124d9b0
 *   0x14124bf00 sub_14124d830
 *   0x14124bf42 sub_14120d220
 *   0x14124bf77 sub_141282040
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8a5f0 g_141f8a5f0 arg
 * interface:
 *   signature: i32@rax sub_14124be80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141281fd0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141282040_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d830_0; /* likely: accessed elsewhere (types.h) */

struct s_14124be80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124be80_32) == 72, "");

// 0x14124be80 sub_14124be80 (281 bytes)
// likely: the result (heuristic)
int32_t sub_14124be80(struct s_141282040_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_14124be80_32 *v2;
    uint64_t v3, v4, v9;
    struct s_14124d830_0 *v5;
    uint32_t v6, v7, v8;

    v1 = (void *)a5;
    v2 = (struct s_14124be80_32 *)a6;
    __chkstk();
    if (a4 == NULL) {
        v3 = 0;
    } else {
        v4 = strchr(a4, 58) /* likely */;
        if (v4 != 0) {
            v3 = v4 - (uint64_t)a4;
        } else {
            v3 = 0xffffffffffffffff;
            do {
                v3 = v3 + 1;
            } while (*(uint8_t *)(a4 + v3) != 0);
        }
    }
    v5 = (struct s_14124d830_0 *)sub_14124d9b0(v2->f0x0_64);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (uint32_t)sub_14124d830(v5, a4, v3);
    if (v6 == 0) {
        return 0;
    }
    v7 = v2->f0x8_32;
    if (v6 - 1 > 0x7ffffe || v7 - 1 > 254) {
        return 0;
    }
    v8 = ((v6 & 0x7fffff) << 8) | (uint8_t)v7;
    if (v8 != 0) {
        if (a1 == NULL) {
            a1 = (struct s_141282040_0 *)sub_14120d220(v2->f0x0_64, 0, &g_141f8a5f0);
            if (a1 == NULL) {
                return 0;
            }
        }
        v9 = sub_141282040(a1, a3, v8, v1, a2, v2->f0x38_64, v2->f0x40_64);
        return v9;
    }
    return 0;
}
