/* sub_1415f7890 @ 0x1415f7890
 * 193 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f78b3 sub_1413885f0
 *   0x1415f791b sub_1413c4ca0
 *   0x1415f7930 sub_1413c5580
 *   0x1415f7941 sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420216f4 "none"
 *   0x14204a6b0 "touchPoint"
 *   0x14204a6c0 "gesture"
 *   0x14204a6c8 "mixed"
 * interface:
 *   signature: void sub_1415f7890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f7890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f7890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7890_0) == 48, "");

struct s_1415f7890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f7890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7890_32) == 136, "");

struct s_1415f7890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f7890_35 * */
    uint8_t _pad_0x18[704];
    uint64_t f0x2d8_64; /* struct s_1415f7890_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7890_33) == 736, "");

struct s_1415f7890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413885f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7890_34) == 24, "");

struct s_1413885f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f7890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7890_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f7890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7890_36) == 28, "");

// 0x1415f7890 sub_1415f7890 (193 bytes)
// likely: that there is no result (heuristic)
void sub_1415f7890(struct s_1415f7890_0 *a1, void *a2)
{
    struct s_1415f7890_33 *v1;
    uint32_t v2, v9, v10;
    uint64_t v3, v4, v6;
    struct s_1413c4ca0_0 *v5;
    struct s_1415f7890_36 *v7, *v8;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = (uint32_t)sub_1413885f0(*(uint64_u *)(v1->f0x2d8_64 + 16));
    if (v2 == 1) {
        v3 = (uint64_t)"touchPoint";
        v4 = 10;
        v5 = *(ptr_u *)(v1->f0x10_64 + 504);
        v6 = 0;
    } else if (v2 == 2) {
        v3 = (uint64_t)"gesture";
        v4 = 7;
        v5 = *(ptr_u *)(v1->f0x10_64 + 504);
        v6 = 0;
    } else {
        v5 = *(ptr_u *)(v1->f0x10_64 + 504);
        if (v2 == 3) {
            v3 = (uint64_t)"mixed";
            v4 = 5;
            v6 = 0;
        } else {
            v3 = (uint64_t)"none";
            v4 = 4;
            v6 = 0;
        }
    }
    v7 = (struct s_1415f7890_36 *)sub_1413c4ca0(v5, v3, v4, v6);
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
        sub_1413c5580(v7);
    }
    return;
}
