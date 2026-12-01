/* sub_14160f390 @ 0x14160f390
 * 233 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160f43b sub_1413c5580
 *   0x14160f44c sub_141622590
 *   0x14160f45f sub_141610eb0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160f390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160f390_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14160f390_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f390_2) == 16, "");

struct s_14160f390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f390_32) == 16, "");

struct s_14160f390_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14160f390_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f390_33) == 16, "");

struct s_14160f390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f390_34) == 32, "");

struct s_14160f390_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f390_35) == 32, "");

struct s_14160f390_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f390_36) == 28, "");

// 0x14160f390 sub_14160f390 (233 bytes)
// likely: that there is no result (heuristic)
void sub_14160f390(void *a1, void *a2, struct s_14160f390_2 *a3)
{
    struct s_14160f390_32 *v1;
    struct s_14160f390_33 *v2;
    struct s_14160f390_34 *v3, *v10;
    uint64_t v4, v9;
    void *v5, *v11;
    int64_t v6, v8;
    struct s_14160f390_35 *v7;
    struct s_14160f390_36 *v12;
    uint32_t v13;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_14160f390_33 *)a3->f0x0_64;
    v3 = (struct s_14160f390_34 *)v2->f0x8_64;
    v4 = v3->f0x1c_32 & 0xffffff;
    if (v1 == NULL) {
        sub_141610eb0(a1, a2, a3, v4);
        return;
    }
    v5 = (void *)v1 + 16;
    v6 = v1->f0x8_64 & v4;
    v7 = v5 + (v6 << 6);
    if (v7->f0x0_64 == -2 || v7->f0x8_64 != (uint64_t)v6) {
        sub_141610eb0(a1, a2, a3, v4);
        return;
    }
    v8 = v6;
    for (; v7->f0x8_64 != (uint64_t)v6 || v7->f0x18_64 != (uint64_t)v3; v7 = (uint64_t)v5 + (v8 << 6)) {
        v8 = v7->f0x0_64;
        if (v8 == -1) {
            sub_141610eb0(a1, a2, a3, v4);
            return;
        }
    }
    if (v8 >= 0) {
        v9 = (v8 << 6) + (uint64_t)v1;
        *(uint32_u *)(v9 + 32) = v2->f0x0_32;
        v10 = (struct s_14160f390_34 *)v2->f0x8_64;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        v11 = (void *)(v9 + 40);
        v12 = *(ptr_u *)v11;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
        *(ptr_u *)v11 = v10;
        sub_141622590(v9 + 48, a3->f0x8_64);
        return;
    }
    sub_141610eb0(a1, a2, a3, v4);
    return;
}
