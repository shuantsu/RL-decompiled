/* sub_14145fd90 @ 0x14145fd90
 * 447 bytes, 14 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145fde0 (indirect)
 *   0x14145fdf2 (indirect)
 *   0x14145fe01 (indirect)
 *   0x14145fe1f (indirect)
 *   0x14145fe2b sub_141384ae0
 *   0x14145fed9 sub_1413cc2a0
 *   0x14145ff04 sub_1413c7750
 *   0x14145ff0c sub_1413cc2a0
 *   0x14145ff25 sub_1413c7750
 *   0x14145ff2d sub_1413cc2a0
 * tail calls:
 *   sub_1413914c0
 *   sub_1413c7bc0
 *   sub_1413c6f80
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145fd90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14145fd90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14145fd90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fd90_1) == 40, "");

struct s_14145fd90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fd90_32) == 108, "");

struct s_14145fd90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413914c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fd90_33) == 24, "");

struct s_1413914c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_14145fd90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14145fd90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fd90_34) == 40, "");

struct s_14145fd90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141384ae0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fd90_35) == 24, "");

struct s_141384ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14145fd90_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fd90_36) == 152, "");

struct s_14145fd90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fd90_37) == 11, "");

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c7bc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_2; /* likely: accessed elsewhere (types.h) */

// 0x14145fd90 sub_14145fd90 (447 bytes)
// likely: that there is no result (heuristic)
void sub_14145fd90(void *a1, struct s_14145fd90_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v10, v11, v12, v17, v18;
    struct s_14145fd90_32 *v2;
    struct s_1413c6f80_0 *v3, *v15;
    void *v4, *v9, *v13;
    struct s_14145fd90_34 *v6;
    struct s_14145fd90_35 *v7;
    struct s_141384ae0_0 *v8;
    uint32_t v14;
    struct s_1413c6f80_2 *v16;
    uint8_t v19;

    v1 = (a3 << 4) + *(uint64_u *)a1;
    v2 = *(ptr_u *)v1;
    if ((uint8_t)(v2->f0x6a_16 >> 15) != 0) {
        sub_1413914c0(*(uint64_u *)(a2->f0x20_64 + 16), v2, a2); return;
    }
    v3 = (struct s_1413c6f80_0 *)VCALL(a2, 70)(a2, v2) /* likely */;
    v4 = *(ptr_u *)v1;
    v5 = VCALL(a2, 67)(a2) /* likely */;
    if (VCALL(v4, 67)(v4) /* likely */ != v5) {
        v6 = *(ptr_u *)v1;
        v7 = (struct s_14145fd90_35 *)v6->f0x20_64;
        v8 = (struct s_141384ae0_0 *)v7->f0x10_64;
        sub_141384ae0(v8, VCALL(v6, 67)(v6, v7) /* likely */);
    }
    v9 = (void *)(v1 + 8);
    v10 = *(uint32_u *)v9;
    v11 = (uint64_t)v3 & 0xfffffffffffff000;
    v12 = *(uint64_u *)(*(uint64_u *)(v11 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v3 - v11 - 56) / 56) << 3) + 40) + 144;
    if ((*(uint8_t *)v12 & 1) != 0) {
        v12 = (*(uint64_u *)v12 & 0xfffffffffffffffe) + 16;
    }
    v13 = (void *)(v1 + 12);
    v14 = *(uint32_u *)v13;
    v15 = *(ptr_u *)(v12 + (v10 << 3));
    if (v14 != -1) {
        sub_1413c7750(v15, v14, 1);
        v16 = (struct s_1413c6f80_2 *)sub_1413cc2a0(*(uint64_u *)v1);
        v3 = v15;
        v17 = *(uint32_u *)v13;
    } else {
        v18 = (uint64_t)v15 & 0xfffffffffffff000;
        v19 = (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v18 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v15 - v18 - 56) / 56) << 3) + 40) + 10) >> 4) & 1;
        if (v19 != 0) {
            sub_1413c7bc0(v15, sub_1413cc2a0(*(uint64_u *)v1)); return;
        }
        sub_1413c7750(v3, v10, 1);
        v16 = (struct s_1413c6f80_2 *)sub_1413cc2a0(*(uint64_u *)v1);
        v17 = *(uint32_u *)v9;
    }
    sub_1413c6f80(v3, v17, v16); return;
}
