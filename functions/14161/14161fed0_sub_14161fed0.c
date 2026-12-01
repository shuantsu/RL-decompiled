/* sub_14161fed0 @ 0x14161fed0
 * 153 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161feff (indirect)
 *   0x14161ff10 class_142051ea0::class_142051ea0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a5ef0 g_1423a5ef0 read 1
 * interface:
 *   signature: i64@rax sub_14161fed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161fed0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fed0_2) == 64, "");

struct s_14161fed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fed0_0) == 36, "");

// 0x14161fed0 sub_14161fed0 (153 bytes)
// likely: the result (heuristic)
void *sub_14161fed0(struct s_14161fed0_0 *a1, void *a2, struct s_14161fed0_2 *a3)
{
    void *v1;
    struct s_14161fed0_0 *v2;

    if (*(uint8_t *)&g_1423a5ef0 == 0) {
        *(ptr_u *)a2 = a1;
        if (a1 != NULL) {
            a1->f0x20_32 = (a1->f0x20_32 + 1) & 0x8fbfffff;
        }
        return a2;
    }
    v1 = (void *)a3->f0x38_64;
    v2 = (struct s_14161fed0_0 *)VCALL(v1, 10)(v1, 88, 0) /* likely */;
    if (v2 == NULL) {
        *(ptr_u *)a2 = v2;
        return a2;
    }
    *(uint64_u *)a2 = class_142051ea0__ctor((struct class_142051ea0 *)v2, a3, a1);
    return a2;
}
