/* sub_140761580 @ 0x140761580
 * 183 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407615a3 sub_1407500d0
 *   0x1407615e0 (indirect)
 *   0x1407615ec (indirect)
 *   0x1407615fd (indirect)
 *   0x140761607 sub_14043adc0
 *   0x140761613 sub_14043afe0
 *   0x14076161f sub_14037a120
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140761580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140761580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140761580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761580_1) == 56, "");

struct s_140761580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761580_0) == 28, "");

struct s_140761580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761580_32) == 32, "");

struct s_14043adc0_0; /* likely: accessed elsewhere (types.h) */

// 0x140761580 sub_140761580 (183 bytes)
// likely: the result (heuristic)
struct s_140761580_0 *sub_140761580(struct s_140761580_0 *a1, struct s_140761580_1 *a2)
{
    struct s_140761580_32 *v1, *v2;
    uint32_t v3;
    void *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2->f0x30_64;
    sub_1407500d0(a1, &shadow_1);
    if (a1->f0x18_32 != 0) {
        v1 = (struct s_140761580_32 *)a2->f0x30_64;
        v2 = (struct s_140761580_32 *)shadow_1;
        if (v1 != v2) {
            a2->f0x30_64 = (uint64_t)v2;
            if (v2 != NULL) {
                v2->f0x1c_32 = v2->f0x1c_32 + 1;
            }
            if (v1 != NULL) {
                v3 = v1->f0x1c_32;
                v1->f0x1c_32 = v3 - 1;
                if (v3 == 1) {
                    VCALL(v1, 10)(v1) /* likely */;
                }
            }
        }
    }
    v4 = (void *)VCALL(a1, 7)(a1, a2) /* likely */;
    sub_14043adc0(VCALL(v4, 7)(v4, (void *)a2 + 8) /* likely */, (void *)a2 + 16);
    sub_14043afe0(a1, (void *)a2 + 32);
    sub_14037a120(a1, (void *)a2 + 56);
    return a1;
}
