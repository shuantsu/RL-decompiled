/* sub_141092e10 @ 0x141092e10
 * 209 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141092e34 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141092e4b class_141f21b98::class_141f21b98
 *   0x141092e74 class_141f23688::class_141f23688
 *   0x141092ea3 sub_14104dca0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21c10 g_141f21c10 stored
 *   0x141f222c8 g_141f222c8 stored
 *   0x141f222d0 g_141f222d0 stored
 *   0x141f22338 g_141f22338 stored
 * interface:
 *   signature: i64@rax sub_141092e10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f222d0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x68_64, f0x88_64, f0x90_64, f0x98_32, f0xb8_32, f0xbc_8 */

struct s_141092e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092e10_32) == 40, "");

// 0x141092e10 sub_141092e10 (209 bytes)
// likely: the result (heuristic)
struct class_141f222d0 *sub_141092e10(void *a1, uint64_t a2, uint32_t a3)
{
    struct class_141f222d0 *v1;
    struct s_141092e10_32 *v2;

    v1 = (struct class_141f222d0 *)AK__MemoryMgr__Malloc(0, 192) /* likely */;
    if (v1 != NULL) {
        class_141f21b98__ctor((struct class_141f21b98 *)v1, a1);
        v1->vt = (void *)&g_141f222d0;
        v1->class_141f1c4a0_base.vt = (void *)&g_141f22338;
        v1->f0x28_64 = (uint64_t)&g_141f21c10;
        class_141f23688__ctor((struct class_141f23688 *)&v1->f0x68_64);
        v1->f0x68_64 = (uint64_t)&g_141f222c8;
        v1->f0x88_64 = 0;
        v1->f0x90_64 = a2;
        v1->f0x98_32 = a3;
        sub_14104dca0((void *)v1 + 160);
        v2 = (struct s_141092e10_32 *)v1->f0x90_64;
        v1->f0xbc_8 = v1->f0xbc_8 & 0xfc;
        v1->f0xb8_32 = 0;
        if (v2 != NULL) {
            v2->f0x24_32 = v2->f0x24_32 + 1;
        }
    }
    return v1;
}
