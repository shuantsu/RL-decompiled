/* sub_140afc690 @ 0x140afc690
 * 208 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afc6e1 (indirect)
 *   0x140afc704 (indirect)
 *   0x140afc723 sub_140adc540
 *   0x140afc72d sub_140adc510
 * structure: 8 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfe0 g_1422fbfe0 addr
 *   0x1422fbff0 g_1422fbff0 addr
 * interface:
 *   signature: i32@rax sub_140afc690(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afc690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc690_0) == 196, "");

struct s_140afc690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc690_32) == 8, "");

struct s_140afc690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afc690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc690_33) == 16, "");

struct s_140afc690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afc690_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afc690_34) == 16, "");

// 0x140afc690 sub_140afc690 (208 bytes)
// likely: the result (heuristic)
int32_t sub_140afc690(struct s_140afc690_0 *a1)
{
    uint64_t v1, v6, v8;
    uint32_t v2;
    int32_t v3, v9;
    struct s_140afc690_32 *v4;
    struct s_140afc690_33 *v5;
    struct s_140afc690_34 *v7;

    if ((int32_t)a1->f0xc0_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0xb8_64);
        v5 = (struct s_140afc690_33 *)VCALL(v4, 1)(v4) /* likely */;
        while (v5 != NULL) {
            if ((void *)v5 != &g_1422fbff0) goto continue_140afc6f5;
            v6 = sub_140adc540(v4);
            v2 = v2 + (uint32_t)v6;
            goto continue_b14;
        continue_140afc6f5:
            v5 = (struct s_140afc690_33 *)v5->f0x8_64;
        }
        v7 = (struct s_140afc690_34 *)VCALL(v4, 1)(v4) /* likely */;
        if (v7 == NULL) goto continue_b14;
        while ((void *)v7 != &g_1422fbfe0) {
            v7 = (struct s_140afc690_34 *)v7->f0x8_64;
            if (v7 == NULL) goto continue_b14;
        }
        v8 = sub_140adc510(v4);
        v2 = v2 + (uint32_t)v8;
    continue_b14:
        v9 = v3 + 1;
        v1 = v1 + 8;
        v3 = v9;
    } while (v3 < (int32_t)a1->f0xc0_32);
    return v2;
}
