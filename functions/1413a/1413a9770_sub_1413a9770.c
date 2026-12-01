/* sub_1413a9770 @ 0x1413a9770
 * 392 bytes, 20 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a97a7 sub_1413a9aa0
 *   0x1413a97ea sub_1413a9aa0
 *   0x1413a9827 sub_1413a9360
 *   0x1413a98a9 sub_1413a9360
 *   0x1413a98e3 sub_1413a9b90
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a9770(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a9770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413a9770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9770_0) == 1568, "");

struct s_1413a9770_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9770_16) == 40, "");

struct s_1413a9770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413a9770_32 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9770_32) == 40, "");

// 0x1413a9770 sub_1413a9770 (392 bytes)
// likely: the result (heuristic)
void *sub_1413a9770(struct s_1413a9770_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    bool v1;
    struct s_1413a9770_16 *v2;
    struct s_1413a9770_16 *v3;
    void *v4, *v8;
    struct s_1413a9770_32 *v5, *v7;
    uint8_t v6;
    uint64_t v9, v10, v12;
    uint32_t v11;

    if (a2 <= 128) {
        v1 = a2 > 64;
        if (!v1) {
            v2 = (struct s_1413a9770_16 *)sub_1413a9aa0(a1, a2 - 1, a2, a3, a4);
            if (v2 != NULL) {
                a1->f0x618_64 = a1->f0x618_64 - v2->f0x18_32;
                return (void *)v2;
            }
        }
        v3 = (struct s_1413a9770_16 *)sub_1413a9aa0((void *)a1 + 520, v1 ? a2 - 65 : 0, a2, a3, a4);
        if (v3 != NULL) {
            a1->f0x618_64 = a1->f0x618_64 - v3->f0x20_64;
            return (void *)v3;
        }
    }
    v4 = (void *)a1 + 1040;
    v5 = (struct s_1413a9770_32 *)sub_1413a9360(v4, a2);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = a3 & 0x3f;
    v7 = v5;
    for (;;) {
        v8 = (void *)(((uint64_t)v5 + a4) & ~a4);
        if (v8 != v5) {
            v9 = (uint64_t)v8 - (uint64_t)v5;
            while (v9 <= 31) {
                v10 = a4 + 1;
                v8 = v8 + v10;
                v9 = v9 + v10;
                if (v9 == 0) break;
            }
        }
        v11 = v5->f0x18_32;
        if (v11 < 65) {
            v12 = v11;
        } else {
            v12 = v5->f0x20_64;
        }
        if ((uint64_t)v8 + shl64(a2, v6) <= shl64(v12, v6) + (uint64_t)v5) {
            sub_1413a9b90(v4, v5);
            a1->f0x618_64 = a1->f0x618_64 - v5->f0x20_64;
            return (void *)v5;
        }
        v5 = (struct s_1413a9770_32 *)v5->f0x8_64;
        if (v5 == v7) {
            v5 = (struct s_1413a9770_32 *)sub_1413a9360(v4, v5->f0x20_64 + 1);
            if (v5 == NULL) break;
            v7 = v5;
        }
    }
    return NULL;
}
