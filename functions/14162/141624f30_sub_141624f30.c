/* sub_141624f30 @ 0x141624f30
 * 153 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141624f54 sub_1413f0e30
 *   0x141624f63 sub_1413f0c70
 *   0x141624f8e sub_141637ff0
 *   0x141624faf (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141624f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141624f30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141624f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141624f30_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624f30_0) == 40, "");

struct s_141624f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141624f30_33 * */
    uint64_t f0x28_64; /* struct s_1413f0c70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624f30_32) == 48, "");

struct s_1413f0c70_0; /* likely: accessed elsewhere (types.h) */

struct s_141624f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624f30_33) == 229, "");

// 0x141624f30 sub_141624f30 (153 bytes)
// likely: that there is no result (heuristic)
void sub_141624f30(struct s_141624f30_0 *a1, void *a2)
{
    struct s_1413f0c70_0 *v1;
    struct s_141624f30_33 *v2;

    v1 = *(ptr_u *)(a1->f0x10_64 + 40);
    if (v1 != NULL) {
        sub_1413f0e30(v1, 1);
        sub_1413f0c70(*(uint64_u *)(a1->f0x10_64 + 40), 1);
    }
    v2 = *(ptr_u *)(a1->f0x10_64 + 32);
    if (v2->f0xe4_8 == 0) {
        sub_141637ff0(v2, 0, 2);
        v2->f0xac_32 = v2->f0xc8_32;
        v2->f0xb0_32 = 0;
    } else {
        v2->f0xe0_32 = 10;
    }
    a1->f0x20_64 = VCALL(a2, 20)(a2) /* likely */;
    return;
}
