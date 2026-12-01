/* sub_140fb1930 @ 0x140fb1930
 * 147 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb1971 sub_14102f3f0
 *   0x140fb19a1 sub_14102f3f0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fb1930(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb1930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb1930_32 * */
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64; /* struct s_140fb1930_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1930_0) == 104, "");

struct s_140fb1930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb1930_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb1930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1930_32) == 24, "");

struct s_140fb1930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb1930_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1930_33) == 16, "");

struct s_140fb1930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1930_34) == 54, "");

struct s_140fb1930_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb1930_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb1930_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1930_35) == 24, "");

struct s_140fb1930_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb1930_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1930_36) == 16, "");

struct s_140fb1930_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1930_37) == 54, "");

// 0x140fb1930 sub_140fb1930 (147 bytes)
// likely: that there is no result (heuristic)
void sub_140fb1930(struct s_140fb1930_0 *a1, void *a2)
{
    struct s_140fb1930_32 *v1;
    struct s_140fb1930_34 *v2;
    struct s_140fb1930_35 *v3;
    struct s_140fb1930_37 *v4;

    v1 = (struct s_140fb1930_32 *)a1->f0x38_64;
    while (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x10_64 + 8);
        if (v2->f0x34_16 == 1283) {
            sub_14102f3f0(v2, a2);
        }
        v1 = (struct s_140fb1930_32 *)v1->f0x0_64;
    }
    v3 = (struct s_140fb1930_35 *)a1->f0x60_64;
    if (v3 == NULL) {
        return;
    }
    do {
        v4 = *(ptr_u *)(v3->f0x10_64 + 8);
        if (v4->f0x34_16 == 1283) {
            sub_14102f3f0(v4, a2);
        }
        v3 = (struct s_140fb1930_35 *)v3->f0x0_64;
    } while (v3 != NULL);
    return;
}
