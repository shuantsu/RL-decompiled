/* sub_141092cb0 @ 0x141092cb0
 * 160 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141092cdc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141092d2d sub_14109c580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f22298 g_141f22298 stored
 * interface:
 *   signature: i64@rax sub_141092cb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141092cb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092cb0_2) == 28, "");

struct class_141f22298; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x48_64 */

// 0x141092cb0 sub_141092cb0 (160 bytes)
// likely: the result (heuristic)
struct class_141f22298 *sub_141092cb0(void *a1, uint32_t a2, struct s_141092cb0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct class_141f22298 *v3;

    v1 = a6;
    v2 = a5;
    v3 = (struct class_141f22298 *)AK__MemoryMgr__Malloc(0, 80) /* likely */;
    if (v3 != NULL) {
        v3->f0x10_32 = a2;
        v3->vt = (void *)&g_141f22298;
        *(uint128_u *)((void *)v3 + 24) = *(uint128_u *)a3;
        v3->f0x28_64 = a3->f0x10_64;
        v3->f0x30_32 = a3->f0x18_32;
        v3->f0x38_32 = v2;
        v3->f0x3c_32 = v1;
        v3->f0x34_32 = a4;
        v3->f0x48_64 = 0;
        sub_14109c580(a1 + 104, v3);
    }
    return v3;
}
