/* sub_14166cb00 @ 0x14166cb00
 * 237 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166cb47 sub_141681740
 *   0x14166cb92 (indirect)
 *   0x14166cbdb memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14166cb00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14166cb00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141681740_0; /* likely: accessed elsewhere (types.h) */

struct s_14166cb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166cb00_0) == 48, "");

// 0x14166cb00 sub_14166cb00 (237 bytes)
// likely: that there is no result (heuristic)
void sub_14166cb00(struct s_14166cb00_0 *a1, uint64_t a2, uint64_t a3, struct s_141681740_0 *a4)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    if (a3 != 0) {
        v1 = 0;
        v2 = a2 << 2;
        do {
            if (v1 + a2 >= a1->f0x20_64) break;
            sub_141681740(a4, *(uint32_u *)(a1->f0x18_64 + v2));
            v1 = v1 + 1;
            v2 = v2 + 4;
        } while (v1 < a3);
    }
    v3 = a1->f0x20_64;
    if (v3 != a3) {
        v4 = a1->f0x18_64;
        memmove(v4 + (a2 << 2), v4 + ((a2 + a3) << 2), (v3 - a2 - a3) << 2) /* likely */;
        a1->f0x20_64 = a1->f0x20_64 - a3;
        return;
    }
    if (v3 == 0) {
        a1->f0x20_64 = 0;
        return;
    }
    if ((a1->f0x28_64 & 0xfffffffffffffffe) != 0) {
        v5 = a1->f0x18_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v5, v3) /* likely */;
            a1->f0x18_64 = 0;
        }
        a1->f0x28_64 = 0;
    }
    a1->f0x20_64 = 0;
    return;
}
