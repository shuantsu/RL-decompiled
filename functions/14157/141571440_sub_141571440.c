/* sub_141571440 @ 0x141571440
 * 115 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141571483 sub_1413c4ca0
 *   0x141571498 sub_141622670
 *   0x1415714a8 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142023c1c "prefix"
 *   0x1420272cc "uri"
 * interface:
 *   signature: void sub_141571440(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141571440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141571440_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571440_0) == 56, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141571440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141571440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571440_32) == 24, "");

struct s_141571440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571440_33) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141571440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571440_34) == 28, "");

struct s_141571440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571440_35) == 28, "");

// 0x141571440 sub_141571440 (115 bytes)
// likely: that there is no result (heuristic)
void sub_141571440(struct s_141571440_0 *a1, struct s_141622670_0 *a2, uint32_t a3)
{
    struct s_141571440_32 *v1;
    uint64_t v2, v3;
    struct s_141571440_34 *v4;
    struct s_141571440_35 *v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141571440_32 *)a1->f0x30_64;
    if (a3 == 1) {
        v2 = (uint64_t)"uri";
        v3 = 3;
    } else {
        if (a3 != 2) {
            return;
        }
        v2 = (uint64_t)"prefix";
        v3 = 6;
    }
    v4 = (struct s_141571440_34 *)sub_1413c4ca0(*(uint64_u *)(v1->f0x10_64 + 504), v2, v3, 0);
    shadow_0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_141622670(a2, &shadow_0);
    v5 = (struct s_141571440_35 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    sub_1413c5580(v5);
    return;
}
