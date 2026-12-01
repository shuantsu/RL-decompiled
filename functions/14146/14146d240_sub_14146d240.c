/* sub_14146d240 @ 0x14146d240
 * 218 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146d25a sub_1414940e0
 *   0x14146d279 sub_141452550
 *   0x14146d28f sub_1405b0510
 *   0x14146d2ad sub_1414985b0
 *   0x14146d2ca (indirect)
 *   0x14146d2d3 (indirect)
 *   0x14146d2f6 (indirect)
 *   0x14146d2ff (indirect)
 *   0x14146d308 sub_1413cc2a0
 * tail calls:
 *   sub_14147aae0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146d240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146d240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint64_t f0xe0_64; /* struct s_14146d240_32 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d240_0) == 256, "");

struct s_14146d240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452550_0 * */
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d240_32) == 224, "");

struct s_141452550_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146d240 sub_14146d240 (218 bytes)
// likely: that there is no result (heuristic)
void sub_14146d240(struct s_14146d240_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14146d240_32 *v1;
    uint64_t v2;
    uint8_t v3, v6;
    void *v4, *v5, *v7, *v8;

    sub_1414940e0(a1->f0xe0_64, a2, a3, a4, a5);
    v1 = (struct s_14146d240_32 *)a1->f0xe0_64;
    if (v1->f0xd8_64 != 0) {
        v2 = sub_141452550(v1->f0x10_64);
        if (sub_1405b0510(*(uint64_u *)(a1->f0xe0_64 + 216)) > v2) {
            sub_1414985b0(*(uint64_u *)(a1->f0xe0_64 + 216), v2, 0);
        }
    }
    v3 = a1->f0x6d_8;
    if (v3 != 0) {
        v4 = (void *)a1 + ((uint64_t)v3 << 2);
        v5 = (void *)VCALL(v4, 4)(v4) /* likely */;
        VCALL(v5, 32)(v5) /* likely */;
    }
    a1->f0xfc_32 = a1->f0xfc_32 | 0x10000;
    v6 = a1->f0x6d_8;
    if (v6 != 0) {
        v7 = (void *)a1 + ((uint64_t)v6 << 2);
        v8 = (void *)VCALL(v7, 4)(v7) /* likely */;
        VCALL(v8, 24)(v8) /* likely */;
    }
    sub_14147aae0(sub_1413cc2a0(a1)); return;
}
