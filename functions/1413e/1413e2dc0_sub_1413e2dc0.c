/* sub_1413e2dc0 @ 0x1413e2dc0
 * 104 bytes, 5 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413e2bd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413e2dc0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64 */

struct s_1413e2dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2dc0_32) == 48, "");

struct s_1413e2dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e2dc0_33) == 129, "");

// 0x1413e2dc0 sub_1413e2dc0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1413e2dc0(struct class_142011920 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x28_64;
    if (v1 == 0) {
        v1 = *(uint64_u *)(a1->f0x38_64 + 40);
    }
    v2 = v1 & 0xfffffffffffff000;
    v3 = *(uint64_u *)((*(uint64_u *)(*(uint64_u *)(v2 + 40) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 144) + 128;
    if (*(uint8_t *)v3 == 0) {
        return;
    }
    sub_1413e2bd0(a1); return;
}
