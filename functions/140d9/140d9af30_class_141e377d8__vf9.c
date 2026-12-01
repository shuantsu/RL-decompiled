/* class_141e377d8::vf9 @ 0x140d9af30
 * name: class_141e377d8::vf9 (vtable); C name class_141e377d8__vf9
 * 180 bytes, 13 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9af59 sub_140da6620
 *   0x140d9af63 sub_1403378d0
 *   0x140d9af8f (indirect)
 *   0x140d9afcd sub_140da13d0
 * tail calls:
 *   sub_1403a7810
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e377d8 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141e377d8 vtable_141e377d8 [code]
 * interface:
 *   signature: i64@rax class_141e377d8__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e377d8; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_8 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d9af30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9af30_32) == 132, "");

struct s_140d9af30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9af30_33) == 1888, "");

// 0x140d9af30 class_141e377d8__vf9 (180 bytes)
// likely: the result (heuristic)
uint64_t class_141e377d8__vf9(struct class_141e377d8 *this)
{
    struct s_140d9af30_32 *v1;
    struct s_140d9af30_33 *v2;
    void *v3;
    uint64_t v4;

    if (this->f0x160_64 == 0 || (this->f0x168_8 & 1) == 0) {
        return sub_1403a7810(this);
    }
    sub_1403378d0(sub_140da6620(), 0);
    v1 = (struct s_140d9af30_32 *)this->f0x160_64;
    if (v1 == NULL) {
        return sub_1403a7810(this);
    }
    v2 = *(ptr_u *)&g_1424fb810;
    if (v2 == NULL) {
        return sub_1403a7810(this);
    }
    v3 = (void *)v2->f0x758_64;
    if (v3 == NULL) {
        return sub_1403a7810(this);
    }
    if (VCALL(v3, 86)(v3) /* likely */ == 0) {
        return sub_1403a7810(this);
    }
    if (v1->f0x80_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v1->f0x78_64;
        if (v4 == 0) {
            return sub_1403a7810(this);
        }
    }
    sub_140da13d0(__noarg, v4, 1, 0, 0, 0);
    return sub_1403a7810(this);
}
