/* sub_1415a1ec0 @ 0x1415a1ec0
 * 185 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a1ee9 (indirect)
 *   0x1415a1f44 sub_1413c4ca0
 *   0x1415a1f59 sub_1413c4ac0
 *   0x1415a1f69 sub_1413c5580
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022c68 "noScale"
 *   0x142022c70 "exactFit"
 *   0x142022c80 "noBorder"
 *   0x142022c90 "showAll"
 * interface:
 *   signature: void sub_1415a1ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a1ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a1ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1ec0_0) == 48, "");

struct s_1415a1ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a1ec0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1ec0_32) == 136, "");

struct s_1415a1ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415a1ec0_35 * */
    uint8_t _pad_0x18[704];
    uint64_t f0x2d8_64; /* struct s_1415a1ec0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1ec0_33) == 736, "");

struct s_1415a1ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1ec0_34) == 24, "");

struct s_1415a1ec0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1ec0_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a1ec0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1ec0_36) == 28, "");

struct s_1415a1ec0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1ec0_37) == 28, "");

// 0x1415a1ec0 sub_1415a1ec0 (185 bytes)
// likely: that there is no result (heuristic)
void sub_1415a1ec0(struct s_1415a1ec0_0 *a1, void *a2)
{
    struct s_1415a1ec0_33 *v1;
    void *v2, *v4;
    uint32_t v3, v9;
    struct s_1415a1ec0_35 *v5;
    uint64_t v6;
    struct s_1415a1ec0_36 *v7;
    struct s_1415a1ec0_37 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = *(ptr_u *)(v1->f0x2d8_64 + 16);
    v3 = (uint32_t)VCALL(v2, 15)(v2, a2, v1) /* likely */;
    if (v3 == 0) {
        v4 = (void *)"noScale";
    } else if (v3 == 2) {
        v4 = (void *)"exactFit";
    } else if (v3 == 3) {
        v4 = (void *)"noBorder";
    } else {
        v4 = (void *)"showAll";
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
    v6 = 0xffffffffffffffff;
    do {
        v6 = v6 + 1;
    } while (*(uint8_t *)(v4 + v6) != 0);
    v7 = (struct s_1415a1ec0_36 *)sub_1413c4ca0(v5->f0x1f8_64, v4, v6, 0);
    shadow_0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_1413c4ac0(a2, &shadow_0);
    v8 = (struct s_1415a1ec0_37 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    return;
}
