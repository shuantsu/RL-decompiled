/* sub_1415dd920 @ 0x1415dd920
 * 100 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dd964 sub_1413c4ca0
 * tail calls:
 *   sub_1413c5580
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x1420415c0 "bigEndian"
 *   0x1420415d0 "littleEndian"
 * interface:
 *   signature: void sub_1415dd920(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dd920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dd920_32 * */
    uint8_t _pad_0x30[48];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd920_0) == 97, "");

struct s_1415dd920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dd920_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd920_32) == 136, "");

struct s_1415dd920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dd920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd920_33) == 24, "");

struct s_1415dd920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd920_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dd920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd920_35) == 28, "");

// 0x1415dd920 sub_1415dd920 (100 bytes)
// likely: that there is no result (heuristic)
void sub_1415dd920(struct s_1415dd920_0 *a1)
{
    void *v1;
    struct s_1415dd920_34 *v2;
    uint64_t v3;
    struct s_1415dd920_35 *v4;
    uint32_t v5;

    v1 = (a1->f0x60_8 & 0x18) == 0 ? (void *)"bigEndian" : (void *)"littleEndian";
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v1 + v3) != 0);
    v4 = (struct s_1415dd920_35 *)sub_1413c4ca0(v2->f0x1f8_64, v1, v3, 0);
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5;
    if (v5 != 0) {
        return;
    }
    sub_1413c5580(v4); return;
}
