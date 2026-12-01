/* sub_1411afdf0 @ 0x1411afdf0
 * 184 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411afe00 __chkstk
 *   0x1411afe42 sub_1411a7280
 *   0x1411afe7e sub_1411af6a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411afdf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411afdf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2524];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[172];
    uint32_t f0xa90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411afdf0_0) == 2708, "");

struct s_1411afdf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[600];
    uint64_t f0x288_64; /* struct s_1411afdf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411afdf0_1) == 656, "");

struct s_1411afdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_1411af6a0_1 * */
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411afdf0_32) == 260, "");

struct s_1411af6a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1411afdf0 sub_1411afdf0 (184 bytes)
// likely: the result (heuristic)
int32_t sub_1411afdf0(struct s_1411afdf0_0 *a1, struct s_1411afdf0_1 *a2, void *a3)
{
    int32_t v1;
    struct s_1411afdf0_32 *v2;

    __chkstk();
    *(uint64_u *)a3 = 0;
    v1 = a1->f0x0_32;
    a1->f0xa90_32 = 0;
    if (v1 >= 769 && !((a1->f0x9e0_32 >> 14) & 1)) {
        if ((uint32_t)sub_1411a7280(a1, 10, 0, 0, 0) != 0) {
            v2 = (struct s_1411afdf0_32 *)a2->f0x288_64;
            if (v2->f0x100_32 != 0) {
                return sub_1411af6a0(a1, v2->f0xf0_64, v2->f0xf8_64, (void *)a2 + 48, a2->f0x28_64, a3);
            }
        }
    }
    return 2;
}
