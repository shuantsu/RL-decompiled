/* sub_1415f0970 @ 0x1415f0970
 * 238 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f09bf sub_1413c4ca0
 *   0x1415f09d4 sub_141622670
 *   0x1415f09e4 sub_1413c5580
 *   0x1415f09fb sub_1413c5280
 *   0x1415f0a2f sub_141650600
 *   0x1415f0a36 sub_141650390
 * tail calls:
 *   sub_141622670
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420467d0 "device"
 *   0x1420467d8 "embedded"
 * interface:
 *   signature: void sub_1415f0970(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f0970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f0970_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415f0970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0970_0) == 72, "");

struct s_1415f0970_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0970_1) == 4, "");

struct s_1415f0970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0970_32) == 32, "");

struct s_1415f0970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f0970_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0970_33) == 136, "");

struct s_1415f0970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f0970_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0970_34) == 24, "");

struct s_1415f0970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0970_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f0970_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0970_36) == 28, "");

struct s_1415f0970_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0970_37) == 28, "");

// 0x1415f0970 sub_1415f0970 (238 bytes)
// likely: that there is no result (heuristic)
void sub_1415f0970(struct s_1415f0970_0 *a1, struct s_1415f0970_1 *a2)
{
    struct s_1415f0970_32 *v1;
    void *v2;
    uint32_t v3, v9;
    struct s_1413c4ca0_0 *v4;
    uint64_t v5, v6;
    struct s_1415f0970_36 *v7;
    struct s_1415f0970_37 *v8;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415f0970_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = (void *)a1 + 88;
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
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
        if (((uint8_t)(v1->f0x1c_32 >> 4) & 1) == 0) {
            v5 = (uint64_t)"embedded";
            v6 = 8;
        } else {
            v5 = (uint64_t)"device";
            v6 = 6;
        }
        v7 = (struct s_1415f0970_36 *)sub_1413c4ca0(v4, v5, v6, 0);
        shadow_0 = (uint64_t)v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        sub_141622670(a2, &shadow_0);
        v8 = (struct s_1415f0970_37 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
            return;
        }
    }
    return;
}
