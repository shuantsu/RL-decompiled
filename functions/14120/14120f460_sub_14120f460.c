/* sub_14120f460 @ 0x14120f460
 * 187 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120f470 __chkstk
 *   0x14120f4a3 (indirect)
 *   0x14120f4b5 sub_141236810
 *   0x14120f4ed (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14120f460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120f460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14120f460_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[112];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120f460_0) == 180, "");

struct s_1405eced0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120f460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120f460_1) == 128, "");

struct s_14120f460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120f460_32) == 21, "");

struct s_14120f460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120f460_33) == 52, "");

// 0x14120f460 sub_14120f460 (187 bytes)
// likely: the result (heuristic)
int32_t sub_14120f460(struct s_14120f460_0 *a1, struct s_14120f460_1 *a2, struct s_1405eced0_0 *a3)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((*(uint8_t *)(a1->f0x20_64 + 20) & 0x10) == 0) {
        if ((a2->f0x7c_32 & 0x200) != 0) {
            a1->f0xb0_32 = 36;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_141236810(a2, &shadow_0, a3) != 0) {
        if (*(uint32_u *)(shadow_0 + 48) == 8) {
            return 2;
        }
        a1->f0xb0_32 = 23;
        if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
            return 0;
        }
    }
    return 1;
}
