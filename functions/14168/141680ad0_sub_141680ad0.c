/* sub_141680ad0 @ 0x141680ad0
 * 150 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141680ae8 sub_141621d70
 *   0x141680afb class_142027670::class_142027670
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142055620 g_142055620 stored
 *   0x142055648 g_142055648 stored
 * interface:
 *   signature: i64@rax sub_141680ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141680ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141680ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680ad0_1) == 136, "");

struct class_142055648; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_141680ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680ad0_32) == 64, "");

// 0x141680ad0 sub_141680ad0 (150 bytes)
// likely: the result (heuristic)
void *sub_141680ad0(void *a1, struct s_141680ad0_1 *a2)
{
    struct class_142055648 *v1;
    struct s_141680ad0_32 *v2;
    uint64_t v3;

    v1 = (struct class_142055648 *)sub_141621d70(a2);
    if (v1 == NULL) {
        *(ptr_u *)a1 = v1;
        return a1;
    }
    class_142027670__ctor((struct class_142027670 *)v1, a2);
    *(ptr_u *)a1 = v1;
    v1->vt = (void *)&g_142055648;
    v2 = (struct s_141680ad0_32 *)a2->f0x80_64;
    v3 = v2->f0x38_64;
    v1->f0x40_64 = (uint64_t)&g_142055620;
    v1->f0x48_8 = 0;
    v1->f0x50_64 = (uint64_t)v2;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x68_64 = 0;
    v1->f0x70_64 = v3;
    return a1;
}
