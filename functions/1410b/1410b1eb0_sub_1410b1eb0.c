/* sub_1410b1eb0 @ 0x1410b1eb0
 * 169 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b1ebe void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f24758 g_141f24758 stored
 * interface:
 *   signature: i64@rax sub_1410b1eb0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24758; /* likely: a class, its layout is in types.h; fields used here: f0x68_8, f0x68_32, f0xac_64, f0xb4_32, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_16, f0xda_8 */

// 0x1410b1eb0 sub_1410b1eb0 (169 bytes)
// likely: the result (heuristic)
struct class_141f24758 *sub_1410b1eb0(void)
{
    struct class_141f24758 *v1;

    v1 = (struct class_141f24758 *)AK__MemoryMgr__Malloc(5, 224) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->vt = (void *)&g_141f24758;
    *(uint128_u *)((void *)v1 + 108) = 0;
    *(uint128_u *)((void *)v1 + 124) = 0;
    *(uint128_u *)((void *)v1 + 140) = 0;
    *(uint128_u *)((void *)v1 + 156) = 0;
    v1->f0xac_64 = 0;
    v1->f0xb4_32 = 0;
    *(uint128_u *)((void *)v1 + 8) = 0;
    *(uint128_u *)((void *)v1 + 24) = 0;
    *(uint128_u *)((void *)v1 + 40) = 0;
    *(uint128_u *)((void *)v1 + 56) = 0;
    *(uint128_u *)((void *)v1 + 72) = 0;
    *(uint128_u *)((void *)v1 + 88) = 0;
    v1->f0x68_8 = 0;
    v1->f0x68_32 = v1->f0x68_32 & 0xff;
    v1->f0xb8_64 = 0;
    v1->f0xc0_64 = 0;
    v1->f0xc8_64 = 0;
    v1->f0xd0_64 = 0;
    v1->f0xd8_16 = 1;
    v1->f0xda_8 = 0;
    return v1;
}
