/* sub_141576ef0 @ 0x141576ef0
 * 243 bytes, 19 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141576fbc sub_141549d70
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: void sub_141576ef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141576ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141576ef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ef0_0) == 96, "");

struct s_141576ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ef0_32) == 16, "");

struct s_141576ef0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ef0_33) == 24, "");

// 0x141576ef0 sub_141576ef0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_141576ef0(struct s_141576ef0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t v1, v4, v5, v6;
    uint32_t v2;
    struct s_141576ef0_32 *v3;
    int64_t v7, v9;
    struct s_141576ef0_33 *v8;
    uint8_t local_28[32];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == 0) {
        return;
    }
    shadow_1 = rbx;
    v1 = 0;
    v2 = 0;
    do {
        v3 = (struct s_141576ef0_32 *)a1->f0x58_64;
        v4 = v1 + a2;
        shadow_2 = v4;
        if (v3 == NULL) goto continue_b15;
        v5 = 8;
        v6 = 5381;
        do {
            v6 = *(uint8_t *)(local_28 + v5 + 63) + v6 * 0x1003f;
            v5 = v5 - 1;
        } while (v5 != 0);
        v7 = v3->f0x8_64 & v6;
        v8 = (void *)v3 + (v7 * 56 + 16);
        if (v8->f0x0_64 == -2 || v8->f0x8_64 != (uint64_t)v7) goto continue_b15;
        v9 = v7;
        for (;;) {
            if (v8->f0x8_64 == (uint64_t)v7 && v8->f0x10_64 == v4) {
                if (v9 < 0 || (uint64_t)v3 + 32 + v9 * 56 == 0) break;
                sub_141549d70((void *)a1 + 88, &shadow_2);
                break;
            }
            v9 = v8->f0x0_64;
            if (v9 == -1) break;
            v8 = (void *)v3 + (v9 * 56 + 16);
        }
    continue_b15:
        v1 = v2 + 1;
        v2 = v1;
    } while (v1 < a3);
    return;
}
