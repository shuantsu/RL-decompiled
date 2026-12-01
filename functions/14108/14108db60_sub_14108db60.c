/* sub_14108db60 @ 0x14108db60
 * 312 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108dbbd sub_140fe0aa0
 *   0x14108dbce (indirect)
 *   0x14108dc07 sub_140fe0560
 *   0x14108dc69 sub_140fe03e0
 *   0x14108dc91 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_14108db60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108db60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_140fe0560_1 * */
    uint8_t _pad_0x48[26];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108db60_0) == 99, "");

struct s_14108db60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108db60_1) == 8, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14108db60 sub_14108db60 (312 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14108db60(struct s_14108db60_0 *a1, struct s_14108db60_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_140fe0560_1 *v2, *v5;
    int32_t v3;
    struct s_140fe03e0_0 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint16_t local_14;
    uint8_t local_12;

    v1 = a1->f0x62_8;
    if ((v1 & 0x10) != 0) {
        VCALL(a1, 2)(a1, a3, a2) /* likely */; return;
    }
    v2 = (struct s_140fe0560_1 *)a1->f0x40_64;
    v3 = a2->f0x0_32;
    if (v2 == NULL) {
        if (v3 >= 1 && (v1 & 3) != 0) {
            local_20 = v3;
            v4 = *(ptr_u *)&g_142517c10;
            local_30 = 0x2000000;
            *(uint64_u *)local_28 = 0x3f800000;
            local_18 = 29;
            local_38 = a1 == NULL ? 0 : (uint64_t)&a1->f0x28_64;
            local_1c = a2->f0x4_32;
            local_14 = 256;
            local_12 = 0;
            v5 = (struct s_140fe0560_1 *)sub_140fe03e0(v4, &local_38, 0);
            a1->f0x40_64 = (uint64_t)v5;
            if (v5 != NULL) {
                return;
            }
            VCALL(&a1->f0x28_64, 0)((void *)a1 + 40, local_30, *(uint32_u *)&local_28[4], 1) /* likely */;
            return;
        }
    } else {
        if (v3 != 0) {
            sub_140fe0560(*(uint64_u *)&g_142517c10, v2, 0x2000000, 0.0, v3, a2->f0x4_32, 0);
            return;
        }
        a2 = a1 == NULL ? NULL : (void *)a1 + 40;
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v2, a2);
        a1->f0x40_64 = 0;
    }
    VCALL(a1, 2)(a1, a3, a2) /* likely */;
    return;
}
