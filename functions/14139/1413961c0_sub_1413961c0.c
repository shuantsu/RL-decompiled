/* sub_1413961c0 @ 0x1413961c0
 * 201 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413961fc sub_141406db0
 *   0x141396219 sub_141396290
 *   0x141396220 sub_1413963a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413961c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395fb0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413961c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413961c0_2) == 24, "");

struct s_1413961c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[16];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413961c0_0) == 600, "");

struct s_1413961c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413961c0_32) == 4, "");

struct s_1413961c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413961c0_33) == 4, "");

// 0x1413961c0 sub_1413961c0 (201 bytes)
// likely: the result (heuristic)
uint64_t sub_1413961c0(struct s_1413961c0_0 *a1, uint64_t a2, struct s_1413961c0_2 *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_1413961c0_32 *v2;
    struct s_1413961c0_33 *v3;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    for (;;) {
        v1 = sub_141406db0((void *)a1 + 24, a2, &local_58);
        if (v1 != 0) {
            v2 = (struct s_1413961c0_32 *)local_58;
            if (v2 != NULL) {
                v2->f0x2_16 = v2->f0x2_16 + 1;
            }
            v3 = (struct s_1413961c0_33 *)local_50;
            if (v3 != NULL) {
                v3->f0x2_16 = v3->f0x2_16 + 1;
            }
            a3->f0x0_64 = local_28;
            a3->f0x10_64 = a2;
            a3->f0x8_64 = 0;
            a1->f0x250_64 = a1->f0x250_64 + 1;
            a1->f0x238_64 = a1->f0x238_64 + a2;
            break;
        }
        if (a4 == 0) {
            sub_1413963a0(a1, &shadow_0);
        } else {
            sub_141396290(a1, &shadow_0);
        }
        if (shadow_0 == 0) {
            v1 = 0;
            break;
        }
    }
    return v1;
}
