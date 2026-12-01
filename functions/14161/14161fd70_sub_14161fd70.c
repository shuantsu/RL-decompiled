/* sub_14161fd70 @ 0x14161fd70
 * 346 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161fdc7 sub_14164dfe0
 *   0x14161fdee sub_14164dfe0
 *   0x14161fe11 sub_14164dfe0
 *   0x14161fe51 sub_141622590
 *   0x14161fe7f (indirect)
 *   0x14161fe89 sub_141650390
 *   0x14161fe93 sub_141622590
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14161fd70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161fd70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14161fd70_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fd70_2) == 20, "");

struct s_14161fd70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fd70_0) == 24, "");

struct s_14164dfe0_0; /* likely: accessed elsewhere (types.h) */

// 0x14161fd70 sub_14161fd70 (346 bytes)
// likely: the result (heuristic)
void *sub_14161fd70(struct s_14161fd70_0 *a1, void *a2, struct s_14161fd70_2 *a3, uint32_t a4)
{
    uint64_t v1, v3;
    struct s_14164dfe0_0 *v2;
    void *v4, *v6, *v8;
    uint32_t v5, v7;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;

    if (a4 == 11) {
        v1 = 0;
        v2 = (void *)a1 + 8;
        v3 = a1->f0x10_64;
    } else if (a4 == 12) {
        v3 = a1->f0x10_64;
        local_38 = 0;
        local_30 = 0;
        sub_14164dfe0((void *)a1 + 8, &local_38);
        v1 = 0;
        v2 = (void *)a1 + 8;
    } else {
        if (a4 != 13) {
            v3 = 0;
            v1 = 0;
            goto L_b8;
        }
        local_38 = 0;
        local_30 = 0;
        sub_14164dfe0((void *)a1 + 8, &local_38);
        v1 = 0;
        v2 = (void *)a1 + 8;
        v3 = a1->f0x10_64;
    }
    local_38 = v1;
    local_30 = v1;
    sub_14164dfe0(v2, &local_38);
L_b8:
    v4 = (void *)((v3 << 5) + a1->f0x8_64);
    if (((uint8_t)a3->f0x0_32 & 0x1f) != 2) {
        sub_141622590(v4, a3);
    } else {
        local_20 = a1->f0x0_64;
        local_28 = a3->f0x10_32;
        local_38 = 6;
        local_30 = v1;
        sub_141622590(v4, &local_38);
        v5 = local_38;
        if ((uint8_t)(v5 & 0x1f) < 10) {
            *(uint64_u *)a2 = a1->f0x10_64 - (((v1 & 0xffffffffffffff00) | (uint8_t)(a4 != 11)) + 1);
            return a2;
        }
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            v6 = (void *)local_30;
            v7 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v7 - 1;
            if (v7 == 1) {
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v6) /* likely */;
            }
        }
    }
    *(uint64_u *)a2 = a1->f0x10_64 - (((v1 & 0xffffffffffffff00) | (uint8_t)(a4 != 11)) + 1);
    return a2;
}
