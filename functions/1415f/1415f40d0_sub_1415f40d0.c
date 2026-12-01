/* sub_1415f40d0 @ 0x1415f40d0
 * 174 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f40e4 sub_14146ab40
 *   0x1415f411f sub_1413c4fb0
 *   0x1415f4134 sub_1413c5580
 *   0x1415f416b sub_1413c5580
 * tail calls:
 *   sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f40d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f40d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f40d0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14146ab40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f40d0_0) == 104, "");

struct s_14146ab40_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f40d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f40d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f40d0_32) == 136, "");

struct s_1415f40d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f40d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f40d0_33) == 24, "");

struct s_1415f40d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f40d0_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f40d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415f40d0_36 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f40d0_35) == 28, "");

struct s_1415f40d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f40d0_36) == 132, "");

// 0x1415f40d0 sub_1415f40d0 (174 bytes)
// likely: that there is no result (heuristic)
void sub_1415f40d0(struct s_1415f40d0_0 *a1, void *a2)
{
    uint64_t v1, v5;
    struct s_1415f40d0_36 *v2;
    struct s_1415f40d0_35 *v3, *v6, *v7;
    uint32_t v4, v8, v9;

    v1 = sub_14146ab40(a1->f0x60_64);
    if (v1 == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)a2 + 8);
        v2->f0x80_32 = v2->f0x80_32 + 1;
        v3 = *(ptr_u *)a2;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
        *(ptr_u *)a2 = (void *)v2 + 104;
    } else {
        v5 = *(uint64_u *)v1 & 0xfffffffffffffffc;
        v6 = (struct s_1415f40d0_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v5 + 12, *(uint64_u *)v5 & 0x7fffffffffffffff);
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
            sub_1413c5580(v6); return;
        }
    }
    return;
}
