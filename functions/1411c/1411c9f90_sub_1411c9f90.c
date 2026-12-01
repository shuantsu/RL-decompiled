/* sub_1411c9f90 @ 0x1411c9f90
 * 102 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c9f97 __chkstk
 *   0x1411c9fa4 tls_choose_sigalg
 *   0x1411c9fda sub_1411ad100
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c9f90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c9f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
    uint8_t _pad_0x388[1288];
    uint64_t f0x890_64; /* struct s_1411c9f90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9f90_0) == 2200, "");

struct s_1411c9f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9f90_32) == 32, "");

// 0x1411c9f90 sub_1411c9f90 (102 bytes)
// likely: the result (heuristic)
int32_t sub_1411c9f90(struct s_1411c9f90_0 *a1)
{
    __chkstk();
    if ((uint32_t)tls_choose_sigalg(a1, 0) != 0 && a1->f0x380_64 != 0) {
        if ((*(uint32_u *)(a1->f0x890_64 + 28) & 0x30001) != 0) {
            if ((uint32_t)sub_1411ad100(a1, 0, 0, 0, 0xfffffffe) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
