/* sub_1411c3650 @ 0x1411c3650
 * 226 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3660 __chkstk
 *   0x1411c36b2 sub_1411a51e0
 *   0x1411c36d1 tls13_generate_secret
 *   0x1411c36e8 sub_1411b5100
 * tail calls:
 *   sub_1411c3100
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c3650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c3650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c3650_32 * */
    uint8_t _pad_0x10[1216];
    uint32_t f0x4d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3650_0) == 1236, "");

struct s_1411c3650_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c3650_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3650_32) == 200, "");

struct s_1411c3650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3650_33) == 97, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c3650 sub_1411c3650 (226 bytes)
// likely: the result (heuristic)
int32_t sub_1411c3650(struct s_1411c3650_0 *a1, void *a2, uint64_t a3)
{
    struct s_1411c3650_32 *v1;
    int32_t v2;

    __chkstk();
    v1 = (struct s_1411c3650_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) != 0) {
        return sub_1411c3100(a1, a2, a3, 0);
    }
    v2 = v1->f0x0_32;
    if (v2 < 772 || v2 == 65536) {
        return sub_1411c3100(a1, a2, a3, 0);
    }
    if (a1->f0x4d0_32 == 0) {
        if ((uint32_t)tls13_generate_secret(a1, sub_1411a51e0(a1), 0, 0, 0, (void *)a1 + 1340) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1411b5100(a1, a2, a3) == 0) {
        return 0;
    }
    return 1;
}
