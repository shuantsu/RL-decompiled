/* sub_140509cb0 @ 0x140509cb0
 * 414 bytes, 28 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140509cef (indirect)
 *   0x140509d0b (indirect)
 *   0x140509d2f (indirect)
 *   0x140509d48 (indirect)
 *   0x140509d7f (indirect)
 *   0x140509d9d (indirect)
 *   0x140509ddf (indirect)
 *   0x140509df8 (indirect)
 *   0x140509e1f (indirect)
 *   0x140509e38 (indirect)
 * structure: 11 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140509cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140509cb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140509cb0_1) == 84, "");

struct s_140509cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140509cb0_0) == 16, "");

// 0x140509cb0 sub_140509cb0 (414 bytes)
// likely: that there is no result (heuristic)
void sub_140509cb0(struct s_140509cb0_0 *a1, struct s_140509cb0_1 *a2)
{
    void *v1, *v4, *v8, *v11;
    int32_t v2, v3, v5, v6, v9, v10, v12, v13, v15, v16;
    uint32_t v7, v17;
    uint64_t v14;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1, 4) /* likely */;
    } else {
        v1 = (void *)a1 + 3;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 4, 4) /* likely */;
    } else {
        v4 = (void *)a1 + 7;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    v7 = a2->f0x50_32;
    if ((int32_t)a2->f0x8_32 > 505) {
        if (v7 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 8, 4) /* likely */;
        } else {
            v8 = (void *)a1 + 11;
            v9 = 3;
            do {
                VCALL(a2, 1)(a2, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 12, 4) /* likely */;
        } else {
            v11 = (void *)a1 + 15;
            v12 = 3;
            do {
                VCALL(a2, 1)(a2, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
    } else {
        *(uint32_u *)shadow_0 = 0x3f800000;
        if (v7 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
        } else {
            v14 = (uint64_t)&shadow_0[3];
            v15 = 3;
            do {
                VCALL(a2, 1)(a2, v14, 1) /* likely */;
                v16 = v15 - 1;
                v14 = v14 - 1;
                v15 = v16;
            } while (v15 > -1);
        }
        v17 = *(uint32_u *)shadow_0;
        a1->f0x8_32 = v17;
        a1->f0xc_32 = v17;
    }
    return;
}
