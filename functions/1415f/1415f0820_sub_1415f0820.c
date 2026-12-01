/* sub_1415f0820 @ 0x1415f0820
 * 324 bytes, 18 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f08c5 sub_1413c4ca0
 *   0x1415f08da sub_141622670
 *   0x1415f08ea sub_1413c5580
 *   0x1415f0901 sub_1413c5280
 *   0x1415f0935 sub_141650600
 *   0x1415f093c sub_141650390
 * tail calls:
 *   sub_141622670
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022d1c "italic"
 *   0x142022d34 "bold"
 *   0x1420467b8 "boldItalic"
 *   0x1420467c8 "regular"
 * interface:
 *   signature: void sub_1415f0820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f0820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f0820_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415f0820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0820_0) == 72, "");

struct s_1415f0820_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0820_1) == 4, "");

struct s_1415f0820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0820_32) == 32, "");

struct s_1415f0820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f0820_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0820_33) == 136, "");

struct s_1415f0820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f0820_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0820_34) == 24, "");

struct s_1415f0820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0820_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f0820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0820_36) == 28, "");

struct s_1415f0820_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0820_37) == 28, "");

// 0x1415f0820 sub_1415f0820 (324 bytes)
// likely: that there is no result (heuristic)
void sub_1415f0820(struct s_1415f0820_0 *a1, struct s_1415f0820_1 *a2)
{
    struct s_1415f0820_32 *v1;
    void *v2;
    uint32_t v3, v10;
    uint8_t v4;
    struct s_1413c4ca0_0 *v5;
    uint64_t v6, v7;
    struct s_1415f0820_36 *v8;
    struct s_1415f0820_37 *v9;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415f0820_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = (void *)a1 + 80;
        if ((uint32_t)sub_1413c5280(v2) != 0) {
            sub_141622670(a2, v2); return;
        }
        v3 = a2->f0x0_32;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(a2);
            } else {
                sub_141650600(a2);
            }
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
        a2->f0x0_32 = a2->f0x0_32 | 0xc;
        *(uint64_u *)local_18 = 0;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
    } else {
        v4 = v1->f0x1c_32 & 3;
        if (v4 == 0) {
            if ((v4 & 2) == 0) {
                v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
                if ((v4 & 1) == 0) {
                    v6 = (uint64_t)"regular";
                    v7 = 7;
                } else {
                    v6 = (uint64_t)"italic";
                    v7 = 6;
                }
            } else {
                v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
                v6 = (uint64_t)"bold";
                v7 = 4;
            }
        } else {
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
            v6 = (uint64_t)"boldItalic";
            v7 = 10;
        }
        v8 = (struct s_1415f0820_36 *)sub_1413c4ca0(v5, v6, v7, 0);
        shadow_0 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        sub_141622670(a2, &shadow_0);
        v9 = (struct s_1415f0820_37 *)shadow_0;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
            return;
        }
    }
    return;
}
