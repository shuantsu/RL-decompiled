/* sub_1415b6670 @ 0x1415b6670
 * 179 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b66c4 sub_1413c4ca0
 *   0x1415b66d9 sub_1413c5580
 *   0x1415b6710 sub_1413c5580
 * tail calls:
 *   sub_1413c5580
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a5bc0 g_1423a5bc0 read|addr|indexed 8
 * interface:
 *   signature: void sub_1415b6670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b6670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b6670_32 * */
    uint8_t _pad_0x30[88];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6670_0) == 140, "");

struct s_1415b6670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b6670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6670_32) == 136, "");

struct s_1415b6670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b6670_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6670_33) == 24, "");

struct s_1415b6670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6670_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b6670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415b6670_36 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6670_35) == 28, "");

struct s_1415b6670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6670_36) == 132, "");

// 0x1415b6670 sub_1415b6670 (179 bytes)
// likely: that there is no result (heuristic)
void sub_1415b6670(struct s_1415b6670_0 *a1, void *a2)
{
    void *v1;
    struct s_1415b6670_36 *v2;
    struct s_1415b6670_35 *v3, *v7, *v8;
    uint32_t v4, v9, v10;
    struct s_1415b6670_34 *v5;
    uint64_t v6;

    v1 = *(ptr_u *)(g_1423a5bc0 + ((int64_t)(int32_t)a1->f0x88_32 << 3));
    if (v1 == NULL) {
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
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
        v6 = 0xffffffffffffffff;
        do {
            v6 = v6 + 1;
        } while (*(uint8_t *)(v1 + v6) != 0);
        v7 = (struct s_1415b6670_35 *)sub_1413c4ca0(v5->f0x1f8_64, v1, v6, 0);
        v7->f0x18_32 = v7->f0x18_32 + 2;
        v8 = *(ptr_u *)a2;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
        *(ptr_u *)a2 = v7;
        v10 = v7->f0x18_32;
        v7->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v7); return;
        }
    }
    return;
}
