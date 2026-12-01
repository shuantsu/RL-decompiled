/* sub_1413e8270 @ 0x1413e8270
 * 130 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e82bc (indirect)
 *   0x1413e82e1 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413e8270(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e8270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413e8270_33 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1413e8270_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_1413e8270_32 * */
    uint64_t f0x50_64; /* struct s_1413e8270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8270_0) == 88, "");

struct s_1413e8270_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413e8270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8270_32) == 16, "");

struct s_1413e8270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5600];
    uint64_t f0x15e0_64; /* struct s_1413e8270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8270_33) == 5608, "");

// 0x1413e8270 sub_1413e8270 (130 bytes)
// likely: that there is no result (heuristic)
void sub_1413e8270(struct s_1413e8270_0 *a1)
{
    struct s_1413e8270_32 *v1, *v2;
    void *v3, *v5;
    struct s_1413e8270_33 *v4, *v6;

    v1 = (struct s_1413e8270_32 *)a1->f0x50_64;
    if ((void *)v1 != &a1->f0x48_64) {
        for (;;) {
            v2 = (struct s_1413e8270_32 *)v1->f0x8_64;
            v1->f0x0_64 = a1->f0x18_64;
            a1->f0x18_64 = (uint64_t)v1;
            if ((void *)v2 != &a1->f0x48_64) {
                v1 = v2;
            } else {
                v1 = v2;
                break;
            }
        }
    }
    a1->f0x48_64 = (uint64_t)&a1->f0x48_64;
    a1->f0x50_64 = (uint64_t)&a1->f0x48_64;
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, a1->f0x28_64, v1) /* likely */;
    v4 = (struct s_1413e8270_33 *)a1->f0x0_64;
    while (v4 != NULL) {
        v5 = *(ptr_u *)&g_14251f348;
        v6 = (struct s_1413e8270_33 *)v4->f0x15e0_64;
        VCALL(v5, 12)(v5, v4) /* likely */;
        v4 = v6;
    }
    return;
}
