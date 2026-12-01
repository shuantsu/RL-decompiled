/* sub_141571bd0 @ 0x141571bd0
 * 178 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141571c26 (indirect)
 *   0x141571c63 sub_141566630
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202a0b8 g_14202a0b8 stored
 * interface:
 *   signature: i64@rax sub_141571bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141571bd0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571bd0_2) == 4, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64 */

// 0x141571bd0 sub_141571bd0 (178 bytes)
// likely: the result (heuristic)
void *sub_141571bd0(struct class_142029dc8 *a1, void *a2, struct s_141571bd0_2 *a3, struct class_142029dc8 *a4)
{
    bool v1;
    uint64_t v2, v3;
    void *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (((uint8_t)(a3->f0x0_32 >> 3) & 1) == 0) {
        local_30 = (uint64_t)a1;
        local_38 = (uint64_t)&g_14202a0b8;
        local_28 = (uint64_t)a4;
        v1 = (uint32_t)sub_141566630(a1, a3, &local_38) == 0;
    } else {
        v2 = a1->f0x60_64;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = *(ptr_u *)(a1->f0x58_64 + (v3 << 3));
                VCALL(v4, 54)(v4, shadow_2) /* likely */;
                v3 = v3 + 1;
            } while (v3 < v2);
        }
        v1 = a4->f0x60_64 == 0;
    }
    *(uint8_t *)a2 = !v1;
    return a2;
}
