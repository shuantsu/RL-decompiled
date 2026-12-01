/* sub_141051520 @ 0x141051520
 * 202 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141051530 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141051544 class_141f1cea8::class_141f1cea8
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1dd20 g_141f1dd20 stored
 * interface:
 *   signature: i64@rax sub_141051520()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dd20; /* likely: a class, its layout is in types.h; fields used here: f0x210_64, f0x218_64 */

struct s_141051520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051520_32) == 20, "");

struct s_141051520_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051520_33) == 5, "");

// 0x141051520 sub_141051520 (202 bytes)
// likely: the result (heuristic)
struct class_141f1dd20 *sub_141051520(void)
{
    struct class_141f1dd20 *v1;
    struct s_141051520_32 *v2;
    uint64_t v3, v7;
    void *v4, *v5;
    struct s_141051520_33 *v6;

    v1 = (struct class_141f1dd20 *)AK__MemoryMgr__Malloc(2, 544) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141f1cea8__ctor((struct class_141f1cea8 *)v1);
    v1->vt = (void *)&g_141f1dd20;
    v2 = (void *)v1 + 48;
    v3 = 19;
    do {
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v2->f0xc_8 = 0;
        v2->f0x10_32 = 1;
        v2 = (void *)v2 + 24;
        v3 = v3 - 1;
    } while (v3 != 0);
    v1->f0x210_64 = 0;
    v1->f0x218_64 = 0;
    v4 = (void *)v1 + 504;
    v5 = (void *)v1 + 64;
    v6 = (void *)v1 + 56;
    v7 = 19;
    do {
        *(uint8_t *)v4 = 255;
        *(uint64_u *)((void *)v6 - 8) = 0;
        v6->f0x0_32 = 0;
        v6->f0x4_8 = 0;
        *(uint32_u *)v5 = 1;
        v4 = v4 + 1;
        v5 = v5 + 24;
        v6 = (void *)v6 + 24;
        v7 = v7 - 1;
    } while (v7 != 0);
    return v1;
}
