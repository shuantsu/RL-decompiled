/* sub_1413b8b20 @ 0x1413b8b20
 * 365 bytes, 24 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b8b9f (indirect)
 *   0x1413b8bde (indirect)
 *   0x1413b8bf8 (indirect)
 *   0x1413b8c3f (indirect)
 *   0x1413b8c79 sub_14135f700
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413b8b20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b8b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413b8b20_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413b8b20_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1413b8b20_35 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413b8b20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8b20_0) == 56, "");

struct s_1413b8b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413b8b20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8b20_32) == 56, "");

struct s_1413b8b20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8b20_33) == 48, "");

struct s_1413b8b20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8b20_34) == 32, "");

struct s_1413b8b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14135f700_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8b20_35) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b8b20 sub_1413b8b20 (365 bytes)
// likely: that there is no result (heuristic)
void sub_1413b8b20(struct s_1413b8b20_0 *a1)
{
    struct s_1413b8b20_32 *v1;
    struct s_1413b8b20_33 *v2;
    void *v3, *v4, *v6, *v8, *v9, *v10, *v12, *v13, *v15;
    uint32_t v5, v11;
    uint64_t v7;
    struct s_1413b8b20_34 *v14;
    struct s_1413b8b20_35 *v16;
    struct s_14135f700_0 *v17;

    v1 = (struct s_1413b8b20_32 *)a1->f0x0_64;
    a1->f0x0_64 = 0;
    while (v1 != NULL) {
        v1 = (struct s_1413b8b20_32 *)v1->f0x30_64;
    }
    while (a1->f0x10_64 != 0) {
        v2 = (struct s_1413b8b20_33 *)a1->f0x10_64;
        a1->f0x10_64 = *(uint64_u *)(a1->f0x10_64 + 40);
        v3 = (void *)(v2->f0x18_64 & 0xfffffffffffffffc);
        v4 = v3 + 8;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v3) /* likely */;
        }
        v7 = v2->f0x8_64;
        v8 = (void *)(v2->f0x0_64 - 16 + (v7 << 4));
        if (v7 == 0) goto continue_b12;
        do {
            v9 = (void *)(*(uint64_u *)v8 & 0xfffffffffffffffc);
            v10 = v9 + 8;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14251f348;
                VCALL(v12, 12)(v12, v9) /* likely */;
            }
            v8 = v8 - 16;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b12:
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v2->f0x0_64) /* likely */;
    }
    while (a1->f0x30_64 != 0) {
        v14 = (struct s_1413b8b20_34 *)a1->f0x30_64;
        a1->f0x30_64 = *(uint64_u *)(a1->f0x30_64 + 24);
        v15 = (void *)v14->f0x0_64;
        if (v15 != NULL) {
            VCALL(v15, 2)(v15, v14->f0x8_64) /* likely */;
        }
    }
    if (a1->f0x20_64 == 0) {
        return;
    }
    do {
        v16 = (struct s_1413b8b20_35 *)a1->f0x20_64;
        a1->f0x20_64 = *(uint64_u *)(a1->f0x20_64 + 24);
        v17 = (struct s_14135f700_0 *)v16->f0x8_64;
        if (v17 != NULL) {
            sub_14135f700(v17);
        }
    } while (a1->f0x20_64 != 0);
    return;
}
