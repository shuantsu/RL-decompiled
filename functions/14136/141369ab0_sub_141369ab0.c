/* sub_141369ab0 @ 0x141369ab0
 * 325 bytes, 18 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141369b89 memmove (import)
 *   0x141369bbd (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141369ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141369ab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141369ab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141369ab0_32 * */
    uint64_t f0x28_64; /* struct s_141369ab0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369ab0_0) == 48, "");

struct s_141369ab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141369ab0_32 * */
    uint64_t f0x10_64; /* struct s_141369ab0_33 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369ab0_32) == 52, "");

struct s_141369ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369ab0_33) == 16, "");

// 0x141369ab0 sub_141369ab0 (325 bytes)
// likely: the result (heuristic)
int8_t sub_141369ab0(struct s_141369ab0_0 *a1, void *a2, uint64_t a3)
{
    struct s_141369ab0_32 *v1, *v2;
    uint64_t v3, v4, v5, v6, v7;

    if (a3 > a1->f0x18_64) {
        return 0;
    }
    for (;;) {
        if (a1->f0x28_64 == ((uint64_t)a1 == 0xffffffffffffffe0 ? 0 : (uint64_t)&a1->f0x18_64)) {
            *(uint64_u *)a2 = 0;
            break;
        }
        v1 = (struct s_141369ab0_32 *)a1->f0x28_64;
        v2 = (struct s_141369ab0_32 *)a1->f0x20_64;
        v3 = v1->f0x20_64 + v1->f0x18_64;
        v4 = v2->f0x20_64;
        if (v3 > v4) {
            if (a1->f0x8_64 - v3 >= a3) {
                *(uint64_u *)a2 = v3;
                break;
            }
            v5 = v4;
        } else {
            v5 = v4 - v3;
        }
        if (v5 >= a3) {
            *(uint64_u *)a2 = v4 - v5;
            break;
        }
        *(uint64_u *)(v2->f0x8_64 + 16) = v2->f0x10_64;
        *(uint64_u *)(v2->f0x10_64 + 8) = v2->f0x8_64;
        v2->f0x8_64 = 0xffffffffffffffff;
        v2->f0x10_64 = 0xffffffffffffffff;
        if (v2->f0x30_32 == 0) {
            VCALL(v2, 1)(v2, v4) /* likely */;
        } else {
            if (v5 != 0) {
                v6 = v2->f0x20_64;
                v7 = a1->f0x0_64;
                memmove(v7 - v5 + v6, v7 + v6, v2->f0x18_64) /* likely */;
                v2->f0x28_64 = v2->f0x28_64 - v5;
                v2->f0x20_64 = v2->f0x20_64 - v5;
            }
            v2->f0x10_64 = a1->f0x28_64;
            v2->f0x8_64 = (uint64_t)&a1->f0x18_64;
            *(ptr_u *)(a1->f0x28_64 + 8) = v2;
            a1->f0x28_64 = (uint64_t)v2;
        }
    }
    return 1;
}
