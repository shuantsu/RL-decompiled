/* sub_141865260 @ 0x141865260
 * 200 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418652a8 (indirect)
 *   0x1418652f9 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141865260(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141865260_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141865260_0) == 24, "");

// 0x141865260 sub_141865260 (200 bytes)
// likely: that there is no result (heuristic)
void sub_141865260(struct s_141865260_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v10, v12;
    uint32_t v2;
    void *v3, *v6, *v8, *v9, *v11;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = a1->f0x10_64 - v1;
    } else {
        v2 = 0;
    }
    if (v2 >= a2) {
        return;
    }
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = a2;
    v5 = VCALL(v3, 2)(v3, v4, 289) /* likely */;
    v6 = (void *)a1->f0x0_64;
    v7 = (uint64_t)v6 > a1->f0x8_64 ? 0 : a1->f0x8_64 - (uint64_t)v6;
    if (v7 != 0) {
        v8 = (void *)v5;
        for (;;) {
            v9 = v6 + 1;
            *(uint8_t *)v8 = *(uint8_t *)v6;
            v8 = v8 + 1;
            if ((uint64_t)v8 - v5 != v7) {
                v6 = v9;
            } else {
                v6 = v9;
                break;
            }
        }
    }
    v10 = a1->f0x0_64;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1425578d0;
        VCALL(v11, 5)(v11, v10, v6, v7) /* likely */;
    }
    v12 = a1->f0x8_32 - a1->f0x0_32 + v5;
    a1->f0x0_64 = v5;
    a1->f0x8_64 = v12;
    a1->f0x10_64 = v4 + v5;
    return;
}
