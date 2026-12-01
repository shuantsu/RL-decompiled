/* sub_141383670 @ 0x141383670
 * 188 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141383695 sub_1413ca3e0
 *   0x1413836a7 (indirect)
 *   0x1413836c2 (indirect)
 *   0x1413836e8 sub_14135f720
 *   0x141383705 (indirect)
 *   0x141383717 sub_1413793c0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141383670(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141383670_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141383670_33 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_141383670_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383670_0) == 56, "");

struct s_141383670_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383670_32) == 4, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141383670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383670_33) == 16, "");

// 0x141383670 sub_141383670 (188 bytes)
// likely: that there is no result (heuristic)
void sub_141383670(struct s_141383670_0 *a1)
{
    struct s_141383670_32 *v1;
    void *v2, *v3, *v5, *v7, *v9;
    uint32_t v4;
    uint64_t v6, v11;
    struct s_14135f720_0 *v8;
    struct s_141383670_33 *v10;

    v1 = (struct s_141383670_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 - 1;
        if ((int32_t)v1->f0x0_32 <= 0) {
            sub_1413ca3e0(v1);
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
        }
    }
    v3 = (void *)a1->f0x28_64;
    if (v3 != NULL) {
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v3) /* likely */;
        }
    }
    v6 = a1->f0x10_64;
    v7 = (void *)(a1->f0x8_64 + ((v6 - 1) << 3));
    while (v6 != 0) {
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            sub_14135f720(v8);
        }
        v7 = v7 - 8;
        v6 = v6 - 1;
    }
    v9 = *(ptr_u *)&g_14251f348;
    VCALL(v9, 12)(v9, a1->f0x8_64) /* likely */;
    v10 = (struct s_141383670_33 *)a1->f0x0_64;
    if (v10 != NULL) {
        v11 = v10->f0x8_64;
        v10->f0x8_64 = v11 - 1;
        if (v11 == 1) {
            sub_1413793c0(v10);
        }
    }
    return;
}
