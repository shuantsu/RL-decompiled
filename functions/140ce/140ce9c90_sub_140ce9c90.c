/* sub_140ce9c90 @ 0x140ce9c90
 * 373 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce9cae (indirect)
 *   0x140ce9cc9 (indirect)
 *   0x140ce9ce5 (indirect)
 *   0x140ce9d0c (indirect)
 *   0x140ce9d1c sub_140512f80
 *   0x140ce9d36 (indirect)
 *   0x140ce9d8a (indirect)
 *   0x140ce9dac (indirect)
 *   0x140ce9dcd (indirect)
 *   0x140ce9de7 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfae60 u"GFxDepth"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140ce9c90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce9c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_140ce9c90_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9c90_0) == 80, "");

struct s_140ce9c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9c90_32) == 160, "");

// 0x140ce9c90 sub_140ce9c90 (373 bytes)
// likely: that there is no result (heuristic)
void sub_140ce9c90(struct s_140ce9c90_0 *a1)
{
    void *v1, *v3, *v5, *v8, *v9, *v10, *v14, *v15, *v16;
    struct s_140ce9c90_32 *v2;
    uint64_t v4, v6, v7, v11, v12, v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = (struct s_140ce9c90_32 *)a1->f0x30_64;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1424f43b0;
            VCALL(v3, 80)(v3, &shadow_0, v2->f0x98_64) /* likely */;
            sub_140512f80((void *)a1 + 72, &shadow_0);
            v4 = shadow_0;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_1424f43b0;
                VCALL(v5, 227)(v5, v4) /* likely */;
            }
        }
    } else {
        v6 = *(uint64_u *)VCALL(v1, 0)(v1) /* likely */;
        v7 = a1->f0x48_64;
        if (v6 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 201)(v8, v6) /* likely */;
        }
        a1->f0x48_64 = v6;
        if (v7 != 0) {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 227)(v9, v7) /* likely */;
        }
    }
    if (a1->f0x48_64 != 0) {
        return;
    }
    shadow_1 = 0;
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 60)(v10, &shadow_0, a1->f0x38_32, a1->f0x3c_32, 11, 0, 2049, u"GFxDepth") /* likely */;
    v11 = shadow_0;
    v12 = a1->f0x48_64;
    if (v11 == 0) {
        v13 = v11;
    } else {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 201)(v14, v11) /* likely */;
        v13 = shadow_0;
    }
    a1->f0x48_64 = v11;
    if (v12 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 227)(v15, v12) /* likely */;
        v13 = shadow_0;
    }
    if (v13 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 227)(v16, v13) /* likely */;
    }
    a1->f0x40_32 = 1;
    return;
}
