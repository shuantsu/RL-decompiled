/* sub_14130af00 @ 0x14130af00
 * 288 bytes, 8 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130af10 __chkstk
 *   0x14130af9e sub_1411ab670
 *   0x14130afdb sub_14122cd20
 * tail calls:
 *   sub_141229550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14130af00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130af00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141229550_0 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130af00_0) == 84, "");

struct s_14130af00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130af00_1) == 13, "");

struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141229550_0; /* likely: accessed elsewhere (types.h) */

// 0x14130af00 sub_14130af00 (288 bytes)
// likely: the result (heuristic)
uint64_t sub_14130af00(struct s_14130af00_0 *a1, struct s_14130af00_1 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1411f3bf0_0 *v2;

    __chkstk();
    v1 = a1->f0x38_64;
    if (v1 == 0) {
        return sub_141229550(a1->f0x8_64, a2, a3);
    }
    if (a1->f0x50_32 != 0) {
        if (v1 >= a3) {
            v2 = (struct s_1411f3bf0_0 *)sub_1411ab670((void *)a1 + 16);
            return sub_14122cd20(v2, (void *)a1 + 84, (void *)a1 + 152, (void *)a1 + 64, a2, a3, v1, a1->f0x28_64, a1->f0x30_64, 0);
        }
    } else if (a3 == 13) {
        a1->f0x40_64 = a2->f0x0_64;
        a1->f0x48_32 = a2->f0x8_32;
        a1->f0x4c_8 = a2->f0xc_8;
        a1->f0x50_32 = 1;
        return (uint32_t)(a3 - 12);
    }
    return 0;
}
