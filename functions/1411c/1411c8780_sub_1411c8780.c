/* sub_1411c8780 @ 0x1411c8780
 * 201 bytes, 16 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c8785 __chkstk
 *   0x1411c8829 sub_1411d54c0
 * tail calls:
 *   sub_1411b28e0
 *   sub_1411b28e0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411c8780(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c8780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c8780_32 * */
    uint8_t _pad_0x10[52];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[24];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[1096];
    uint32_t f0x4d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8780_0) == 1236, "");

struct s_1411c8780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411c8780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8780_32) == 200, "");

struct s_1411c8780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8780_33) == 97, "");

// 0x1411c8780 sub_1411c8780 (201 bytes)
// likely: the result (heuristic)
int32_t sub_1411c8780(struct s_1411c8780_0 *a1)
{
    uint32_t v1, v4;
    struct s_1411c8780_32 *v2;
    uint64_t v3;

    __chkstk();
    v1 = a1->f0x5c_32;
    if (v1 == 1) {
        return sub_1411b28e0(a1, __noarg, 1, 1);
    }
    if (v1 == 12) {
        v2 = (struct s_1411c8780_32 *)a1->f0x8_64;
        a1->f0x44_32 = 0;
        if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) != 0) {
            v3 = sub_1411d54c0(a1);
            if ((uint32_t)v3 == 0) {
                return v3;
            }
        }
    } else {
        if (v1 != 16) {
            if (v1 != 46) {
                if (v1 != 47) {
                    return 2;
                }
                v4 = a1->f0x84_32;
                if (v4 == 7 || v4 == 0) {
                    return 2;
                }
            }
            return sub_1411b28e0(a1, __noarg, 0, 1);
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
            if (a1->f0x4d0_32 != 0) {
                a1->f0x78_32 = 0;
                return 2;
            }
        }
    }
    return 2;
}
