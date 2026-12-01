/* sub_14153fa00 @ 0x14153fa00
 * 149 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153fa28 sub_141533860
 *   0x14153fa53 strncmp (import)
 *   0x14153fa68 sub_1414e77a0
 *   0x14153fa85 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420240c8 "xmlns"
 * interface:
 *   signature: i64@rax sub_14153fa00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_14153fa00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141533860_2 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_14153fa00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fa00_0) == 32, "");

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_14153fa00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fa00_32) == 28, "");

struct s_14153fa00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fa00_33) == 28, "");

struct s_14153fa00_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14153fa00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153fa00_34) == 16, "");

// 0x14153fa00 sub_14153fa00 (149 bytes)
// likely: the result (heuristic)
uint64_t sub_14153fa00(struct s_14153fa00_0 *a1, void *a2, struct s_141533860_0 *a3)
{
    uint64_t v1;
    struct s_14153fa00_32 *v2;
    void *v3;
    struct s_14153fa00_33 *v4;
    struct s_14153fa00_34 *v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141533860(a3, &shadow_0, a1->f0x8_64, 0xffffffff, 0);
    v1 = a1->f0x10_64;
    v2 = (struct s_14153fa00_32 *)shadow_0;
    v3 = *(ptr_u *)v1;
    if (v2 != v3) {
        v4 = (struct s_14153fa00_33 *)((v1 & 0xffffffffffffff00) | (uint8_t)(v2 == v3));
    } else {
        v4 = (struct s_14153fa00_33 *)strncmp(*(uint64_u *)*(uint64_u *)a2, "xmlns", 5) /* likely */;
        if ((uint32_t)(uint64_t)v4 == 0) {
            v5 = (struct s_14153fa00_34 *)a1->f0x18_64;
            if (v5->f0x0_8 >= 5) {
                sub_1414e77a0(v5);
            }
            v5->f0x0_8 = 5;
            v4 = *(ptr_u *)a2;
            v5->f0x8_64 = (uint64_t)v4;
            v4->f0x18_32 = v4->f0x18_32 + 1;
        }
        v2 = (struct s_14153fa00_32 *)shadow_0;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        v4 = (struct s_14153fa00_33 *)sub_1413c5580(v2);
    }
    return (uint64_t)v4;
}
