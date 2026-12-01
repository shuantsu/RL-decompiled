/* sub_1400f3780 @ 0x1400f3780
 * 456 bytes, 19 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f3950, unwind sub_1400f3970
 * calls:
 *   0x1400f38b1 free (import)
 *   0x1400f38b9 class_142002818::~class_142002818
 *   0x1400f3909 sub_1417096b8
 *   0x1400f3940 _invalid_parameter_noinfo_noreturn (import)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400f3780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f3780_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1400f3780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f3780_1) == 152, "");

struct s_1400f3780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400f3780_1 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f3780_0) == 24, "");

// 0x1400f3780 sub_1400f3780 (456 bytes)
// likely: that there is no result (heuristic)
void sub_1400f3780(struct s_1400f3780_0 *a1, struct s_1400f3780_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1400f3780_1 *v1;
    void *v2, *v7, *v8, *v13, *v15;
    struct s_1400f3780_0 *v3;
    uint64_t v4, v5, v6, v9, v10, v11, v12, v14;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (struct s_1400f3780_1 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)a1->f0x8_64;
        if (v1 == v2) {
            v3 = a1;
        } else {
            local_50 = a3;
            local_58 = a4;
            local_60 = (uint64_t)a2;
            do {
                v1->f0x70_64 = (uint64_t)&g_141fff7e0;
                v4 = v1->f0x80_64;
                v5 = v1->f0x88_64;
                v6 = v4 < v5 ? v4 : v5;
                v7 = (void *)v1->f0x90_64;
                if (v6 == 0) goto continue_b11;
                v8 = v7 + (v6 << 3);
                v9 = v6 & 7;
                if (v9 == 0) {
                    v10 = v6;
                } else {
                    v11 = 0;
                    do {
                        v8 = v8 - 8;
                        *(uint64_u *)v8 = 0;
                        v11 = v11 + 1;
                    } while (v9 != v11);
                    v10 = v6 - v11;
                }
                if (v6 - 1 < 7) goto continue_b11;
                v12 = 0;
                do {
                    v13 = v8 + (v12 << 3);
                    *(uint64_u *)(v13 - 8) = 0;
                    *(uint64_u *)(v13 - 16) = 0;
                    *(uint64_u *)(v13 - 24) = 0;
                    *(uint64_u *)(v13 - 32) = 0;
                    *(uint64_u *)(v13 - 40) = 0;
                    *(uint64_u *)(v13 - 48) = 0;
                    *(uint64_u *)(v13 - 56) = 0;
                    *(uint64_u *)(v13 - 64) = 0;
                    v12 = v12 - 8;
                } while (-v10 != v12);
            continue_b11:
                free(v7) /* likely */;
                class_142002818__dtor((struct class_142002818 *)v1, __noarg, __noarg, __noarg) /* likely */;
                v1 = (void *)v1 + 160;
            } while (v1 != v2);
            v1 = (struct s_1400f3780_1 *)a1->f0x0_64;
            v3 = (struct s_1400f3780_0 *)__clobbered_rcx;
        }
        v14 = a1->f0x10_64 - (uint64_t)v1;
        if (v14 >= 4096) {
            v15 = (void *)v1 - 8;
            if ((uint64_t)v15 - *(uint64_u *)v15 > 31) {
                _invalid_parameter_noinfo_noreturn(v3, v14) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3 * 160 + (uint64_t)a2;
    a1->f0x10_64 = a4 * 160 + (uint64_t)a2;
    return;
}
