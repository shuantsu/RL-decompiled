/* sub_141594570 @ 0x141594570
 * 247 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415945b3 (indirect)
 *   0x1415945d5 sub_14157ac90
 *   0x1415945e5 sub_1415b28d0
 *   0x141594603 sub_1415b03a0
 *   0x141594614 sub_14157ac90
 *   0x141594624 sub_1415b17a0
 *   0x141594647 sub_141543270
 *   0x141594657 sub_1413c5580
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141594570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141594570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141594570_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594570_0) == 48, "");

struct s_141594570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594570_1) == 110, "");

struct s_141594570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141594570_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594570_32) == 136, "");

struct s_141594570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141594570_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594570_33) == 736, "");

struct s_141594570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_141594570_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594570_34) == 704, "");

struct s_141594570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594570_35) == 28, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141594570_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594570_36) == 36, "");

struct s_141594570_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594570_37) == 28, "");

// 0x141594570 sub_141594570 (247 bytes)
// likely: that there is no result (heuristic)
void sub_141594570(struct s_141594570_0 *a1, struct s_141594570_1 *a2)
{
    struct s_141594570_33 *v1;
    struct s_141594570_35 *v2;
    void *v3, *v4;
    struct s_14157ac90_1 *v5;
    struct s_141594570_36 *v6;
    uint32_t v7, v9;
    struct s_141594570_37 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = *(ptr_u *)(v1->f0x2d8_64 + 696);
    shadow_1 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    if (a2 != NULL) {
        v3 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
        VCALL(v3, 14)(v3, 1, v1) /* likely */;
        v4 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
        v5 = *(ptr_u *)(v4 + 16);
        if (v5 == NULL) {
            v5 = *(ptr_u *)(v4 + 8);
        }
        if (((uint8_t)(uint64_t)v5 & 1) != 0) {
            v5 = (void *)v5 - 1;
        }
        sub_14157ac90((void *)a1 + 96, v5);
    }
    if ((uint8_t)sub_1415b28d0(a1, &shadow_1, 0) != 0) {
        sub_1415b03a0(a1, &shadow_0, &shadow_1, 0, 0);
        sub_14157ac90(shadow_0 + 80, a1);
        sub_1415b17a0(a1, shadow_0, 0);
        v6 = (struct s_141594570_36 *)shadow_0;
        if (v6 != NULL && ((uint8_t)(uint64_t)v6 & 1) == 0) {
            v7 = v6->f0x20_32;
            if ((v7 & 0x3fffff) != 0) {
                v6->f0x20_32 = v7 - 1;
                sub_141543270(v6);
            }
        }
    }
    v8 = (struct s_141594570_37 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    return;
}
