/* sub_14165b500 @ 0x14165b500
 * 106 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165b530 sub_141625d40
 *   0x14165b542 sub_141622670
 *   0x14165b557 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14165b500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_14165b500_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14165b500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b500_2) == 512, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_14165b500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b500_32) == 92, "");

struct s_14165b500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165b500_33) == 28, "");

// 0x14165b500 sub_14165b500 (106 bytes)
// likely: the result (heuristic)
void *sub_14165b500(struct s_141622670_0 *a1, void *a2, struct s_14165b500_2 *a3)
{
    struct s_14165b500_32 *v1;
    struct s_14165b500_33 *v2;
    uint32_t v3;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint8_t *)a2 = 1;
    v1 = (struct s_14165b500_32 *)a3->f0x1f8_64;
    shadow_2 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a1, shadow_1, &shadow_2) == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_141622670(a1, &shadow_2);
    }
    v2 = (struct s_14165b500_33 *)shadow_2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    return a2;
}
