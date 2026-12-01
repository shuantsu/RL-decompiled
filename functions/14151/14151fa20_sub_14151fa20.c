/* sub_14151fa20 @ 0x14151fa20
 * 300 bytes, 21 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151fa77 sub_1414e77a0
 *   0x14151fa89 (indirect)
 *   0x14151fb34 sub_141368770
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14151fa20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14151fa20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fa20_0) == 136, "");

struct s_14151fa20_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fa20_32) == 1, "");

// 0x14151fa20 sub_14151fa20 (300 bytes)
// likely: that there is no result (heuristic)
void sub_14151fa20(struct s_14151fa20_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v7, v11, v12, v13;
    struct s_14151fa20_32 *v4;
    void *v5, *v9;
    int32_t v6, v8, v10;

    v1 = a3;
    if (a1->f0x78_64 == 0) {
        return;
    }
    if (a3 >= 1) {
        v2 = (int64_t)a2 << 3;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(v2 + a1->f0x70_64);
            if (v4 == NULL) goto continue_b7;
            if (v4->f0x0_8 >= 5) {
                sub_1414e77a0(v4);
            }
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v4) /* likely */;
        continue_b7:
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v6 = a2 + a3;
    v7 = (int64_t)v6 << 3;
    v8 = v6;
    while (v8 < (int32_t)a1->f0x78_32) {
        v9 = (void *)a1->f0x70_64;
        v10 = v8 + 1;
        v11 = v7 + 8;
        *(uint64_u *)(v9 + ((-v1 << 3) + v7)) = *(uint64_u *)(v9 + v11 - 8);
        *(uint64_u *)(v11 + a1->f0x70_64 - 8) = 0;
        v7 = v11;
        v8 = v10;
    }
    v12 = a1->f0x78_64 - v1;
    if (v12 >= a1->f0x78_64) {
        if (v12 <= a1->f0x80_64) {
            a1->f0x78_64 = v12;
            return;
        }
        v13 = (v12 >> 2) + v12;
    } else {
        if (v12 >= a1->f0x80_64 >> 1) {
            a1->f0x78_64 = v12;
            return;
        }
        v13 = v12;
    }
    sub_141368770((void *)a1 + 112, (void *)a1 + 112, v13);
    a1->f0x78_64 = v12;
    return;
}
