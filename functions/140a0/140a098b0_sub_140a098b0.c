/* sub_140a098b0 @ 0x140a098b0
 * 252 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a09928 sub_140a86c10
 *   0x140a0994e (indirect)
 *   0x140a09965 (indirect)
 *   0x140a0998a sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a098b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a098b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a098b0_0) == 16, "");

struct s_140a098b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a098b0_32) == 12, "");

struct s_140a098b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a098b0_33) == 16, "");

// 0x140a098b0 sub_140a098b0 (252 bytes)
// likely: that there is no result (heuristic)
void sub_140a098b0(struct s_140a098b0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v11;
    void *v5, *v6;
    struct s_140a098b0_32 *v7;
    struct s_140a098b0_33 *v8;
    uint32_t v9, v10;
    uint8_t local_18[16];

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x0_64 + v2;
            v5 = *(ptr_u *)(v4 + 144);
            if (v5 != NULL) {
                *(uint128_u *)local_18 = 0;
                v6 = (void *)(v4 + 160);
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) {
                    v7->f0x8_32 = v7->f0x8_32 + 1;
                }
                *(uint64_u *)local_18 = *(uint64_u *)(v4 + 152);
                *(uint64_u *)&local_18[8] = *(uint64_u *)v6;
                sub_140a86c10(v5, local_18);
            }
            v8 = *(ptr_u *)(v4 + 160);
            if (v8 == NULL) goto continue_b10;
            v9 = v8->f0x8_32;
            v8->f0x8_32 = v9 - 1;
            if (v9 != 1) goto continue_b10;
            VCALL(v8, 0)(v8) /* likely */;
            v10 = v8->f0xc_32;
            v8->f0xc_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v8, 1)(v8) /* likely */;
            }
        continue_b10:
            v2 = v2 + 176;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
