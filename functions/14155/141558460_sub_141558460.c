/* sub_141558460 @ 0x141558460
 * 210 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141558478 (indirect)
 *   0x1415584c2 sub_141625d40
 *   0x1415584da (indirect)
 *   0x1415584eb sub_14154f940
 *   0x141558508 sub_141650600
 *   0x14155850f sub_141650390
 *   0x141558522 sub_1413c5580
 * tail calls:
 *   sub_14154f940
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141558460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141558460_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558460_1) == 4, "");

struct s_141558460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141558460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558460_0) == 48, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14154f940_1; /* likely: accessed elsewhere (types.h) */

struct s_141558460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141558460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558460_32) == 136, "");

struct s_141558460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141558460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558460_33) == 24, "");

struct s_141558460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141558460_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558460_34) == 512, "");

struct s_141558460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558460_35) == 92, "");

struct s_141558460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558460_36) == 28, "");

// 0x141558460 sub_141558460 (210 bytes)
// likely: that there is no result (heuristic)
void sub_141558460(struct s_141558460_0 *a1, struct s_141558460_1 *a2, uint32_t a3, struct s_141625d40_0 *a4)
{
    struct s_141558460_35 *v1;
    struct s_14154f940_1 *v2;
    uint32_t v3, v5;
    struct s_141558460_36 *v4;
    uint64_t local_18;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        sub_14154f940(a2, VCALL(a1, 34)(a1) /* likely */); return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    local_18 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a4, shadow_2, &local_18) != 0) {
        v2 = (struct s_14154f940_1 *)VCALL(a1, 47)(a1, &local_18, 0) /* likely */;
        if (v2 == NULL) {
            v3 = a2->f0x0_32;
            if ((uint8_t)(v3 & 0x1f) >= 10) {
                if (((uint8_t)(v3 >> 9) & 1) == 0) {
                    sub_141650390(a2);
                } else {
                    sub_141650600(a2);
                }
            }
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
        } else {
            sub_14154f940(a2, v2);
        }
    }
    v4 = (struct s_141558460_36 *)local_18;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
