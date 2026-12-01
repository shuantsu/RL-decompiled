/* sub_14139a520 @ 0x14139a520
 * 173 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139a536 sub_1413742b0
 *   0x14139a550 sub_1413b4bf0
 *   0x14139a575 (indirect)
 *   0x14139a584 (indirect)
 *   0x14139a59f sub_14137f310
 *   0x14139a5c4 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139a520(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139a520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14139a520_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_14139a520_32 * */
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64; /* pointer */
    uint8_t _pad_0x3c8[80];
    uint64_t f0x418_64; /* struct s_1413b4bf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a520_0) == 1056, "");

struct s_14139a520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a520_32) == 64, "");

struct s_1413b4bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14139a520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a520_33) == 32, "");

// 0x14139a520 sub_14139a520 (173 bytes)
// likely: that there is no result (heuristic)
void sub_14139a520(struct s_14139a520_0 *a1)
{
    struct s_1413b4bf0_0 *v1;
    uint64_t v2, v5;
    struct s_14139a520_32 *v3;
    void *v4, *v6, *v7, *v9;
    uint32_t v8;
    uint64_t local_18;

    sub_1413742b0(&local_18, *(uint64_u *)(a1->f0x38_64 + 56));
    v1 = (struct s_1413b4bf0_0 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    sub_1413b4bf0(v1, &local_18);
    v2 = *(uint64_u *)(a1->f0x18_64 + 24);
    if (a1->f0x3b8_32 != 1) {
        v3 = (struct s_14139a520_32 *)a1->f0x38_64;
        VCALL(v3, 1)(v3, &local_18, v2) /* likely */;
    } else {
        v4 = (void *)a1->f0x3c0_64;
        VCALL(v4, 20)(v4, &local_18, v2) /* likely */;
    }
    v5 = (local_18 & 0xfffffffffffffffc) + 12;
    sub_14137f310();
    v6 = (void *)(local_18 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6, v5) /* likely */;
    }
    return;
}
