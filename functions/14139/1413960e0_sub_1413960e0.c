/* sub_1413960e0 @ 0x1413960e0
 * 209 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139611f sub_141406bb0
 *   0x14139613c sub_141396290
 *   0x141396143 sub_1413963a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413960e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395fb0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413960e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413960e0_3) == 24, "");

struct s_1413960e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[16];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413960e0_0) == 600, "");

struct s_1413960e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413960e0_32) == 4, "");

struct s_1413960e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413960e0_33) == 4, "");

// 0x1413960e0 sub_1413960e0 (209 bytes)
// likely: the result (heuristic)
uint64_t sub_1413960e0(struct s_1413960e0_0 *a1, uint64_t a2, uint64_t a3, struct s_1413960e0_3 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    struct s_1413960e0_32 *v3;
    struct s_1413960e0_33 *v4;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a5;
    shadow_0 = 0;
    for (;;) {
        v2 = (void *)sub_141406bb0((void *)a1 + 24, a2, a3, &local_58);
        if (v2 != NULL) {
            v3 = (struct s_1413960e0_32 *)local_58;
            if (v3 != NULL) {
                v3->f0x2_16 = v3->f0x2_16 + 1;
            }
            v4 = (struct s_1413960e0_33 *)local_50;
            if (v4 != NULL) {
                v4->f0x2_16 = v4->f0x2_16 + 1;
            }
            a4->f0x0_64 = local_28;
            a4->f0x10_64 = a2;
            a4->f0x8_64 = 0;
            a1->f0x250_64 = a1->f0x250_64 + 1;
            a1->f0x238_64 = a1->f0x238_64 + a2;
            break;
        }
        if (v1 == 0) {
            sub_1413963a0(a1, &shadow_0);
        } else {
            sub_141396290(a1, &shadow_0);
        }
        if (shadow_0 == 0) {
            v2 = NULL;
            break;
        }
    }
    return (uint64_t)v2;
}
