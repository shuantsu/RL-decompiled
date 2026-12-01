/* sub_14119d9a0 @ 0x14119d9a0
 * 159 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119d9ab __chkstk
 *   0x14119d9c4 sub_1411f5350
 *   0x14119d9dc sub_1411f5350
 *   0x14119d9ef sub_1411efb90
 *   0x14119da02 sub_1411efb90
 *   0x14119da15 sub_1411f85e0
 *   0x14119da28 sub_1411f85e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14119d9a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119d9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2112];
    uint64_t f0x840_64; /* struct s_1411f54b0_0 * */
    uint8_t _pad_0x848[16];
    uint64_t f0x858_64; /* struct s_1411f8b00_0 * */
    uint64_t f0x860_64; /* pointer */
    uint64_t f0x868_64; /* pointer */
    uint64_t f0x870_64; /* struct s_1411f54b0_0 * */
    uint8_t _pad_0x878[16];
    uint64_t f0x888_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d9a0_0) == 2192, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x14119d9a0 sub_14119d9a0 (159 bytes)
// likely: that there is no result (heuristic)
void sub_14119d9a0(struct s_14119d9a0_0 *a1)
{
    struct s_1411f54b0_0 *v1;
    struct s_1411f54b0_0 *v2;
    void *v3;

    __chkstk();
    v1 = (struct s_1411f54b0_0 *)a1->f0x840_64;
    if (v1 != NULL) {
        sub_1411f5350(v1);
        a1->f0x840_64 = 0;
    }
    v2 = (struct s_1411f54b0_0 *)a1->f0x870_64;
    if (v2 != NULL) {
        sub_1411f5350(v2);
        a1->f0x870_64 = 0;
    }
    sub_1411efb90(a1->f0x868_64);
    v3 = (void *)a1->f0x860_64;
    a1->f0x868_64 = 0;
    sub_1411efb90(v3);
    a1->f0x860_64 = 0;
    sub_1411f85e0(a1->f0x858_64);
    a1->f0x858_64 = 0;
    sub_1411f85e0(a1->f0x888_64);
    a1->f0x888_64 = 0;
    return;
}
