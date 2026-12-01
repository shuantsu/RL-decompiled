/* sub_140438410 @ 0x140438410
 * 181 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140438474 (indirect)
 *   0x140438483 sub_140324820
 *   0x1404384a3 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140438410(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140438410_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140438410_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438410_0) == 112, "");

struct s_140438410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438410_32) == 12, "");

// 0x140438410 sub_140438410 (181 bytes)
// likely: that there is no result (heuristic)
void sub_140438410(struct s_140438410_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v9, v10;
    struct s_140438410_32 *v6;
    uint32_t v7;
    void *v8;

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x60_64;
            v5 = ((v4 == 0 ? (uint64_t)a1 : 0) | v4) + v2;
            v6 = *(ptr_u *)(v5 + 48);
            if (v6 != NULL) {
                v7 = v6->f0x8_32;
                v6->f0x8_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v6, 0)(v6, 1) /* likely */;
                }
            }
            *(uint64_u *)(v5 + 32) = 0;
            v8 = (void *)(v5 + 24);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)v8 = 0;
            }
            v2 = v2 + 96;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x68_64 = 0;
    v10 = a1->f0x60_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0x60_64 = 0;
    }
    return;
}
