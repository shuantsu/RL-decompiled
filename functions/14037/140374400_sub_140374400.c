/* sub_140374400 @ 0x140374400
 * 448 bytes, 29 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140374441 sub_1403a6150
 *   0x14037444d sub_140370630
 *   0x14037447b sub_1403a6150
 *   0x14037448a sub_1403740d0
 *   0x1403744d3 sub_140324820
 *   0x140374505 memmove (import)
 *   0x140374519 sub_1402d7bd0
 *   0x14037453c sub_140324c10
 *   0x140374558 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: void sub_140374400(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140374400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374400_1) == 60, "");

struct s_140374400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[40];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374400_0) == 168, "");

struct s_140374400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374400_32) == 8, "");

// 0x140374400 sub_140374400 (448 bytes)
// likely: that there is no result (heuristic)
void sub_140374400(struct s_140374400_0 *a1, struct s_140374400_1 *a2, uint32_t a3)
{
    struct s_140374400_32 *v1, *v2;
    void *v3, *v6, *v15;
    uint64_t v4, v7, v9, v10, v12, v13, v14, v16, v18, v20;
    int32_t v5, v11, v17, v19;
    int64_t v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a2 + 72;
    if (a2->f0x38_32 == -1) {
        v2 = (struct s_140374400_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = v1;
    }
    v3 = (void *)a1 + 112;
    v4 = sub_140370630(v3, v2->f0x0_64);
    if (v4 == 0) {
        v5 = a1->f0x68_32;
        if (v5 < 1) {
            return;
        }
        v6 = (void *)(a1->f0x60_64 + 8);
        v7 = 0;
        v8 = 0;
        while (*(uint64_u *)v6 != (uint64_t)a2) {
            v8 = v8 + 1;
            if (v8 >= v5) {
                return;
            }
            v6 = v6 + 88;
            v7 = (uint32_t)v7 + 1;
        }
    } else {
        v7 = *(uint32_u *)v4;
        if (a2->f0x38_32 == -1) {
            v1 = (struct s_140374400_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        }
        sub_1403740d0(v3, v1->f0x0_64);
    }
    if ((uint32_t)v7 == -1) {
        return;
    }
    v9 = (int32_t)v7;
    v10 = v9 * 88;
    if (a3 == 0) {
        *(uint64_u *)(v10 + a1->f0x60_64 + 8) = 0;
        *(uint32_u *)(a1->f0x60_64 + v10 + 44) = 0;
        return;
    }
    v11 = v7 + 1;
    if ((int32_t)v7 < v11) {
        v12 = v10;
        v13 = v11 - v9;
        do {
            v14 = a1->f0x60_64 + v12;
            *(uint64_u *)(v14 + 72) = 0;
            v15 = (void *)(v14 + 64);
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)v15 = 0;
            }
            v12 = v12 + 88;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    v17 = a1->f0x68_32 + ~(uint32_t)v7;
    if (v17 != 0) {
        v18 = a1->f0x60_64;
        memmove(v18 + v10, (int64_t)v11 * 88 + v18, (int64_t)v17 * 88) /* likely */;
    }
    a1->f0x68_32 = a1->f0x68_32 - 1;
    v19 = (uint32_t)sub_1402d7bd0(a1->f0x68_32, a1->f0x6c_32, 88);
    if ((uint32_t)v19 != a1->f0x6c_32) {
        a1->f0x6c_32 = v19;
        v20 = a1->f0x60_64;
        if (v20 != 0 || v19 >= 1) {
            a1->f0x60_64 = sub_140324c10(v20, (uint32_t)(v19 * 88), 8) /* likely */;
        }
    }
    if ((int32_t)(a1->f0x78_32 - a1->f0xa4_32) < 1) {
        return;
    }
    VCALL(a1, 84)(a1) /* likely */;
    return;
}
