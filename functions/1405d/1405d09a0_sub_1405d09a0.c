/* sub_1405d09a0 @ 0x1405d09a0
 * 102 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d09b4 (indirect)
 *   0x1405d09fd (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_1405d09a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d09a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405d09a0_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d09a0_0) == 16, "");

struct s_1405d09a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[382];
    uint8_t f0x186_8;
    uint8_t _pad_0x187[5];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d09a0_32) == 400, "");

// 0x1405d09a0 sub_1405d09a0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_1405d09a0(struct s_1405d09a0_0 *a1)
{
    struct s_1405d09a0_32 *v1, *v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_1405d09a0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 86)(v1) /* likely */ == 0) {
        return;
    }
    v2 = (struct s_1405d09a0_32 *)a1->f0x0_64;
    v3 = v2->f0x18c_32;
    if (v2->f0x186_8 > *(int32_u *)&g_1422c3e08) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        if ((v3 & 0x10) != 0) {
            return;
        }
    } else if (((uint8_t)v3 & 8) != 0) {
        return;
    }
    v4 = (void *)a1->f0x8_64;
    VCALL(v4, 0)(v4, v2, v3) /* likely */;
    return;
}
