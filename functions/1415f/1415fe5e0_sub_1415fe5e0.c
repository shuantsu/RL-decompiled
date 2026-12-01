/* sub_1415fe5e0 @ 0x1415fe5e0
 * 124 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fe626 sub_1413c4ca0
 *   0x1415fe63b sub_1413c5580
 *   0x1415fe64c sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420415c0 "bigEndian"
 *   0x1420415d0 "littleEndian"
 * interface:
 *   signature: void sub_1415fe5e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fe5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415fe5e0_32 * */
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe5e0_0) == 65, "");

struct s_1415fe5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415fe5e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe5e0_32) == 136, "");

struct s_1415fe5e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fe5e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe5e0_33) == 24, "");

struct s_1415fe5e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe5e0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fe5e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe5e0_35) == 28, "");

// 0x1415fe5e0 sub_1415fe5e0 (124 bytes)
// likely: that there is no result (heuristic)
void sub_1415fe5e0(struct s_1415fe5e0_0 *a1, void *a2)
{
    struct s_1413c4ca0_0 *v1;
    uint64_t v2, v3;
    struct s_1415fe5e0_35 *v4, *v5;
    uint32_t v6, v7;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    if ((a1->f0x40_8 & 0x18) != 0) {
        v2 = (uint64_t)"littleEndian";
        v3 = 12;
    } else {
        v2 = (uint64_t)"bigEndian";
        v3 = 9;
    }
    v4 = (struct s_1415fe5e0_35 *)sub_1413c4ca0(v1, v2, v3, 0);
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
