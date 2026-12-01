/* sub_141680410 @ 0x141680410
 * 270 bytes, 22 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168046d sub_1415f74c0
 *   0x1416804b8 memmove (import)
 *   0x1416804e2 sub_1413c5580
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141680410(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14166c990_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141680410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680410_0) == 56, "");

struct s_141680410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680410_32) == 28, "");

// 0x141680410 sub_141680410 (270 bytes)
// likely: that there is no result (heuristic)
void sub_141680410(struct s_141680410_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1, *v7;
    uint64_t v2, v5, v6, v8, v9, v10, v11;
    struct s_141680410_32 *v3;
    bool v4;
    uint32_t v12;

    if (a3 == 0) {
        return;
    }
    v1 = a4 + 16;
    v2 = a3;
    do {
        v3 = *(ptr_u *)v1;
        v4 = v3 == NULL;
        if (!v4) {
            v3->f0x18_32 = v3->f0x18_32 + 1;
        }
        v5 = a1->f0x20_64;
        v6 = v5 + 1;
        sub_1415f74c0((void *)a1 + 24, a1->f0x30_64, v6);
        if (v6 > v5) {
            v7 = (void *)(a1->f0x18_64 + (v5 << 3));
            for (v8 = 1; v6 != v5; v5 = 1, v7 = (uint64_t)v7 + 8, v8 = v6 - 1) {
                v6 = v8;
                if (v7 != NULL) {
                    *(uint64_u *)v7 = 0;
                }
            }
        }
        v9 = a1->f0x20_64;
        if (a2 < v9 - 1) {
            v10 = a1->f0x18_64 + (a2 << 3);
            memmove(v10 + 8, v10, ((v9 - a2) << 3) - 8) /* likely */;
        }
        v11 = a1->f0x18_64 + (a2 << 3);
        if (v11 != 0) {
            if (!v4) {
                v3->f0x18_32 = v3->f0x18_32 + 1;
            }
            *(ptr_u *)v11 = v3;
        }
        if (v4) goto continue_b18;
        v12 = v3->f0x18_32;
        v3->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v3);
        }
    continue_b18:
        v1 = v1 + 32;
        a2 = a2 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
