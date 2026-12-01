/* sub_1415e32f0 @ 0x1415e32f0
 * 167 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e3308 sub_141621d70
 *   0x1415e331b class_142027670::class_142027670
 *   0x1415e3335 sub_14163cf10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420434e8 g_1420434e8 stored
 * interface:
 *   signature: i64@rax sub_1415e32f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420434e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_1415e32f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14163cf10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e32f0_32) == 136, "");

struct s_14163cf10_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e32f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e32f0_33) == 36, "");

// 0x1415e32f0 sub_1415e32f0 (167 bytes)
// likely: the result (heuristic)
void *sub_1415e32f0(void *a1, struct s_1416134c0_1 *a2)
{
    struct class_1420434e8 *v1;
    struct s_1415e32f0_33 *v2;

    v1 = (struct class_1420434e8 *)sub_141621d70(a2);
    if (v1 == NULL) {
        *(ptr_u *)a1 = v1;
        return a1;
    }
    class_142027670__ctor((struct class_142027670 *)v1, a2);
    v1->vt = (void *)&g_1420434e8;
    v2 = (struct s_1415e32f0_33 *)sub_14163cf10(*(uint64_u *)(v1->f0x28_64 + 128));
    v1->f0x40_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
    }
    *(ptr_u *)a1 = v1;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x68_64 = 0;
    v1->f0x70_64 = 0;
    return a1;
}
