/* sub_14155ffd0 @ 0x14155ffd0
 * 269 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155fff6 (indirect)
 *   0x141560029 sub_141616fd0
 *   0x141560038 sub_141576a50
 *   0x14156006a sub_1416208c0
 *   0x14156008c sub_14161e4b0
 *   0x1415600ab sub_141650600
 *   0x1415600b2 sub_141650390
 *   0x1415600c2 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155ffd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a230; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14155ffd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ffd0_32) == 8, "");

struct s_14155ffd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64; /* struct s_14155ffd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ffd0_33) == 136, "");

struct s_14155ffd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
    uint64_t f0x1b0_64; /* struct s_14155ffd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ffd0_34) == 440, "");

struct s_14155ffd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ffd0_35) == 36, "");

struct s_141576a50_1; /* likely: accessed elsewhere (types.h) */

struct s_14155ffd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ffd0_36) == 28, "");

// 0x14155ffd0 sub_14155ffd0 (269 bytes)
// likely: that there is no result (heuristic)
void sub_14155ffd0(struct class_14202a230 *a1, struct class_1420251b0 *a2)
{
    struct s_14155ffd0_32 *v1, *v2;
    struct s_14155ffd0_35 *v3;
    struct s_14155ffd0_33 *v4;
    uint64_t v5;
    uint32_t v6, v8;
    struct s_14155ffd0_36 *v7;
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14155ffd0_32 *)a2->f0x28_64;
    VCALL(v1, 4)(v1, &shadow_0) /* likely */;
    v2 = (struct s_14155ffd0_32 *)a2->f0x28_64;
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432);
    if (v3 != NULL) {
        v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
    }
    sub_141576a50((void *)a1 + 176, sub_141616fd0(&local_28, a2));
    v4 = (struct s_14155ffd0_33 *)a1->f0x28_64;
    v5 = v4->f0x60_64;
    v4->f0x60_64 = v5 + 1;
    sub_1416208c0(v4, &shadow_0, v3, v2, 1, v5, 0);
    sub_14161e4b0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 424), &shadow_0, v3, v2) /* likely */;
    v6 = local_28;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    v7 = (struct s_14155ffd0_36 *)shadow_0;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    return;
}
