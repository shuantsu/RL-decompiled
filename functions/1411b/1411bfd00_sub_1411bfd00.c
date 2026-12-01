/* sub_1411bfd00 @ 0x1411bfd00
 * 197 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bfd07 __chkstk
 *   0x1411bfd35 ssl3_ctrl
 *   0x1411bfd72 sub_1411bff70
 *   0x1411bfd82 sub_1411bfe60
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411bfd00(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bfd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* struct s_1411bfd00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfd00_0) == 1216, "");

struct s_1411bfe60_1; /* likely: accessed elsewhere (types.h) */

struct s_1411bfd00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfd00_32) == 312, "");

// 0x1411bfd00 sub_1411bfd00 (197 bytes)
// likely: the result (heuristic)
uint64_t sub_1411bfd00(struct s_1411bfd00_0 *a1, uint32_t a2, int64_t a3, struct s_1411bfe60_1 *a4)
{
    __chkstk();
    if (a2 == 17) {
        if ((int32_t)a3 > 207) {
            *(uint64_u *)(a1->f0x4b8_64 + 304) = (int32_t)a3;
            return (uint32_t)a3;
        }
    } else {
        if (a2 == 73) {
            return sub_1411bfe60(a1, a4) != 0;
        }
        if (a2 == 74) {
            return sub_1411bff70(a1);
        }
        if (a2 != 120) {
            if (a2 == 121) {
                return 256;
            }
            return ssl3_ctrl(a1, a2, a3, a4);
        }
        if ((int32_t)a3 >= 256) {
            *(uint64_u *)(a1->f0x4b8_64 + 296) = (int32_t)a3;
            return 1;
        }
    }
    return 0;
}
