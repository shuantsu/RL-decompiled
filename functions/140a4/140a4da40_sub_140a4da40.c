/* sub_140a4da40 @ 0x140a4da40
 * 288 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4da73 (indirect)
 *   0x140a4dacd sub_140a86c10
 *   0x140a4daf0 (indirect)
 *   0x140a4db07 (indirect)
 *   0x140a4db26 sub_140324820
 *   0x140a4db3c sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a4da40(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a4da40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[100];
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4da40_0) == 144, "");

struct s_140a4da40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4da40_32) == 12, "");

struct s_140a4da40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4da40_33) == 16, "");

// 0x140a4da40 sub_140a4da40 (288 bytes)
// likely: that there is no result (heuristic)
void sub_140a4da40(struct s_140a4da40_0 *a1)
{
    uint64_t v1, v4, v5, v6, v13, v14;
    void *v2, *v7, *v8;
    int32_t v3;
    struct s_140a4da40_32 *v9;
    struct s_140a4da40_33 *v10;
    uint32_t v11, v12;
    uint8_t local_18[16];

    v1 = a1->f0x88_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 230)(v2, v1) /* likely */;
    }
    v3 = a1->f0x20_32;
    if (v3 >= 1) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = a1->f0x18_64 + v4;
            v7 = *(ptr_u *)(v6 + 8);
            if (v7 != NULL) {
                *(uint128_u *)local_18 = 0;
                v8 = (void *)(v6 + 24);
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    v9->f0x8_32 = v9->f0x8_32 + 1;
                }
                *(uint64_u *)local_18 = *(uint64_u *)(v6 + 16);
                *(uint64_u *)&local_18[8] = *(uint64_u *)v8;
                sub_140a86c10(v7, local_18);
            }
            v10 = *(ptr_u *)(v6 + 24);
            if (v10 == NULL) goto continue_b12;
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 != 1) goto continue_b12;
            VCALL(v10, 0)(v10) /* likely */;
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 1)(v10) /* likely */;
            }
        continue_b12:
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    a1->f0x20_64 = 0;
    v13 = a1->f0x18_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x10_64 = 0;
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
