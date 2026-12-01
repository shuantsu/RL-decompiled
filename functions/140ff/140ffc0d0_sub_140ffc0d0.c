/* sub_140ffc0d0 @ 0x140ffc0d0
 * 221 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffc149 (indirect)
 *   0x140ffc15a (indirect)
 *   0x140ffc187 sub_14105d790
 *   0x140ffc192 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ffc0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffc0d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc0d0_32) == 32, "");

struct s_14105d790_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffc0d0 sub_140ffc0d0 (221 bytes)
// likely: the result (heuristic)
uint64_t sub_140ffc0d0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v5;
    struct s_140ffc0d0_32 *v2;
    uint64_t v3;
    struct s_14105d790_0 *v4;

    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 216);
        if (v2 == NULL || v2->f0x18_64 != (uint64_t)a2) goto continue_140ffc116;
        v3 = VCALL(v2, 24)(v2, a3, a4) /* likely */;
        if ((uint32_t)v3 != 1) break;
        if ((uint8_t)VCALL(v2, 25)(v2) /* likely */ != 0 && *(uint64_u *)(a1 + 8) == (a2 == NULL ? 0 : (uint64_t)a2 + 24)) {
            v4 = *(ptr_u *)(a1 + 232);
            if (v4 != NULL) {
                sub_14105d790(v4, a3, a4);
            }
        }
        if ((uint8_t)VCALL(v2, 26)(v2) /* likely */ != 0) {
            v2->f0x10_64 = v2->f0x10_64 + (a3 - a4);
        }
        return 1;
    continue_140ffc116:
        v5 = v1 + 1;
        if (v5 >= 2) {
            v3 = 31;
            break;
        }
        v1 = v5;
    }
    return v3;
}
