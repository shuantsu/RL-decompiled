/* sub_141368c60 @ 0x141368c60
 * 196 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141368c98 sub_14135f680
 *   0x141368ca6 sub_14135f700
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141368c60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141368c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141368c60_32 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368c60_0) == 72, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141368c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141368c60_32 * */
    uint64_t f0x10_64; /* struct s_141368c60_33 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368c60_32) == 76, "");

struct s_141368c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368c60_33) == 16, "");

// 0x141368c60 sub_141368c60 (196 bytes)
// likely: that there is no result (heuristic)
void sub_141368c60(struct s_141368c60_0 *a1, uint32_t a2, struct s_14135f680_0 *a3)
{
    uint64_t v1;
    struct s_14135f700_0 *v2;
    struct s_141368c60_32 *v3;
    uint32_t v4, v5;

    v1 = ((uint64_t)a2 << 4) + a1->f0x40_64 + 8;
    if (*(uint64_u *)v1 == (uint64_t)a3) {
        return;
    }
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    *(ptr_u *)v1 = a3;
    v3 = (struct s_141368c60_32 *)a1->f0x30_64;
    if (a2 >= v3->f0x48_32) {
        v4 = 0;
        do {
            v5 = v4 + v3->f0x48_32;
            v3 = (struct s_141368c60_32 *)v3->f0x8_64;
            v4 = v5;
        } while (a2 >= v3->f0x48_32 + v4);
    }
    v3->f0x28_32 = 3;
    if (v3->f0x20_64 != 0) {
        *(uint64_u *)(v3->f0x10_64 + 8) = v3->f0x18_64;
        *(uint64_u *)v3->f0x18_64 = v3->f0x10_64;
        v3->f0x10_64 = 0xffffffffffffffff;
        v3->f0x18_64 = 0xffffffffffffffff;
        v3->f0x20_64 = 0;
    }
    return;
}
