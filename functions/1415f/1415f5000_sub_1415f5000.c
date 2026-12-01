/* sub_1415f5000 @ 0x1415f5000
 * 138 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f5020 sub_14146b710
 *   0x1415f5054 sub_1413c4ca0
 *   0x1415f5069 sub_1413c5580
 *   0x1415f507a sub_1413c5580
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021760 "dynamic"
 *   0x142021768 "input"
 * interface:
 *   signature: void sub_1415f5000(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f5000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f5000_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14146b710_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5000_0) == 104, "");

struct s_1415f5000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f5000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5000_32) == 136, "");

struct s_14146b710_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f5000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f5000_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5000_33) == 24, "");

struct s_1415f5000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5000_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f5000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5000_35) == 28, "");

// 0x1415f5000 sub_1415f5000 (138 bytes)
// likely: that there is no result (heuristic)
void sub_1415f5000(struct s_1415f5000_0 *a1, void *a2)
{
    struct s_1415f5000_34 *v1;
    void *v2;
    uint64_t v3;
    struct s_1415f5000_35 *v4, *v5;
    uint32_t v6, v7;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
    v2 = (uint8_t)sub_14146b710(a1->f0x60_64) != 0 ? (void *)"dynamic" : (void *)"input";
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v2 + v3) != 0);
    v4 = (struct s_1415f5000_35 *)sub_1413c4ca0(v1->f0x1f8_64, v2, v3, 0);
    v4->f0x18_32 = v4->f0x18_32 + 2;
    v5 = *(ptr_u *)a2;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    *(ptr_u *)a2 = v4;
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
