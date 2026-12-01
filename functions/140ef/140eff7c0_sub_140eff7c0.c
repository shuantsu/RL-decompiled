/* sub_140eff7c0 @ 0x140eff7c0
 * 148 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eff7d9 sub_140f4c950
 *   0x140eff7e3 sub_1403378d0
 *   0x140eff7f2 sub_140f13980
 *   0x140eff826 sub_1403a6150
 *   0x140eff832 sub_140370630
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i64@rax sub_140eff7c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140eff7c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140eff7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff7c0_0) == 60, "");

struct s_140eff7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff7c0_32) == 688, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140eff7c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff7c0_33) == 8, "");

// 0x140eff7c0 sub_140eff7c0 (148 bytes)
// likely: the result (heuristic)
uint64_t sub_140eff7c0(struct s_140eff7c0_0 *a1)
{
    struct s_140eff7c0_32 *v1;
    struct s_140f13980_0 *v2;
    void *v3, *v5;
    struct s_140eff7c0_33 *v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_142515660;
    if (v1 == NULL) {
        v2 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v2;
        sub_140f13980(v2);
        v1 = *(ptr_u *)&g_142515660;
    }
    v3 = (void *)v1->f0x2a8_64;
    if (a1->f0x38_32 == -1) {
        v4 = (struct s_140eff7c0_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v4 = (void *)a1 + 72;
    }
    v5 = (void *)sub_140370630(v3 + 112, v4->f0x0_64);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    return *(uint32_u *)v5;
}
