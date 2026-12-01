/* sub_141599280 @ 0x141599280
 * 190 bytes, 16 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141599308 sub_1413c4ca0
 *   0x14159931d sub_1413c5580
 *   0x14159932e sub_1413c5580
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff078 "unknown"
 *   0x142031b88 "default"
 *   0x142031b90 "rotatedLeft"
 *   0x142031ba0 "rotatedRight"
 *   0x142031bb0 "upsideDown"
 * interface:
 *   signature: void sub_141599280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141599280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141599280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599280_0) == 48, "");

struct s_141599280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141599280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599280_32) == 136, "");

struct s_141599280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141599280_36 * */
    uint8_t _pad_0x18[704];
    uint64_t f0x2d8_64; /* struct s_141599280_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599280_33) == 736, "");

struct s_141599280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141599280_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599280_34) == 24, "");

struct s_141599280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17632];
    uint32_t f0x44e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599280_35) == 17636, "");

struct s_141599280_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599280_36) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141599280_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599280_37) == 28, "");

// 0x141599280 sub_141599280 (190 bytes)
// likely: that there is no result (heuristic)
void sub_141599280(struct s_141599280_0 *a1, void *a2)
{
    struct s_141599280_33 *v1;
    uint32_t v2, v8, v9;
    void *v3;
    struct s_141599280_36 *v4;
    uint64_t v5;
    struct s_141599280_37 *v6, *v7;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = *(uint32_u *)(*(uint64_u *)(v1->f0x2d8_64 + 16) + 0x44e0);
    if (v2 == 0) {
        v3 = (void *)"default";
    } else if (v2 == 1) {
        v3 = (void *)"rotatedLeft";
    } else if (v2 == 2) {
        v3 = (void *)"rotatedRight";
    } else if (v2 == 3) {
        v3 = (void *)"upsideDown";
    } else {
        v3 = (void *)"unknown";
    }
    v4 = (struct s_141599280_36 *)v1->f0x10_64;
    v5 = 0xffffffffffffffff;
    do {
        v5 = v5 + 1;
    } while (*(uint8_t *)(v3 + v5) != 0);
    v6 = (struct s_141599280_37 *)sub_1413c4ca0(v4->f0x1f8_64, v3, v5, 0);
    v6->f0x18_32 = v6->f0x18_32 + 2;
    v7 = *(ptr_u *)a2;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    *(ptr_u *)a2 = v6;
    v9 = v6->f0x18_32;
    v6->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v6);
    }
    return;
}
