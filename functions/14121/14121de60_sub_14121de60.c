/* sub_14121de60 @ 0x14121de60
 * 270 bytes, 9 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121de6f __chkstk
 *   0x14121deb3 sub_1411ec620
 *   0x14121debf sub_1411ec620
 *   0x14121decb sub_1411ec620
 *   0x14121ded7 sub_1411ec620
 *   0x14121dee3 sub_1411ec620
 *   0x14121deef sub_1411ec540
 *   0x14121df19 sub_1411ec790
 *   0x14121df27 sub_1411ec620
 *   0x14121df33 sub_1411ec620
 *   0x14121df3f sub_1411ec620
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14121de60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_14121de60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121de60_0) == 144, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14121de60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121de60_32) == 24, "");

// 0x14121de60 sub_14121de60 (270 bytes)
// likely: the result (heuristic)
int32_t sub_14121de60(struct s_14121de60_0 *a1, struct s_1411ec620_0 *a2, struct s_1411ec620_0 *a3, struct s_1411ec620_0 *a4)
{
    uint64_t v1;
    int32_t v2, v3, v6;
    uint32_t v4;
    struct s_14121de60_32 *v5;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return 1;
    }
    sub_1411ec620(a2, v1);
    sub_1411ec620(a2, a1->f0x48_64);
    sub_1411ec620(a3, a1->f0x50_64);
    sub_1411ec620(a3, a1->f0x58_64);
    sub_1411ec620(a4, a1->f0x60_64);
    v2 = (uint32_t)sub_1411ec540(a1->f0x88_64);
    v3 = v2 < 1 ? 0 : v2;
    if (v3 >= 1) {
        v4 = 0;
        do {
            v5 = (struct s_14121de60_32 *)sub_1411ec790(a1->f0x88_64, v4);
            sub_1411ec620(a2, v5->f0x0_64);
            sub_1411ec620(a3, v5->f0x8_64);
            sub_1411ec620(a4, v5->f0x10_64);
            v6 = v4 + 1;
            v4 = v6;
        } while ((int32_t)v4 < v3);
    }
    return 1;
}
