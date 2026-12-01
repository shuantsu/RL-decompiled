/* sub_14102eb30 @ 0x14102eb30
 * 281 bytes, 5 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102eb4e void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14102eb64 class_141f1fb70::class_141f1fb70
 *   0x14102eb89 sub_14104e910
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1cce0 g_141f1cce0 stored
 * interface:
 *   signature: i64@rax sub_14102eb30(i16 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_64, f0x68_32, f0xac_32, f0xb0_64, f0xb8_64, f0xc0_32, f0xc4_16, f0xc6_8, f0xc8_32, f0xcc_8, f0xd0_32, f0xd8_64, … (25 in all) */

struct s_14104e910_0; /* likely: accessed elsewhere (types.h) */

// 0x14102eb30 sub_14102eb30 (281 bytes)
// likely: the result (heuristic)
struct class_141f1cce0 *sub_14102eb30(uint16_t a1, void *a2)
{
    struct class_141f1cce0 *v1;
    struct s_14104e910_0 *v2;

    v1 = (struct class_141f1cce0 *)AK__MemoryMgr__Malloc(1, 296) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141f1fb70__ctor((struct class_141f1fb70 *)v1, a1);
    v1->vt = (void *)&g_141f1cce0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v2 = *(ptr_u *)a2;
    v1->f0x60_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_14104e910(v2);
    }
    v1->f0xcc_8 = v1->f0xcc_8 & 0xfe;
    v1->f0xac_32 = 0;
    v1->f0xb0_64 = 0;
    v1->f0xb8_64 = 0;
    v1->f0xc0_32 = 0;
    v1->f0xc4_16 = 1;
    v1->f0xc6_8 = 0;
    v1->f0xc8_32 = 0;
    v1->f0xd0_32 = 1;
    v1->f0xd8_64 = 0;
    v1->f0xe0_64 = 0;
    v1->f0xe8_32 = 0;
    v1->f0xf0_64 = 0;
    v1->f0xf8_32 = 0;
    v1->f0xfc_32 = 4;
    v1->f0x100_16 = 0xff00;
    v1->f0x110_64 = 0;
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->f0x68_32 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    return v1;
}
