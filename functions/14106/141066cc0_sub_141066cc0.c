/* sub_141066cc0 @ 0x141066cc0
 * 208 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066ce2 sub_140ff0850
 *   0x141066d08 (indirect)
 *   0x141066d1e sub_14104e910
 *   0x141066d33 sub_14104e960
 *   0x141066d3b sub_14104e960
 *   0x141066d68 memmove (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141066cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141066cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066cc0_0) == 260, "");

struct s_141066cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e910_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066cc0_32) == 12, "");

struct s_14104e910_0; /* likely: accessed elsewhere (types.h) */

// 0x141066cc0 sub_141066cc0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_141066cc0(struct s_141066cc0_0 *a1, uint64_t a2, void *a3)
{
    struct s_141066cc0_32 *v1;
    uint32_t v2;
    struct s_14104e910_0 *v3, *v4;
    uint64_t v5;

    v1 = (struct s_141066cc0_32 *)sub_140ff0850((void *)a1 + 248, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 > 1) {
        v1->f0x8_32 = v2 - 1;
    } else {
        if ((uint8_t)VCALL(a1, 82)(a1) /* likely */ == 0) {
            v3 = (struct s_14104e910_0 *)v1->f0x0_64;
            if (v3 != NULL) {
                sub_14104e910(v3);
            }
            v4 = *(ptr_u *)a3;
            *(ptr_u *)a3 = v3;
            if (v4 != NULL) {
                sub_14104e960(v4);
            }
        }
        sub_14104e960(v1->f0x0_64);
        v5 = ((uint64_t)(a1->f0x100_32 - 1) << 4) + a1->f0xf8_64;
        if ((uint64_t)v1 < v5) {
            memmove(v1, (void *)v1 + 16, (uint32_t)(v5 - (uint64_t)v1) & 0xfffffff0) /* likely */;
        }
        a1->f0x100_32 = a1->f0x100_32 - 1;
    }
    return;
}
