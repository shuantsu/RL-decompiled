/* sub_140efae10 @ 0x140efae10
 * 206 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efae1c sub_140f4c950
 *   0x140efae26 sub_1403378d0
 *   0x140efae34 sub_140f06e90
 *   0x140efae6d sub_1403a6150
 *   0x140efae7c sub_1402ec4a0
 *   0x140efae90 sub_140370630
 *   0x140efaea3 sub_140f06e90
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_140efae10(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140efae10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efae10_32) == 104, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140efae10_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efae10_16) == 60, "");

struct s_140efae10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efae10_33) == 8, "");

// 0x140efae10 sub_140efae10 (206 bytes)
// likely: the result (heuristic)
struct s_140efae10_16 *sub_140efae10(uint64_t a1, uint32_t a2)
{
    struct s_140f06e90_0 *v1;
    struct s_140efae10_16 *v2;
    struct s_140efae10_33 *v3;
    uint64_t v4, v5;
    int64_t v6;
    void *v7;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    v2 = (struct s_140efae10_16 *)sub_140f06e90(v1, a2);
    if (v2 == NULL) {
        return v2;
    }
    if (v2->f0x38_32 == -1) {
        v3 = (struct s_140efae10_33 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v3 = (void *)v2 + 72;
    }
    v4 = sub_1402ec4a0((void *)v1 + 544, v3->f0x0_64);
    if (v4 == 0) {
        return VCALL(v2, 78)(v2) /* likely */;
    }
    v5 = sub_140370630((void *)v1 + 304, *(uint64_u *)v4);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)v5;
    }
    v7 = (void *)sub_140f06e90(v1, v6);
    if (v7 != NULL) {
        return VCALL(v7, 78)(v7) /* likely */;
    }
    return VCALL(v2, 78)(v2) /* likely */;
}
