/* sub_14183b460 @ 0x14183b460
 * 121 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183b47c sub_141838c00
 *   0x14183b4a9 (indirect)
 *   0x14183b4b2 (indirect)
 *   0x14183b4c4 class_142089fa8::vf3
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i64@rax sub_14183b460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14183b460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b460_1) == 112, "");

struct class_142089fa8; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x2c_32 */

struct s_14183b460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b460_32) == 40, "");

// 0x14183b460 sub_14183b460 (121 bytes)
// likely: the result (heuristic)
uint64_t sub_14183b460(struct class_142089fa8 *a1, struct s_14183b460_1 *a2, void *a3)
{
    struct s_14183b460_32 *v1;
    void *v2;
    uint64_t v3;

    sub_141838c00(a1, a2->f0x68_64);
    *(uint64_u *)a3 = a2->f0x60_64;
    a1->f0x28_32 = a2->f0x50_32;
    a1->f0x2c_32 = a2->f0x54_32;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    v3 = VCALL(v2, 3)(v2) /* likely */;
    if ((uint8_t)v3 != 0) {
        v3 = class_142089fa8__vf3(a1, 0, 0, 0) /* likely */;
    }
    return v3;
}
