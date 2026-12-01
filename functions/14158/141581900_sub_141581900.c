/* sub_141581900 @ 0x141581900
 * 117 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14158193f sub_1413c4fb0
 *   0x141581954 sub_1413c5580
 *   0x141581965 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141581900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141581900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141581900_32 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581900_0) == 88, "");

struct s_141581900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141581900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581900_32) == 136, "");

struct s_141581900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141581900_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581900_33) == 24, "");

struct s_141581900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581900_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141581900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581900_35) == 28, "");

// 0x141581900 sub_141581900 (117 bytes)
// likely: that there is no result (heuristic)
void sub_141581900(struct s_141581900_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_141581900_35 *v2, *v3;
    uint32_t v4, v5;

    v1 = a1->f0x50_64 & 0xfffffffffffffffc;
    v2 = (struct s_141581900_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v1 + 12, *(uint64_u *)v1 & 0x7fffffffffffffff);
    v2->f0x18_32 = v2->f0x18_32 + 2;
    v3 = *(ptr_u *)a2;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    *(ptr_u *)a2 = v2;
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
