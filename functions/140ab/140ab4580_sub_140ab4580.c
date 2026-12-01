/* sub_140ab4580 @ 0x140ab4580
 * 645 bytes, 42 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab45cf (indirect)
 *   0x140ab45ed (indirect)
 *   0x140ab461f (indirect)
 *   0x140ab4638 (indirect)
 *   0x140ab465f (indirect)
 *   0x140ab4678 (indirect)
 *   0x140ab4689 (indirect)
 *   0x140ab46af (indirect)
 *   0x140ab46cc (indirect)
 *   0x140ab46f0 sub_140324c10
 *   0x140ab4707 (indirect)
 *   0x140ab4711 sub_14043adc0
 *   0x140ab471d sub_140412b90
 *   0x140ab474f (indirect)
 *   0x140ab4768 (indirect)
 *   0x140ab478f (indirect)
 *   0x140ab47a8 (indirect)
 *   0x140ab47cf (indirect)
 *   0x140ab47e8 (indirect)
 *   0x140ab47f2 sub_140412b90
 * structure: 16 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ab4580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ab4580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab4580_1) == 84, "");

struct s_140ab4580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab4580_0) == 40, "");

// 0x140ab4580 sub_140ab4580 (645 bytes)
// likely: that there is no result (heuristic)
void sub_140ab4580(struct s_140ab4580_0 *a1, struct s_140ab4580_1 *a2)
{
    bool v1;
    uint64_t v2, v15;
    int32_t v3, v4, v6, v7, v9, v10, v12, v13, v14, v17, v18, v20, v21, v23, v24;
    void *v5, *v8, *v11, *v16, *v19, *v22;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a2->f0x50_32 == 0;
    *(uint32_u *)shadow_0 = a1->f0x8_32;
    if (v1) {
        VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_0[3];
        v3 = 3;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    a1->f0x8_32 = *(uint32_u *)shadow_0;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 12, 4) /* likely */;
    } else {
        v5 = (void *)a1 + 15;
        v6 = 3;
        do {
            VCALL(a2, 1)(a2, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 16, 4) /* likely */;
    } else {
        v8 = (void *)a1 + 19;
        v9 = 3;
        do {
            VCALL(a2, 1)(a2, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    VCALL(a2, 6)(a2, (int64_t)(int32_t)a1->f0x20_32, (int64_t)(int32_t)a1->f0x24_32) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 32, 4) /* likely */;
    } else {
        v11 = (void *)a1 + 35;
        v12 = 3;
        do {
            VCALL(a2, 1)(a2, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    if (a2->f0x18_32 != 0) {
        v14 = a1->f0x20_32;
        a1->f0x24_32 = v14;
        v15 = a1->f0x18_64;
        if (v15 != 0 || v14 >= 1) {
            a1->f0x18_64 = sub_140324c10(v15, (uint32_t)v14, 8) /* likely */;
        }
    }
    VCALL(a2, 1)(a2, a1->f0x18_64, a1->f0x20_32) /* likely */;
    sub_14043adc0(a2, (void *)a1 + 40);
    sub_140412b90(a2, (void *)a1 + 72) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 84, 4) /* likely */;
    } else {
        v16 = (void *)a1 + 87;
        v17 = 3;
        do {
            VCALL(a2, 1)(a2, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 88, 4) /* likely */;
    } else {
        v19 = (void *)a1 + 91;
        v20 = 3;
        do {
            VCALL(a2, 1)(a2, v19, 1) /* likely */;
            v21 = v20 - 1;
            v19 = v19 - 1;
            v20 = v21;
        } while (v20 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 92, 4) /* likely */;
    } else {
        v22 = (void *)a1 + 95;
        v23 = 3;
        do {
            VCALL(a2, 1)(a2, v22, 1) /* likely */;
            v24 = v23 - 1;
            v22 = v22 - 1;
            v23 = v24;
        } while (v23 > -1);
    }
    sub_140412b90(a2, (void *)a1 + 96) /* likely */;
    return;
}
