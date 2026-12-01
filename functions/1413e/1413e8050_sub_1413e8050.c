/* sub_1413e8050 @ 0x1413e8050
 * 200 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e8070 (indirect)
 *   0x1413e807c sub_14135f700
 *   0x1413e809b (indirect)
 *   0x1413e80b0 sub_14135f700
 *   0x1413e80c3 (indirect)
 *   0x1413e80e8 sub_14135f720
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413e8050(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e8050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_1413e8050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8050_0) == 72, "");

struct s_1413e8050_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8050_32) == 8, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e8050 sub_1413e8050 (200 bytes)
// likely: that there is no result (heuristic)
void sub_1413e8050(struct s_1413e8050_0 *a1)
{
    struct s_1413e8050_32 *v1, *v2, *v5;
    uint64_t v3, v7;
    void *v4, *v6, *v8, *v9;
    struct s_14135f720_0 *v10;

    v1 = (struct s_1413e8050_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1) /* likely */;
        v2 = (struct s_1413e8050_32 *)a1->f0x40_64;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        a1->f0x40_64 = 0;
    }
    if (a1->f0x30_64 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x28_64 + (v3 << 3));
            VCALL(v4, 1)(v4) /* likely */;
            v3 = v3 + 1;
        } while (v3 < a1->f0x30_64);
    }
    v5 = (struct s_1413e8050_32 *)a1->f0x40_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, a1->f0x28_64) /* likely */;
    v7 = a1->f0x18_64;
    v8 = (void *)(a1->f0x10_64 + ((v7 - 1) << 3));
    if (v7 == 0) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, a1->f0x10_64) /* likely */; return;
    }
    do {
        v10 = *(ptr_u *)v8;
        if (v10 != NULL) {
            sub_14135f720(v10);
        }
        v8 = v8 - 8;
        v7 = v7 - 1;
    } while (v7 != 0);
    v9 = *(ptr_u *)&g_14251f348;
    VCALL(v9, 12)(v9, a1->f0x10_64) /* likely */; return;
}
