/* sub_1415f4e30 @ 0x1415f4e30
 * 89 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f4e6b sub_14146f230
 * tail calls:
 *   sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f4e30(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f4e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f4e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4e30_0) == 104, "");

struct s_1415f4e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4e30_32) == 256, "");

struct s_1415f4e30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4e30_33) == 28, "");

// 0x1415f4e30 sub_1415f4e30 (89 bytes)
// likely: that there is no result (heuristic)
void sub_1415f4e30(struct s_1415f4e30_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415f4e30_32 *v1;
    struct s_1415f4e30_33 *v2;
    uint32_t v3, v5;
    void *v4;

    v1 = (struct s_1415f4e30_32 *)a1->f0x60_64;
    v1->f0xfc_32 = v1->f0xfc_32 & 0xfffffffd;
    v2 = *(ptr_u *)a3;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = v1->f0xfc_32;
    v4 = (void *)v2->f0x0_64;
    if (((uint8_t)(v3 >> 1) & 1) != 0) {
        v1->f0xfc_32 = v3 & 0xfffffffd;
    }
    sub_14146f230(v1, v4, 0, 1);
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 != 1) {
        return;
    }
    sub_1413c5580(v2); return;
}
