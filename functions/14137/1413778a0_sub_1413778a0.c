/* sub_1413778a0 @ 0x1413778a0
 * 352 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141377927 (indirect)
 *   0x141377943 (indirect)
 *   0x14137795f (indirect)
 *   0x1413779e4 (indirect)
 * tail calls:
 *   sub_1413775c0
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413778a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413778a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413778a0_34 * */
    uint8_t _pad_0x28[112];
    uint64_t f0x98_64; /* struct s_1413778a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413778a0_0) == 160, "");

struct s_1413778a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413778a0_33 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413778a0_32) == 56, "");

struct s_1413778a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413778a0_33) == 16, "");

struct s_1413778a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413778a0_35 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413778a0_37 * */
    uint64_t f0x20_64; /* struct s_1413778a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413778a0_34) == 40, "");

struct s_1413778a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413778a0_35) == 16, "");

struct s_1413778a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413778a0_36) == 32, "");

struct s_1413778a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413778a0_37) == 40, "");

// 0x1413778a0 sub_1413778a0 (352 bytes)
// likely: that there is no result (heuristic)
void sub_1413778a0(struct s_1413778a0_0 *a1)
{
    uint64_t v1, v3, v5, v9;
    struct s_1413778a0_32 *v2;
    void *v4, *v6, *v7, *v8, *v13;
    struct s_1413778a0_34 *v10;
    struct s_1413778a0_36 *v11;
    struct s_1413778a0_37 *v12;

    v1 = (uint64_t)a1 + 144;
    while (a1->f0x98_64 != v1) {
        v2 = (struct s_1413778a0_32 *)a1->f0x98_64;
        *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
        *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
        v2->f0x0_64 = 0xffffffffffffffff;
        v2->f0x8_64 = 0xffffffffffffffff;
        v3 = v2->f0x30_64;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)(v2->f0x20_64 + ((v3 * 3 - 3) << 3));
        do {
            v2->f0x30_64 = v2->f0x30_64 - 1;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                v6 = (void *)v2->f0x10_64;
                VCALL(v6, 12)(v6, v5) /* likely */;
            }
            v4 = v4 - 24;
        } while (v2->f0x30_64 != 0);
        v7 = (void *)v2->f0x10_64;
        v2->f0x30_64 = v2->f0x30_64 - 1;
        VCALL(v7, 12)(v7, v2->f0x20_64) /* likely */;
    continue_b8:
        v2->f0x28_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x30_64 = 0;
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v2) /* likely */;
    }
    v9 = (uint64_t)a1 + 24;
    if (a1->f0x20_64 == v9) {
        sub_1413775c0((void *)a1 + 40); return;
    }
    do {
        v10 = (struct s_1413778a0_34 *)a1->f0x20_64;
        *(uint64_u *)(v10->f0x0_64 + 8) = v10->f0x8_64;
        *(uint64_u *)v10->f0x8_64 = v10->f0x0_64;
        v11 = (struct s_1413778a0_36 *)v10->f0x20_64;
        v10->f0x0_64 = 0xffffffffffffffff;
        v10->f0x8_64 = 0xffffffffffffffff;
        if (v11 != NULL) {
            v11->f0x18_64 = v10->f0x18_64;
        }
        v12 = (struct s_1413778a0_37 *)v10->f0x18_64;
        if (v12 != NULL) {
            v12->f0x20_64 = v10->f0x20_64;
        }
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    } while (a1->f0x20_64 != v9);
    sub_1413775c0((void *)a1 + 40); return;
}
