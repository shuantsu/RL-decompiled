/* sub_141581a20 @ 0x141581a20
 * 285 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141581a3a (indirect)
 *   0x141581a4e sub_1413c5580
 *   0x141581a61 sub_1413c5580
 *   0x141581a80 sub_1413740e0
 *   0x141581a94 sub_141374040
 *   0x141581aa4 sub_1413747b0
 *   0x141581acc (indirect)
 *   0x141581aee (indirect)
 *   0x141581b0e sub_1413c4b20
 *   0x141581b32 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffeef6 ": "
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141581a20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141581a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_141581a20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581a20_0) == 72, "");

struct s_141581a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581a20_32) == 28, "");

struct s_141581a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581a20_33) == 28, "");

struct s_141581a20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581a20_34) == 36, "");

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

// 0x141581a20 sub_141581a20 (285 bytes)
// likely: that there is no result (heuristic)
void sub_141581a20(struct s_141581a20_0 *a1, void *a2)
{
    void *v1, *v8, *v9, *v10, *v12, *v13, *v14, *v16, *v17, *v19, *v20, *v22;
    struct s_141581a20_32 *v2, *v3;
    uint32_t v4, v6, v11, v15, v21;
    struct s_141581a20_33 *v5;
    struct s_141581a20_34 *v7;
    uint64_t v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x28_64;
    VCALL(v1, 4)(v1, &shadow_0) /* likely */;
    v2 = (struct s_141581a20_32 *)shadow_0;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = *(ptr_u *)a2;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_141581a20_33 *)shadow_0;
    *(ptr_u *)a2 = v2;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (struct s_141581a20_34 *)a1->f0x40_64;
    if (v7->f0x20_32 == 0) {
        return;
    }
    v8 = (void *)sub_1413740e0(&shadow_3, v7->f0x0_64, v7->f0x20_32);
    sub_1413747b0(sub_141374040(&shadow_2, ": "), &shadow_1, v8);
    v9 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v9) /* likely */;
    }
    v13 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v13) /* likely */;
    }
    v17 = (void *)((shadow_1 & 0xfffffffffffffffc) + 12);
    v18 = 0xffffffffffffffff;
    do {
        v18 = v18 + 1;
    } while (*(uint8_t *)(v17 + v18) != 0);
    sub_1413c4b20(a2, v17, v18);
    v19 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v20 = v19 + 8;
    v21 = *(uint32_u *)v20;
    *(uint32_u *)v20 = v21 - 1;
    if (v21 == 1) {
        v22 = *(ptr_u *)&g_14251f348;
        VCALL(v22, 12)(v22, v19) /* likely */;
    }
    return;
}
