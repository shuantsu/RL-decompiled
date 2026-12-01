/* sub_1413a9aa0 @ 0x1413a9aa0
 * 237 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a9ad9 sub_1413a94e0
 *   0x1413a9b02 sub_1413a92c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a9aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a9770_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413a92c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413a9aa0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a9aa0_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9aa0_16) == 16, "");

struct s_1413a9aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9aa0_32) == 16, "");

struct s_1413a9aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9aa0_33) == 16, "");

// 0x1413a9aa0 sub_1413a9aa0 (237 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413a9aa0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v3, v6;
    void *v2, *v4, *v8;
    struct s_1413a9aa0_16 *v5;
    struct s_1413a9aa0_32 *v7;

    v1 = a5;
    v2 = (void *)(*(uint64_u *)a1 >> ((uint8_t)a2 & 0x3f));
    if (v2 == NULL) {
        return v2;
    }
    v3 = (uint8_t)sub_1413a94e0(v2) + a2;
    v4 = a1 + 8 + (v3 << 3);
    do {
        v5 = (struct s_1413a9aa0_16 *)sub_1413a92c0(a1, *(uint64_u *)v4, a3, a4, v1);
        if (v5 == NULL) goto continue_1413a9b0f;
        v6 = (uint64_t)a1 + (v3 << 3) + 8;
        v7 = *(ptr_u *)v6;
        if ((void *)v5 == v7) {
            v8 = (void *)v7->f0x8_64;
            if (v7 == v8) {
                *(uint64_u *)v6 = 0;
                *(uint64_u *)a1 = *(uint64_u *)a1 & ~((uint64_t)1 << (v3 & 0x3f));
                break;
            }
            *(ptr_u *)v6 = v8;
        }
        *(uint64_u *)(v5->f0x0_64 + 8) = v5->f0x8_64;
        *(uint64_u *)v5->f0x8_64 = v5->f0x0_64;
        break;
    continue_1413a9b0f:
        v3 = v3 + 1;
        v4 = v4 + 8;
    } while (v3 < 64);
    return (void *)v5;
}
