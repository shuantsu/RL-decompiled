/* sub_1417260d0 @ 0x1417260d0
 * 178 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141726108 malloc (import)
 *   0x141726150 free (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417260d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417260d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417260d0_0) == 24, "");

// 0x1417260d0 sub_1417260d0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_1417260d0(struct s_1417260d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v7, v10, v11;
    uint32_t v2;
    void *v4, *v5, *v8, *v9;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = a1->f0x10_64 - v1;
    } else {
        v2 = 0;
    }
    if (v2 >= a2) {
        return;
    }
    v3 = a2;
    v4 = (void *)malloc(v3) /* likely */;
    v5 = (void *)a1->f0x0_64;
    v6 = (uint64_t)v5 > a1->f0x8_64 ? 0 : a1->f0x8_64 - (uint64_t)v5;
    if (v6 == 0) {
        v7 = __clobbered_rdx;
    } else {
        v8 = v4;
        for (;;) {
            v9 = v5 + 1;
            *(uint8_t *)v8 = *(uint8_t *)v5;
            v8 = v8 + 1;
            if ((uint64_t)v8 - (uint64_t)v4 != v6) {
                v5 = v9;
            } else {
                v7 = -(uint64_t)v4;
                v5 = v9;
                break;
            }
        }
    }
    v10 = a1->f0x0_64;
    if (v10 != 0) {
        free(v10, v7, v5, v6) /* likely */;
    }
    v11 = a1->f0x8_32 - a1->f0x0_32 + (uint64_t)v4;
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = v11;
    a1->f0x10_64 = v3 + (uint64_t)v4;
    return;
}
